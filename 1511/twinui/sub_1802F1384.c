/*
 * XREFs of sub_1802F1384 @ 0x1802F1384
 * Callers:
 *     sub_1802EDA38 @ 0x1802EDA38 (sub_1802EDA38.c)
 *     sub_1802EDAD0 @ 0x1802EDAD0 (sub_1802EDAD0.c)
 *     sub_1802EE510 @ 0x1802EE510 (sub_1802EE510.c)
 *     sub_1802EE660 @ 0x1802EE660 (sub_1802EE660.c)
 *     sub_1802EEBE0 @ 0x1802EEBE0 (sub_1802EEBE0.c)
 *     sub_1802EF820 @ 0x1802EF820 (sub_1802EF820.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE950 @ 0x1802EE950 (sub_1802EE950.c)
 */

int __fastcall sub_1802F1384(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  int result; // eax

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  result = sub_1802EE950(a1 + 152, a2, a3, 0LL, 0LL);
  if ( result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _QWORD *))(**(_QWORD **)(a1 + 80) + 40LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             a3,
             a4);
  return result;
}
