/*
 * XREFs of PciIsSameDevice @ 0x1C00050F0
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00012E0 (PciPowerUpDeviceTimerDpc.c)
 *     PciUpdateSaveRestoreData @ 0x1C0012DF8 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00159EC (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0015DDC (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0019CAC (ExpressSaveTphRequesterCapability.c)
 *     PciBuildCurrentResourceList @ 0x1C0031D50 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     PciProcessInitialConfig @ 0x1C0035320 (PciProcessInitialConfig.c)
 *     PciDevice_Eject @ 0x1C004D260 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004D570 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 32) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 34) )
  {
    v2 = *(_QWORD *)(a1 + 1448);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 36) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 40) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 42) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1032) == 4 && *(_DWORD *)(a1 + 1204) == 3 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1448), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
