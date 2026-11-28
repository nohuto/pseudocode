/*
 * XREFs of ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C93FC
 * Callers:
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1802C6C64 (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 * Callees:
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C6B74 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C740C (-PeekChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1802C7520 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::SkipComment(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, &v2) )
  {
    if ( v2 == 47 )
    {
      while ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::PeekChar(this, &v2) && v2 != 10 )
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, &v2);
    }
    else
    {
      bond::json::RaiseError("Unexpected char instead of comment: %c.", (unsigned int)v2);
    }
  }
  else
  {
    bond::json::RaiseError("Expecting comment, got end of buffer.");
  }
}
