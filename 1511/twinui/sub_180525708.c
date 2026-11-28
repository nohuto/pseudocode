/*
 * XREFs of sub_180525708 @ 0x180525708
 * Callers:
 *     sub_1805258B0 @ 0x1805258B0 (sub_1805258B0.c)
 * Callees:
 *     sub_180525784 @ 0x180525784 (sub_180525784.c)
 */

__int64 __fastcall sub_180525708(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180525784();
  return a1;
}
