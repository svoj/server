--disable_query_log
eval set ai_embed_profiles='{
  "profiles": {
    "mock/ada": {
      "api": "openai",
      "url": "http://127.0.0.1:$OPENAI_PORT/v1/embeddings",
      "model": "text-embedding-ada-002"
    },
    "mock/small": {
      "api": "openai",
      "url": "http://127.0.0.1:$OPENAI_PORT/v1/embeddings",
      "model": "text-embedding-3-small"
    }
  }
}';
--enable_query_log
