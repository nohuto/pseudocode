/*
 * XREFs of sub_18040D0C4 @ 0x18040D0C4
 * Callers:
 *     sub_18040BF14 @ 0x18040BF14 (sub_18040BF14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040B978 @ 0x18040B978 (sub_18040B978.c)
 */

_QWORD *__fastcall sub_18040D0C4(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18040B978((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180684470;
  a1[8] = off_180684428;
  a1[15] = off_180684408;
  a1[16] = off_1806843C0;
  a1[17] = off_1806843A0;
  a1[18] = off_180684380;
  a1[19] = off_180684170;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
