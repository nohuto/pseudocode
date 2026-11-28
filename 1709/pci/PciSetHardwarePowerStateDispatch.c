/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C0015A2C
 * Callers:
 *     PciPowerDownDevice @ 0x1C0015480 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0015650 (PciPowerDownDeviceTimerDpc.c)
 *     PciPowerUpDevice @ 0x1C00156EC (PciPowerUpDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00052A4 (WPP_RECORDER_SF_DDL.c)
 *     PciStallForPowerChange @ 0x1C0005390 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C00054D0 (PciSetHardwarePowerStatePreamble.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0015B60 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  int v5; // ebp
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
    4u,
    6u,
    0x1Cu,
    (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1456) & 0x20000000) != 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 1044);
  v6 = 0;
  if ( v5 || (result = PciSetHardwarePowerStatePreamble(a1, a2, &v8), (int)result >= 0) )
  {
    if ( *(_DWORD *)(a1 + 1036) != a2 && (!PciKSRInProgress || a2 == 1) )
    {
      if ( !v5 )
      {
        v7 = *(unsigned __int8 *)(a1 + 47) + 4;
        v8 ^= ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3;
        PciWriteDeviceConfig(a1, (__int64)&v8, v7, 2);
        *(_BYTE *)(a1 + 1340) = 100;
      }
      v6 = PciStallForPowerChange(a1, a2);
      if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741608 )
        PciSetHardwarePowerStateLogError(a1, a2);
    }
    return v6;
  }
  return result;
}
