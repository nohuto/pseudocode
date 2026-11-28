/*
 * XREFs of sub_180127930 @ 0x180127930
 * Callers:
 *     sub_18009BD4C @ 0x18009BD4C (sub_18009BD4C.c)
 * Callees:
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180127930(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180112A94((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = off_1806119E8;
  a1[1] = off_1806119C0;
  a1[5] = off_180611958;
  a1[6] = off_180611938;
  a1[11] = off_180611918;
  a1[12] = off_1806118E0;
  a1[14] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
