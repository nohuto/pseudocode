/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C0013F70
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014B0 (PciPowerUpDevice.c)
 *     PciPowerDownDevice @ 0x1C0013CF4 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0013ED0 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C00031A0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C00032A0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00140A4 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  int v5; // ebp
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
    4u,
    6u,
    0x1Cu,
    (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1448) & 0x20000000) != 0 )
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
