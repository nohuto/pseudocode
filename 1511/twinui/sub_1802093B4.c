/*
 * XREFs of sub_1802093B4 @ 0x1802093B4
 * Callers:
 *     sub_1802097D8 @ 0x1802097D8 (sub_1802097D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_1802093B4(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180665568;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_1806607B8;
  a1[1] = off_180660810;
  a1[2] = off_180660738;
  a1[3] = off_180660770;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
