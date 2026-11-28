/*
 * XREFs of sub_1800CBB10 @ 0x1800CBB10
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall sub_1800CBB10(__int64 a1, __int64 a2, void *a3)
{
  memset_0(a3, 0, 0x2CuLL);
  RtlSetLastWin32Error(0x7Fu);
  return 0xFFFFFFFFLL;
}
