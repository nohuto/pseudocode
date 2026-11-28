/*
 * XREFs of sub_1802BE35C @ 0x1802BE35C
 * Callers:
 *     sub_1802BDCF4 @ 0x1802BDCF4 (sub_1802BDCF4.c)
 *     sub_1802BE960 @ 0x1802BE960 (sub_1802BE960.c)
 *     sub_1802BEB38 @ 0x1802BEB38 (sub_1802BEB38.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802BE35C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_18066D790;
  sub_18010CA78((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_18066D8F8;
  a1[1] = off_18066D8D8;
  a1[2] = off_18066D890;
  a1[6] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
