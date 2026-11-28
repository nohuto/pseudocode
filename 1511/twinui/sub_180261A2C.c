/*
 * XREFs of sub_180261A2C @ 0x180261A2C
 * Callers:
 *     sub_180261E3C @ 0x180261E3C (sub_180261E3C.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180261A2C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687110;
  a1[1] = &off_1806581A0;
  a1[2] = &off_180658348;
  sub_18010CA78((__int64)(a1 + 3));
  v2 = qword_18075FC18;
  *a1 = &off_180665AA8;
  a1[1] = off_180665B80;
  a1[2] = off_180665B40;
  a1[3] = off_180665A88;
  a1[4] = off_180665A40;
  a1[8] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
