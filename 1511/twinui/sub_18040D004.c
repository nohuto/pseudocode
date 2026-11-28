/*
 * XREFs of sub_18040D004 @ 0x18040D004
 * Callers:
 *     sub_18040BDC0 @ 0x18040BDC0 (sub_18040BDC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040B8AC @ 0x18040B8AC (sub_18040B8AC.c)
 */

_QWORD *__fastcall sub_18040D004(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18040B8AC((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180684A70;
  a1[8] = off_180684A28;
  a1[15] = off_180684A08;
  a1[16] = off_1806849C0;
  a1[17] = off_1806849A0;
  a1[18] = off_1806847B0;
  a1[19] = off_180684790;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
