/*
 * XREFs of ?GetCurrentToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x18026BCF0
 * Callers:
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BFB8 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x18026C394 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D98C (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?GetNextToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x18026BF6C (-GetNextToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ.c)
 */

__int64 __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetCurrentToken(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 72) )
    bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextToken();
  return a1 + 40;
}
