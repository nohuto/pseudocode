/*
 * XREFs of sub_1802A9ED0 @ 0x1802A9ED0
 * Callers:
 *     sub_1802AA170 @ 0x1802AA170 (sub_1802AA170.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_1802A9ED0(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687110;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_18066C130;
  a1[1] = off_18066C110;
  a1[2] = off_18066C210;
  a1[3] = off_18066C1C8;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
