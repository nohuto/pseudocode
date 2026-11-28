/*
 * XREFs of sub_1800B659C @ 0x1800B659C
 * Callers:
 *     sub_180098584 @ 0x180098584 (sub_180098584.c)
 * Callees:
 *     sub_1800B6720 @ 0x1800B6720 (sub_1800B6720.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800B659C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B6720();
  v2 = qword_18075FC18;
  *a1 = off_1805F0658;
  a1[1] = off_1805F0620;
  a1[2] = off_1805F05E0;
  a1[3] = off_1805F0590;
  a1[4] = off_1805F0548;
  a1[11] = off_1805F0510;
  a1[12] = off_1805F04D8;
  a1[13] = off_1805F04A0;
  a1[14] = off_1805F0450;
  a1[19] = off_1805F0418;
  a1[20] = off_1805F03E0;
  a1[22] = off_1805F03C0;
  a1[23] = off_1805F0380;
  a1[25] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
