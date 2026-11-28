/*
 * XREFs of ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x18026BF38
 * Callers:
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026D850 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DE1C (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DFCC (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026E0B0 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 *     ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026E82C (-SkipComment@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ??$Read@D@InputBuffer@bond@@QEAAXAEAD@Z @ 0x18024FCD4 (--$Read@D@InputBuffer@bond@@QEAAXAEAD@Z.c)
 */

char __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(__int64 a1, _BYTE *a2)
{
  if ( *(_DWORD *)(a1 + 80) == -1 )
  {
    if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(a1 + 24) )
      return 0;
    bond::InputBuffer::Read<char>(a1, a2);
  }
  else
  {
    *a2 = *(_BYTE *)(a1 + 80);
    *(_DWORD *)(a1 + 80) = -1;
  }
  return 1;
}
