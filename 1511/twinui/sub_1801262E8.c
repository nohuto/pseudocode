/*
 * XREFs of sub_1801262E8 @ 0x1801262E8
 * Callers:
 *     sub_1800BCDA4 @ 0x1800BCDA4 (sub_1800BCDA4.c)
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 *     sub_180125400 @ 0x180125400 (sub_180125400.c)
 *     sub_180126114 @ 0x180126114 (sub_180126114.c)
 *     sub_18013B038 @ 0x18013B038 (sub_18013B038.c)
 * Callees:
 *     sub_18012629C @ 0x18012629C (sub_18012629C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1801262E8(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_18012629C(&v5);
  }
  return a1;
}
