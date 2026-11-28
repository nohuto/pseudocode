/*
 * XREFs of ?GetEntries@UDPEngine@@UEAAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@K@Z @ 0x180172FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBinaryEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180172E38 (-GetBinaryEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetPlainTextEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180173060 (-GetPlainTextEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

__int64 __fastcall UDPEngine::GetEntries(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  if ( (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3 )
    UDPEngine::GetPlainTextEntries();
  if ( *(_DWORD *)(a1 + 160) )
    UDPEngine::GetBinaryEntries(a1, a2, a3);
  return (a3[1] - *a3) / 104LL;
}
