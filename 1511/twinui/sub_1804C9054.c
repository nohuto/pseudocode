/*
 * XREFs of sub_1804C9054 @ 0x1804C9054
 * Callers:
 *     sub_1804C9394 @ 0x1804C9394 (sub_1804C9394.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1804C9054(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800968B0(a1 + 1);
  v2 = qword_18075FC18;
  *a1 = &off_180698DE0;
  a1[1] = off_180698E18;
  a1[4] = off_180698CD0;
  a1[5] = off_180698CF0;
  a1[6] = off_180698D38;
  a1[7] = off_180698D80;
  a1[9] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
