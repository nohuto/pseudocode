/*
 * XREFs of ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026E82C
 * Callers:
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x18026C004 (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 * Callees:
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x18026BF38 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x18026CB08 (-PeekChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x18026CD7C (-RaiseError@json@bond@@YAXPEBDZZ.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::SkipComment(_DWORD *a1)
{
  const char *v2; // rdx
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar((__int64)a1, &v3) )
  {
    if ( v3 == 47 )
    {
      while ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::PeekChar(a1, &v3) && v3 != 10 )
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar((__int64)a1, &v3);
    }
    else
    {
      bond::json::RaiseError((bond::json *)"Unexpected char instead of comment: %c.", (const char *)(unsigned int)v3);
    }
  }
  else
  {
    bond::json::RaiseError((bond::json *)"Expecting comment, got end of buffer.", v2);
  }
}
