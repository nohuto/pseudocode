/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C0012688
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014AC (PciPowerUpDevice.c)
 *     PciPowerDownDevice @ 0x1C0012428 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C00125F0 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     PciSetHardwarePowerStatePreamble @ 0x1C00035E0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C00036D0 (PciStallForPowerChange.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0003D94 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00127BC (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  char v6; // bp
  unsigned int v7; // r8d
  __int16 v8; // [rsp+60h] [rbp+8h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
    4u,
    6u,
    0x1Cu,
    (__int64)&WPP_cba661a5fac33a5a25e36f38510e9bbc_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1448) & 0x20000000) != 0 )
    return 0LL;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 1044) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v8);
    if ( (int)result < 0 )
      return result;
  }
  if ( *(_DWORD *)(a1 + 1036) != a2 && (!PciKSRInProgress || a2 == 1) )
  {
    if ( !v6 )
    {
      v7 = *(unsigned __int8 *)(a1 + 47) + 4;
      v8 ^= ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, (__int64)&v8, v7, 2);
      *(_BYTE *)(a1 + 1340) = 100;
    }
    v5 = PciStallForPowerChange(a1, a2);
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741608 )
      PciSetHardwarePowerStateLogError(a1, a2);
  }
  return v5;
}
