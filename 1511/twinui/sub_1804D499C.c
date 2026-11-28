/*
 * XREFs of sub_1804D499C @ 0x1804D499C
 * Callers:
 *     sub_1804D46D0 @ 0x1804D46D0 (sub_1804D46D0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1804D499C(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdi

  sub_1800E9440((__int64)a1);
  *a1 = off_180699700;
  sub_1800B7AE8(a1 + 2, a2);
  v4 = a2[1];
  a1[3] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
