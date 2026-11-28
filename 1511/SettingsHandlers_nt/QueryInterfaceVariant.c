/*
 * XREFs of QueryInterfaceVariant @ 0x18021DEF0
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180209308 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall QueryInterfaceVariant(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rdi

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &GUID_0000000e_0000_0000_c000_000000000046, a3);
  }
  if ( *(_WORD *)a1 == 9 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &GUID_0000000e_0000_0000_c000_000000000046, a3);
  }
  return result;
}
