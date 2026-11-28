/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C002E970
 * Callers:
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00341A0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004A6D0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C00017F0 (PciSetHardwarePowerStateReset.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C00035E0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C00036D0 (PciStallForPowerChange.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0003D94 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00127BC (PciSetHardwarePowerStateLogError.c)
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
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
    4u,
    6u,
    0x1Bu,
    (__int64)&WPP_cba661a5fac33a5a25e36f38510e9bbc_Traceguids,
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
