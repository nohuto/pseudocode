/*
 * XREFs of sub_180267658 @ 0x180267658
 * Callers:
 *     sub_180266148 @ 0x180266148 (sub_180266148.c)
 *     sub_180266728 @ 0x180266728 (sub_180266728.c)
 *     sub_180266880 @ 0x180266880 (sub_180266880.c)
 *     sub_180266AC0 @ 0x180266AC0 (sub_180266AC0.c)
 *     sub_180266C18 @ 0x180266C18 (sub_180266C18.c)
 *     sub_180266D70 @ 0x180266D70 (sub_180266D70.c)
 *     sub_180266EC8 @ 0x180266EC8 (sub_180266EC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180267658(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[2] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  *a1 = off_180667AD0;
  a1[1] = off_180667A88;
  a1[3] = off_180667B58;
  a1[4] = off_180667B30;
  a1[14] = off_1806679C8;
  a1[16] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
