/*
 * XREFs of sub_1804FE58C @ 0x1804FE58C
 * Callers:
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 */

__int64 *__fastcall sub_1804FE58C(__int64 *a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi

  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  sub_1802098E8((__int64)(a1 + 1), a3);
  a1[5] = *a4;
  sub_180007414(a1 + 5);
  return a1;
}
