/*
 * XREFs of sub_1803CFF44 @ 0x1803CFF44
 * Callers:
 *     sub_1803CFDF8 @ 0x1803CFDF8 (sub_1803CFDF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CFD58 @ 0x1803CFD58 (sub_1803CFD58.c)
 */

_QWORD *__fastcall sub_1803CFF44(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1803CFD58((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180681978;
  a1[8] = off_180681868;
  a1[15] = off_1806818B0;
  a1[16] = off_1806818D0;
  a1[17] = off_180681918;
  a1[18] = off_180681938;
  a1[19] = off_180681958;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
