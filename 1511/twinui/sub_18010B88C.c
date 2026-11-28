/*
 * XREFs of sub_18010B88C @ 0x18010B88C
 * Callers:
 *     sub_1801427B0 @ 0x1801427B0 (sub_1801427B0.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18010B88C(_QWORD *a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi

  v1 = a1 + 2;
  sub_18010CA78(a1 + 2);
  v3 = qword_18075FC18;
  *a1 = &off_180610710;
  a1[1] = off_1806106F0;
  *v1 = off_1806106B8;
  a1[3] = off_180610670;
  a1[7] = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *a1 = &off_1806062C8;
  a1[1] = off_180607CA0;
  *v1 = off_180606300;
  a1[3] = off_1806057D8;
  a1[8] = off_180603648;
  sub_1800A2D68((__int64)(a1 + 9), (__int64)(a1 + 8), 1);
  a1[34] = 0LL;
  return a1;
}
