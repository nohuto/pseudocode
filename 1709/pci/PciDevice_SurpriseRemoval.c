/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C004F620
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C00141A8 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0017C90 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C00194B0 (PciDisableInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0034010 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0051A74 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // dl
  __int64 v5; // rax
  _BYTE *v6; // rcx
  int CanDisableDevice; // esi
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v11) >= 0
    && PciIsSameDevice(a3, (__int64)v11) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  v5 = *(_QWORD *)(a3 + 1440);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL) + 672LL) + 108LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1440) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(v6);
      PciDisconnectDevice(a3);
      v8 = *(_QWORD *)(a3 + 136);
      if ( v8 )
        ExpressWaitForPendingTransactions(v8);
      if ( *(_DWORD *)(a3 + 1032) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
        v9 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v9, 1);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (*(_DWORD *)(a3 + 1440) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4);
    PciCommitStateTransition(a3, 4);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0);
  }
  return 0LL;
}
