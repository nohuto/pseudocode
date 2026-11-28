/*
 * XREFs of sub_1800079C8 @ 0x1800079C8
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1803DD184 @ 0x1803DD184 (sub_1803DD184.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800079C8(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rsi

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  a1[1] = *a3;
  sub_180007414(a1 + 1);
  return a1;
}
