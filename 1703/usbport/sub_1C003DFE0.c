/*
 * XREFs of sub_1C003DFE0 @ 0x1C003DFE0
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 */

__int64 __fastcall sub_1C003DFE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx

  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  sub_1C0016E1C(v5, a2, a3, -1073741808, 0LL);
  return 3221225488LL;
}
