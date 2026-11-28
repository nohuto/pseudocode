/*
 * XREFs of PciReadNextARIFunctionRaw @ 0x1C0011120
 * Callers:
 *     PciNextPopulatedSlot @ 0x1C0049504 (PciNextPopulatedSlot.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0010C48 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 */

__int64 __fastcall PciReadNextARIFunctionRaw(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // [rsp+28h] [rbp-10h]
  unsigned int v7; // [rsp+50h] [rbp+18h]
  unsigned __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a3;
  result = PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL, v6);
  if ( (_DWORD)result )
  {
    PciReadConfigRaw(a1, a2, v7, (__int64)&v8, result + 4, 2);
    return HIBYTE(v8);
  }
  return result;
}
