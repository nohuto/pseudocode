/*
 * XREFs of sub_18013FDC4 @ 0x18013FDC4
 * Callers:
 *     sub_18008CD44 @ 0x18008CD44 (sub_18008CD44.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013FDC4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076228(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 200) = &off_180658698;
  *(_QWORD *)v3 = off_1806174A8;
  *(_QWORD *)(v3 + 200) = off_180617428;
  *(_DWORD *)(v3 + 212) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
