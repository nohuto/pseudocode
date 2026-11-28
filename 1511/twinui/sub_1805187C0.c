/*
 * XREFs of sub_1805187C0 @ 0x1805187C0
 * Callers:
 *     sub_1805188A8 @ 0x1805188A8 (sub_1805188A8.c)
 * Callees:
 *     sub_180518C64 @ 0x180518C64 (sub_180518C64.c)
 */

__int64 __fastcall sub_1805187C0(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180518C64();
  return a1;
}
