/*
 * XREFs of sub_18040CF44 @ 0x18040CF44
 * Callers:
 *     sub_18040BC68 @ 0x18040BC68 (sub_18040BC68.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040B7E0 @ 0x18040B7E0 (sub_18040B7E0.c)
 */

_QWORD *__fastcall sub_18040CF44(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18040B7E0((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180684260;
  a1[8] = off_180684218;
  a1[15] = off_1806841F8;
  a1[16] = off_1806841B0;
  a1[17] = off_180684190;
  a1[18] = off_180684550;
  a1[19] = off_180684530;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
