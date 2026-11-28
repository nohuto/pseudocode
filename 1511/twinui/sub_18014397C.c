/*
 * XREFs of sub_18014397C @ 0x18014397C
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18014397C(_DWORD *a1, _DWORD *a2)
{
  int v3; // ecx
  __int64 result; // rax

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0;
  v3 = a1[2];
  if ( v3 == 7 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)a1 + 88LL))(*(_QWORD *)a1, a2);
  result = 2147650720LL;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return result;
}
