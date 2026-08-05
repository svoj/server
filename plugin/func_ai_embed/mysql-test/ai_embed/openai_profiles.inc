# Replace INSERT_TOKEN_HERE with your API key to run the live OpenAI tests.
--disable_query_log
set @@session.ai_embed_profiles='{
  "profiles": {
    "openai": {
      "api": "openai",
      "model": "text-embedding-ada-002",
      "api_key": "INSERT_TOKEN_HERE"
    }
  }
}';

if (`SELECT JSON_VALUE(@@session.ai_embed_profiles, '\$.profiles.openai.api_key') = 'INSERT_TOKEN_HERE'`)
{
  skip No OpenAI API key in openai_profiles.inc;
}
--enable_query_log
