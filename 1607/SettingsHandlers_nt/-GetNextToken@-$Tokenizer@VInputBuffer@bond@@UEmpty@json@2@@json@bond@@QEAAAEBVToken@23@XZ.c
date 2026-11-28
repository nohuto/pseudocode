/*
 * XREFs of ?GetNextToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x18026BF6C
 * Callers:
 *     ?GetCurrentToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x18026BCF0 (-GetCurrentToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BFB8 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x18026C394 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 * Callees:
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DFCC (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 */

__int64 __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextToken(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 72) == 8 )
    return a1 + 40;
  bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadToken();
  return a1 + 40;
}
