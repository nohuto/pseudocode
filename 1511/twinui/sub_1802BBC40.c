/*
 * XREFs of sub_1802BBC40 @ 0x1802BBC40
 * Callers:
 *     sub_1802BB9D4 @ 0x1802BB9D4 (sub_1802BB9D4.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802BBC40(_QWORD *a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v7; // rax

  sub_180030DF4((__int64)a1);
  *a1 = off_18066CE20;
  v7 = *a3;
  a1[3] = *a3;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 12));
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
