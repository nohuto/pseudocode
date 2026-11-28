/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x1C00308D0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0030530 (PciPreScanSubtree.c)
 * Callees:
 *     PciTryEnableBridgeARIRaw @ 0x1C0001B2C (PciTryEnableBridgeARIRaw.c)
 *     PciIsDevicePresentRaw @ 0x1C00029C0 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C0002F68 (PciIsDeviceMultifunction.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0012894 (PciReadNextARIFunctionRaw.c)
 */

bool __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  bool IsDevicePresentRaw; // di
  unsigned int v5; // eax
  int v6; // eax
  int v8; // ecx
  int NextARIFunctionRaw; // eax

  IsDevicePresentRaw = *(_BYTE *)(a2 + 48) == 0;
  while ( 1 )
  {
    if ( *(_BYTE *)(a2 + 48) )
      goto LABEL_8;
    if ( *(_BYTE *)(a2 + 130) )
      break;
    v5 = *(_DWORD *)(a2 + 56);
    if ( (v5 & 0xE0) != 0
      || IsDevicePresentRaw && (unsigned __int8)PciIsDeviceMultifunction(a1, *(unsigned __int8 *)(a2 + 63), v5) )
    {
      *(_DWORD *)(a2 + 56) ^= (*(_DWORD *)(a2 + 56) ^ ((*(_DWORD *)(a2 + 56) & 0xFFFFFFE0) + 32)) & 0xE0;
      v8 = *(_DWORD *)(a2 + 56);
      if ( (v8 & 0xE0) != 0 )
        goto LABEL_8;
      v6 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v8 + 1)) & 0x1F;
      *(_DWORD *)(a2 + 56) = v6;
    }
    else
    {
      *(_DWORD *)(a2 + 56) ^= (*(_DWORD *)(a2 + 56) ^ (*(_DWORD *)(a2 + 56) + 1)) & 0x1F;
      v6 = *(_DWORD *)(a2 + 56);
    }
    if ( (v6 & 0x1F) == 0 )
      return 0;
LABEL_8:
    IsDevicePresentRaw = PciIsDevicePresentRaw(a1, *(unsigned __int8 *)(a2 + 63), *(unsigned int *)(a2 + 56));
    if ( IsDevicePresentRaw )
    {
      if ( *(_BYTE *)(a2 + 48) )
        *(_BYTE *)(a2 + 130) = PciTryEnableBridgeARIRaw(
                                 a1,
                                 *(unsigned __int8 *)(a2 + 63),
                                 *(_DWORD *)(a2 + 56),
                                 *(unsigned __int8 *)(a2 + 62),
                                 *(_DWORD *)(a2 + 52),
                                 (_BYTE *)(a2 + 121));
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
