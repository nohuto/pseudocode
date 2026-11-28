/*
 * XREFs of PciIsSameDevice @ 0x1C0003F50
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00144E4 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017554 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001794C (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001BF2C (ExpressSaveTphRequesterCapability.c)
 *     PciProcessInitialConfig @ 0x1C0035D60 (PciProcessInitialConfig.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciBuildCurrentResourceList @ 0x1C003AF00 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciDevice_Eject @ 0x1C004F300 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 32) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 34) )
  {
    v2 = *(_QWORD *)(a1 + 1456);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 36) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 40) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 42) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1032) == 4 && *(_DWORD *)(a1 + 1204) == 3 && (*(_QWORD *)(a1 + 1440) & 0x8000000000LL) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1456), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
