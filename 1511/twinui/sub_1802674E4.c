/*
 * XREFs of sub_1802674E4 @ 0x1802674E4
 * Callers:
 *     sub_1802679E8 @ 0x1802679E8 (sub_1802679E8.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802674E4(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_1806665B8;
  a1[1] = off_180666580;
  a1[2] = off_180666660;
  a1[3] = off_180666610;
  a1[4] = off_1806664B8;
  a1[11] = off_180666498;
  a1[12] = off_180666548;
  a1[13] = off_180666500;
  a1[15] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
