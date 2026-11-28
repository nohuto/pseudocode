/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C0030F40
 * Callers:
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0036640 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004D570 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C000182C (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C00031A0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C00032A0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00140A4 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int16 v6; // ax
  int v7; // r8d
  char v8; // cl
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
    4u,
    6u,
    0x1Bu,
    (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1448) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v5 = PciSetHardwarePowerStatePreamble(v4, a2, &v10);
  if ( v5 < 0 )
  {
    PciSetHardwarePowerStateLogError(a1, a2);
    return (unsigned int)v5;
  }
  else if ( *(_DWORD *)(a1 + 1036) == a2 )
  {
    return 0LL;
  }
  else
  {
    v6 = v10;
    v7 = *(unsigned __int8 *)(a1 + 47);
    v8 = v10 ^ (a2 - 1);
    *(_BYTE *)(a1 + 1340) = 100;
    v10 = v8 & 3 ^ v6;
    PciWriteDeviceConfig(a1, (__int64)&v10, v7 + 4, 2);
    return PciStallForPowerChange(a1, a2);
  }
}
