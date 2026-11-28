/*
 * XREFs of sub_180144760 @ 0x180144760
 * Callers:
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180144760(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[1] = &off_1805F6CE8;
  a1[2] = 0LL;
  *a1 = off_180618FE0;
  a1[1] = off_180618FB8;
  a1[3] = off_180618F98;
  a1[4] = off_180618E78;
  a1[5] = off_180618E50;
  a1[6] = off_180618E30;
  a1[7] = off_180618DF8;
  a1[8] = off_180618DD8;
  a1[9] = off_180618DB8;
  a1[11] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
