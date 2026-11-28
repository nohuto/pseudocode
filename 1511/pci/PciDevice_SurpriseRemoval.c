/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C0049AC0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002CF0 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C00036E0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003B70 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C0010F84 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00145A8 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015AE4 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0034A1C (PciCommitStateTransition.c)
 *     PciAttemptDeviceReset @ 0x1C0049E18 (PciAttemptDeviceReset.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004BCD8 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  int CanDisableDevice; // esi
  __int64 v6; // r8
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v11) >= 0
    && PciIsSameDevice(a3, (__int64)v11) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x80000000) != 0 )
  {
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
      PciDisableInterrupts((_BYTE *)a3);
      PciDisconnectDevice(a3);
      v7 = *(_QWORD *)(a3 + 136);
      if ( v7 )
        ExpressWaitForPendingTransactions(v7);
      if ( *(_DWORD *)(a3 + 1032) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
        v8 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v8, 1);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL, v6);
    PciCommitStateTransition(a3, 4LL, v9);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL, v6);
  }
  return 0LL;
}
