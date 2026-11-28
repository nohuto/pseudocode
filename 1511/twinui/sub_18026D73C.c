/*
 * XREFs of sub_18026D73C @ 0x18026D73C
 * Callers:
 *     sub_18026DAC4 @ 0x18026DAC4 (sub_18026DAC4.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18026D73C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687110;
  a1[1] = &off_1806581A0;
  a1[2] = &off_180658348;
  sub_18010CA78((__int64)(a1 + 3));
  v2 = qword_18075FC18;
  *a1 = &off_180668940;
  a1[1] = off_180668908;
  a1[2] = off_1806689F8;
  a1[3] = off_1806689D8;
  a1[4] = off_1806688C0;
  a1[8] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
