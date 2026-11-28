/*
 * XREFs of sub_18026DB54 @ 0x18026DB54
 * Callers:
 *     sub_18026CB10 @ 0x18026CB10 (sub_18026CB10.c)
 *     sub_18026CC28 @ 0x18026CC28 (sub_18026CC28.c)
 *     sub_18026CD40 @ 0x18026CD40 (sub_18026CD40.c)
 *     sub_18026CE58 @ 0x18026CE58 (sub_18026CE58.c)
 *     sub_18026CF70 @ 0x18026CF70 (sub_18026CF70.c)
 *     sub_18026D088 @ 0x18026D088 (sub_18026D088.c)
 *     sub_18026D1A0 @ 0x18026D1A0 (sub_18026D1A0.c)
 *     sub_18026D2B8 @ 0x18026D2B8 (sub_18026D2B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18026DB54(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  a1[2] = 0LL;
  v1 = qword_18075FC18;
  *a1 = off_180669178;
  a1[1] = off_180669130;
  a1[3] = off_180669228;
  a1[4] = off_1806691D8;
  a1[6] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = off_180669248;
  a1[1] = off_1806693A8;
  a1[3] = off_180669478;
  a1[4] = off_1806692D0;
  result = a1;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  return result;
}
