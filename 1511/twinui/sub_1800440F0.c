/*
 * XREFs of sub_1800440F0 @ 0x1800440F0
 * Callers:
 *     sub_180043F64 @ 0x180043F64 (sub_180043F64.c)
 *     sub_180043FCC @ 0x180043FCC (sub_180043FCC.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800440F0(__int64 a1)
{
  __int64 v2; // rsi

  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = &off_1805F5D20;
  SetRectEmpty((LPRECT)(a1 + 8));
  sub_1800968B0(a1 + 40);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F5CE0;
  *(_QWORD *)(a1 + 40) = off_1805F5C58;
  *(_DWORD *)(a1 + 68) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
