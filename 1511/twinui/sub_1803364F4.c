/*
 * XREFs of sub_1803364F4 @ 0x1803364F4
 * Callers:
 *     sub_180336280 @ 0x180336280 (sub_180336280.c)
 * Callees:
 *     sub_1803384DC @ 0x1803384DC (sub_1803384DC.c)
 */

__int64 __fastcall sub_1803364F4(__int64 **a1, unsigned int *a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = **a1;
  **(_DWORD **)v3 = sub_1803384DC(*(_QWORD *)(v3 + 8), *a2, *a3);
  return 1LL;
}
