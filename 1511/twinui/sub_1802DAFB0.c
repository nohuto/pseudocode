/*
 * XREFs of sub_1802DAFB0 @ 0x1802DAFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DBEBC @ 0x1802DBEBC (sub_1802DBEBC.c)
 */

__int64 __fastcall sub_1802DAFB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806591D0);
  v6 = sub_1802DBEBC(a1 - 80, 0LL, a3, a4);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 40LL))(*(_QWORD *)(a1 + 96), a2);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A540);
  return (unsigned int)v6;
}
