/*
 * XREFs of sub_1802BE5A0 @ 0x1802BE5A0
 * Callers:
 *     sub_1802BE7E8 @ 0x1802BE7E8 (sub_1802BE7E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_1802BE5A0(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180665568;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_18066D530;
  a1[1] = off_18066D510;
  a1[2] = off_18066D4D8;
  a1[3] = off_18066D330;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
