/*
 * XREFs of PciEarlyRestoreDevice @ 0x1C000E440
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C000E310 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C000E5E4 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciStallForPowerChange @ 0x1C00036D0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000E55C (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, char a2, char a3)
{
  unsigned __int8 v3; // al
  unsigned int v4; // ebx
  char v8; // bp
  unsigned int v9; // r8d
  int v10; // eax
  char v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch] BYREF

  v3 = *(_BYTE *)(a1 + 47);
  v4 = 0;
  v8 = 0;
  if ( v3 )
  {
    PciReadDeviceConfig(a1, &v12, v3, 8u);
    if ( (v13 & 3) != 0 || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
    {
      if ( ((a2 & 1) == 0 || (*(_BYTE *)(a1 + 1432) & 4) == 0)
        && ((a2 & 2) == 0 || !*(_DWORD *)(a1 + 16))
        && ((a2 & 4) == 0 || !*(_DWORD *)(a1 + 20)) )
      {
        return 0LL;
      }
      v9 = *(unsigned __int8 *)(a1 + 47) + 4;
      LOWORD(v13) = v13 & 0xFFFC;
      v8 = 1;
      PciWriteDeviceConfig(a1, (__int64)&v13, v9, 2);
      v10 = *(_DWORD *)(a1 + 1032) - 1;
      *(_BYTE *)(a1 + 1340) = 100;
      *(_DWORD *)(a1 + 1044) = PciPowerDelayTable[4 * v10];
      PciStallForPowerChange(a1, 1);
    }
  }
  if ( (*(_BYTE *)(a1 + 1448) & 0x40) == 0 && (v8 || a3) )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
  return v4;
}
