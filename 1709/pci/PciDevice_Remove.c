/*
 * XREFs of PciDevice_Remove @ 0x1C0014610
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     PciBridgeUpdateD3Availability @ 0x1C000683C (PciBridgeUpdateD3Availability.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C00141A8 (PciCanDisableDevice.c)
 *     PciUpdateSaveRestoreData @ 0x1C00144E4 (PciUpdateSaveRestoreData.c)
 *     PciDestroyDevice @ 0x1C0016440 (PciDestroyDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0017C90 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C00194B0 (PciDisableInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0034010 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0050E38 (PciHandleHotPlugDriverRemoval.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0051A74 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1C0053CC4 (PciIsInTransitionToState.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0053F28 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rax
  struct _KEVENT **v6; // rcx
  int CanDisableDevice; // edi
  volatile signed __int32 *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // bp
  __int64 v15; // rdi
  _WORD v17[8]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a3 + 44) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1448);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1448) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 80);
        if ( v5 )
        {
          v6 = *(struct _KEVENT ***)(v5 + 96);
          if ( v6 )
            PciBridgeUpdateD3Availability(v6);
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v17) < 0
    || !PciIsSameDevice(a3, (__int64)v17) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1440) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1016);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts();
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 136) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1032) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1204) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL)
         || (*(_DWORD *)(a3 + 1440) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v8 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v8, 1);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1440), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v9 = *(void **)(a3 + 856);
    if ( v9 )
    {
      MmUnmapIoSpace(v9, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1440) & 0x100LL) == 0 || v17[0] == 0xFFFF )
  {
    v10 = *(_QWORD *)(a3 + 144);
    if ( v10 )
    {
      if ( !*(_BYTE *)(v10 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v11 = *(_QWORD *)(a3 + 136);
  if ( v11 && *(_BYTE *)(v11 + 239) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 136) + 239LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    PciCommitStateTransition(v13, v12);
  if ( (*(_DWORD *)(a3 + 1440) & 0x200LL) != 0 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1424));
    if ( (*(_DWORD *)(a3 + 1440) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1424), v14);
    if ( (*(_DWORD *)(a3 + 1440) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v15 = *(_QWORD *)(a3 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v15 + 120), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 80) + 120LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1032) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
      *(_DWORD *)(a3 + 1032) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1440) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      if ( *(_DWORD *)(a3 + 1204) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    }
  }
  return 0LL;
}
