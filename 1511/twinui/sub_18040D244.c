/*
 * XREFs of sub_18040D244 @ 0x18040D244
 * Callers:
 *     sub_1804071A0 @ 0x1804071A0 (sub_1804071A0.c)
 *     sub_18040E960 @ 0x18040E960 (sub_18040E960.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18040D244(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_180688818;
  a1[1] = off_180691460;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
