/*
 * XREFs of sub_180122990 @ 0x180122990
 * Callers:
 *     sub_18010B384 @ 0x18010B384 (sub_18010B384.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180122990(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18010CA78((__int64)(a1 + 4));
  v2 = qword_18075FC18;
  *a1 = off_180610848;
  a1[1] = off_180610828;
  a1[2] = off_1806107E8;
  a1[3] = off_1806107C8;
  a1[4] = off_180610790;
  a1[5] = off_180610748;
  a1[9] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
