/*
 * XREFs of sub_1801F9DD4 @ 0x1801F9DD4
 * Callers:
 *     sub_1801F8030 @ 0x1801F8030 (sub_1801F8030.c)
 *     sub_1801F8180 @ 0x1801F8180 (sub_1801F8180.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801F9DD4(_QWORD *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  _QWORD *result; // rax

  v1 = a1 + 1;
  sub_18010CA78((__int64)(a1 + 1));
  v3 = qword_18075FC18;
  *a1 = &off_18065FD18;
  *v1 = off_18065D9F0;
  a1[2] = off_18065D7D8;
  a1[6] = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *a1 = &off_18065E3A8;
  *v1 = off_18065E590;
  a1[2] = off_18065E108;
  result = a1;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  a1[12] = 0LL;
  return result;
}
