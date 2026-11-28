/*
 * XREFs of PciReadNextARIFunctionRaw @ 0x1C0012894
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C00308D0 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0001BB8 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0002D00 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciReadNextARIFunctionRaw(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 result; // rax
  int v7; // [rsp+28h] [rbp-10h]
  unsigned __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  result = PciFindExtCapOffsetRaw(a1, a2, a3, 14LL, 0LL, v7);
  if ( (_DWORD)result )
  {
    PciReadConfigRaw(a1, v4, v3, (__int64)&v8, result + 4, 2);
    return HIBYTE(v8);
  }
  return result;
}
