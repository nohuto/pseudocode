/*
 * XREFs of sub_18040CDEC @ 0x18040CDEC
 * Callers:
 *     sub_18040E774 @ 0x18040E774 (sub_18040E774.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18040CDEC(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_1806887A8;
  a1[1] = off_180688788;
  a1[2] = off_180688740;
  a1[3] = off_180688708;
  a1[4] = off_1806886E8;
  a1[5] = off_180688698;
  a1[7] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
