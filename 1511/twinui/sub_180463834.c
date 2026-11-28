/*
 * XREFs of sub_180463834 @ 0x180463834
 * Callers:
 *     sub_1804639A8 @ 0x1804639A8 (sub_1804639A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180463A20 @ 0x180463A20 (sub_180463A20.c)
 */

_QWORD *__fastcall sub_180463834(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180463A20();
  v2 = qword_18075FC18;
  *a1 = off_180691418;
  a1[2] = off_180691360;
  a1[3] = off_180691390;
  a1[4] = off_180691308;
  a1[5] = off_180691340;
  a1[40] = off_1806912A8;
  a1[41] = off_1806912C8;
  a1[43] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
