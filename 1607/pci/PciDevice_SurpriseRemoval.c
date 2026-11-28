/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C004A6D0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0003970 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C00046F0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004B80 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciCanDisableDevice @ 0x1C00087A8 (PciCanDisableDevice.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0014860 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015DB8 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C002FDB0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0038424 (PciCommitStateTransition.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004C928 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // dl
  __int64 v5; // rax
  _BYTE *v6; // rcx
  int CanDisableDevice; // esi
  __int64 v8; // r8
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v13) >= 0
    && PciIsSameDevice(a3, (__int64)v13) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  v5 = *(_QWORD *)(a3 + 1432);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL) + 672LL) + 100LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(v6);
      PciDisconnectDevice(a3);
      v9 = *(_QWORD *)(a3 + 136);
      if ( v9 )
        ExpressWaitForPendingTransactions(v9);
      if ( *(_DWORD *)(a3 + 1032) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
        v10 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v10, 1);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL, v8);
    PciCommitStateTransition(a3, 4LL, v11);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL, v8);
  }
  return 0LL;
}
