/*
 * XREFs of sub_180542BA0 @ 0x180542BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180546048 @ 0x180546048 (sub_180546048.c)
 */

__int64 __fastcall sub_180542BA0(__int64 a1)
{
  PostMessageW(**(HWND **)(a1 + 72), 0x409u, 0LL, *(unsigned int *)(a1 + 96));
  sub_180546048(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 80), *(_QWORD *)(a1 + 88));
  return 0LL;
}
