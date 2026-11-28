/*
 * XREFs of sub_1801261D0 @ 0x1801261D0
 * Callers:
 *     sub_1800BCDA4 @ 0x1800BCDA4 (sub_1800BCDA4.c)
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 *     sub_1800C0364 @ 0x1800C0364 (sub_1800C0364.c)
 *     sub_180125400 @ 0x180125400 (sub_180125400.c)
 *     sub_180125684 @ 0x180125684 (sub_180125684.c)
 *     sub_180126114 @ 0x180126114 (sub_180126114.c)
 * Callees:
 *     sub_180126184 @ 0x180126184 (sub_180126184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1801261D0(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_180126184(&v5);
  }
  return a1;
}
