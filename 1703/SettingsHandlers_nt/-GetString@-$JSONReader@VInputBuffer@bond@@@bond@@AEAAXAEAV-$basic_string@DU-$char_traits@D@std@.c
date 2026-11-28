/*
 * XREFs of ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E7338
 * Callers:
 *     ??$Read@C@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z @ 0x1800D7F20 (--$Read@C@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z.c)
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1800D809C (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D8274 (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6D18 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180203560 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$JSONReader@VInputBuffer.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetNextToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x1800E7034 (-GetNextToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1800E7C54 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 */

__int64 __fastcall bond::JSONReader<bond::InputBuffer>::GetString(__int64 a1, const void **a2)
{
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(a1, 5LL, 0LL);
  if ( !*(_DWORD *)(a1 + 112) )
    bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextToken(a1 + 40);
  if ( a2 != (const void **)(a1 + 80) )
    std::string::assign(a2, (const void **)(a1 + 80), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextToken(a1 + 40);
}
