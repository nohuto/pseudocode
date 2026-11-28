/*
 * XREFs of sub_1800355B4 @ 0x1800355B4
 * Callers:
 *     sub_180037D98 @ 0x180037D98 (sub_180037D98.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800355B4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076228();
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 208) = &off_180658348;
  *(_QWORD *)(v3 + 216) = &off_180658388;
  *(_QWORD *)v3 = off_1805FB928;
  *(_QWORD *)(v3 + 200) = off_1805FB900;
  *(_QWORD *)(v3 + 208) = off_1805FB8C0;
  *(_QWORD *)(v3 + 216) = off_1805FB878;
  *(_DWORD *)(v3 + 228) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
