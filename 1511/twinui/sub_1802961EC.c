/*
 * XREFs of sub_1802961EC @ 0x1802961EC
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802961EC(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  int v4; // ecx

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v4 = a1[2];
  if ( v4 == 7 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)a1 + 184LL))(*(_QWORD *)a1, a2);
  result = 2147650720LL;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}
