/*
 * XREFs of sub_18040CE84 @ 0x18040CE84
 * Callers:
 *     sub_18040BB10 @ 0x18040BB10 (sub_18040BB10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040B714 @ 0x18040B714 (sub_18040B714.c)
 */

_QWORD *__fastcall sub_18040CE84(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18040B714((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_1806840B0;
  a1[8] = off_180684068;
  a1[15] = off_180684048;
  a1[16] = off_180684000;
  a1[17] = off_180683FE0;
  a1[18] = off_180683FC0;
  a1[19] = off_180683FA0;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
