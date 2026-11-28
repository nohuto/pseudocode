/*
 * XREFs of PciFindCapOffsetRaw @ 0x1C0010B48
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C00112B8 (PciTryEnableBridgeARIRaw.c)
 *     PciLateRestoreSaveConfig @ 0x1C0017848 (PciLateRestoreSaveConfig.c)
 *     PciAllocBridgeSubtree @ 0x1C0048F48 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int16 a6)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  __int64 result; // rax
  _DWORD v11[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h]

  v12 = a3;
  v11[0] = 0;
  v7 = 0;
  a5 = 0;
  v8 = a2;
  PciReadConfigRaw(a1, a2, a3, &a5, 14, 1);
  if ( (a5 & 0x7F) == 0 || (a5 & 0x7F) == 1 )
  {
    PciReadConfigRaw(a1, v8, v12, v11, 52, 1);
    v7 = 64;
  }
  else if ( (a5 & 0x7F) == 2 )
  {
    PciReadConfigRaw(a1, v8, v12, v11, 20, 1);
    v7 = 72;
  }
  result = v11[0];
  while ( (_DWORD)result )
  {
    if ( (unsigned int)result < v7 || (unsigned int)result > 0xFE || (result & 3) != 0 )
      return 0LL;
    PciReadConfigRaw(a1, v8, v12, &a6, result, 2);
    if ( (_BYTE)a6 == a4 )
      return v11[0];
    result = HIBYTE(a6);
    v11[0] = HIBYTE(a6);
  }
  return result;
}
