/*
 * XREFs of sub_1803CCFBC @ 0x1803CCFBC
 * Callers:
 *     sub_1803CCE70 @ 0x1803CCE70 (sub_1803CCE70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CCDD0 @ 0x1803CCDD0 (sub_1803CCDD0.c)
 */

_QWORD *__fastcall sub_1803CCFBC(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1803CCDD0((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180681098;
  a1[8] = off_180681158;
  a1[15] = off_1806811A0;
  a1[16] = off_1806811C0;
  a1[17] = off_180681208;
  a1[18] = off_180681228;
  a1[19] = off_180681248;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
