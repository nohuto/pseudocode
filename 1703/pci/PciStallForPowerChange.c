/*
 * XREFs of PciStallForPowerChange @ 0x1C00032A0
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C000FDC0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C0010018 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0013F70 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0030F40 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0012688 (WPP_RECORDER_SF_DDDDDD_ea_1C0012688.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v5; // r8d
  unsigned int v6; // edi
  char v7; // al
  int v9; // edx
  __int64 v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-50h]
  int v13; // [rsp+40h] [rbp-48h]
  int v14; // [rsp+48h] [rbp-40h]
  unsigned int v15; // [rsp+50h] [rbp-38h]
  __int16 v16; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  while ( *(_BYTE *)(a1 + 1340) )
  {
    if ( *(_BYTE *)(a1 + 1340) != 100 )
    {
      v5 = 4096;
      v6 = *(unsigned __int8 *)(a1 + 47) + 4;
      if ( (*(_DWORD *)(a1 + 1432) & 0x10000) == 0 )
        v5 = 256;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 47) + 6 > v5 )
      {
        v15 = v5;
        v14 = 2;
        v13 = *(unsigned __int8 *)(a1 + 47) + 4;
        LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v11) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL), v11, v5, 11);
        v7 = -1;
        v16 = -1;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int, _DWORD, _DWORD, int, int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v16,
               v6,
               2,
               v11,
               v12,
               v13,
               v14,
               v15) != 2 )
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
        v7 = v16;
      }
      if ( (v7 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1340) == 1 )
      {
        LODWORD(v12) = v7 & 3;
        LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v10) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
          4u,
          6u,
          0x1Du,
          (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
          v10,
          v11,
          v12);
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
  v9 = *(_DWORD *)(a1 + 28) & 0x1F;
  LOBYTE(v9) = 4;
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
    v9,
    6,
    30,
    (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  return 3221225862LL;
}
