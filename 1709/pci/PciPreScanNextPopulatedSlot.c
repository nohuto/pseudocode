/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x1C0042260
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciTryEnableBridgeARIRaw @ 0x1C00072BC (PciTryEnableBridgeARIRaw.c)
 *     PciIsDevicePresentRaw @ 0x1C00079F0 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C0007EB8 (PciIsDeviceMultifunction.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0013F50 (PciReadNextARIFunctionRaw.c)
 */

bool __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  bool IsDevicePresentRaw; // di
  unsigned int v5; // eax
  int v6; // eax
  bool v7; // zf
  int v9; // eax
  int v10; // ecx
  int NextARIFunctionRaw; // eax

  IsDevicePresentRaw = *(_BYTE *)(a2 + 48) == 0;
  while ( 1 )
  {
    if ( *(_BYTE *)(a2 + 48) )
      goto LABEL_8;
    if ( *(_BYTE *)(a2 + 182) )
      break;
    v5 = *(_DWORD *)(a2 + 56);
    if ( (v5 & 0xE0) != 0 || IsDevicePresentRaw && PciIsDeviceMultifunction(a1, *(unsigned __int8 *)(a2 + 63), v5) )
    {
      v9 = *(_DWORD *)(a2 + 56);
      v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 32)) & 0xE0;
      *(_DWORD *)(a2 + 56) = v10;
      if ( (((unsigned __int8)v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 32)) & 0xE0) & 0xE0) != 0 )
        goto LABEL_8;
      *(_DWORD *)(a2 + 56) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 1)) & 0x1F;
      v7 = (((unsigned __int8)v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 1)) & 0x1F) & 0x1F) == 0;
    }
    else
    {
      v6 = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(a2 + 56) = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(v6 + 1)) & 0x1F;
      v7 = (((unsigned __int8)v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(v6 + 1)) & 0x1F) & 0x1F) == 0;
    }
    if ( v7 )
      return 0;
LABEL_8:
    IsDevicePresentRaw = PciIsDevicePresentRaw(a1, *(unsigned __int8 *)(a2 + 63), *(unsigned int *)(a2 + 56));
    if ( IsDevicePresentRaw )
    {
      if ( *(_BYTE *)(a2 + 48) )
        *(_BYTE *)(a2 + 182) = PciTryEnableBridgeARIRaw(
                                 a1,
                                 *(unsigned __int8 *)(a2 + 63),
                                 *(_DWORD *)(a2 + 56),
                                 *(unsigned __int8 *)(a2 + 62),
                                 *(_DWORD *)(a2 + 52),
                                 (_BYTE *)(a2 + 137));
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( IsDevicePresentRaw )
      return IsDevicePresentRaw;
  }
  NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *(unsigned __int8 *)(a2 + 63), *(unsigned int *)(a2 + 56));
  if ( NextARIFunctionRaw )
  {
    *(_DWORD *)(a2 + 56) = (32 * (NextARIFunctionRaw & 7)) | ((unsigned __int8)NextARIFunctionRaw >> 3);
    goto LABEL_8;
  }
  return 0;
}
