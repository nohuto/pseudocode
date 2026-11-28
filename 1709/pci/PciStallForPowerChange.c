/*
 * XREFs of PciStallForPowerChange @ 0x1C0005390
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C00110D0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C0011334 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0015A2C (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00052A4 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0013C88 (WPP_RECORDER_SF_DDDDDD_ea_1C0013C88.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v5; // r8d
  unsigned int v6; // edi
  char v7; // al
  __int64 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-40h]
  __int64 v14; // [rsp+50h] [rbp-38h]
  __int16 v15; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  while ( *(_BYTE *)(a1 + 1340) )
  {
    if ( *(_BYTE *)(a1 + 1340) != 100 )
    {
      v5 = 4096;
      v6 = *(unsigned __int8 *)(a1 + 47) + 4;
      if ( (*(_DWORD *)(a1 + 1440) & 0x10000) == 0 )
        v5 = 256;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 47) + 6 > v5 )
      {
        LODWORD(v14) = v5;
        LODWORD(v13) = 2;
        LODWORD(v12) = *(unsigned __int8 *)(a1 + 47) + 4;
        LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v10) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), v10, v5, 11);
        v7 = -1;
        v15 = -1;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v15,
               v6,
               2,
               v10,
               v11,
               v12,
               v13,
               v14) != 2 )
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
        v7 = v15;
      }
      if ( (v7 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1340) == 1 )
      {
        LODWORD(v11) = v7 & 3;
        LODWORD(v10) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v9) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
          4u,
          6u,
          0x1Du,
          (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
          v9,
          v10,
          v11);
      }
      *(_DWORD *)(a1 + 1044) = 1000;
    }
    --*(_BYTE *)(a1 + 1340);
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1044));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1044);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  LODWORD(v10) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
  LODWORD(v9) = *(_DWORD *)(a1 + 28) & 0x1F;
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
    4u,
    6u,
    0x1Eu,
    (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
    v9,
    v10,
    v11,
    v12,
    v13,
    v14);
  return 3221225862LL;
}
