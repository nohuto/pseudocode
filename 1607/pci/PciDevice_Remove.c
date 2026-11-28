/*
 * XREFs of PciDevice_Remove @ 0x1C0008660
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeUpdateD3Availability @ 0x1C00022DC (PciBridgeUpdateD3Availability.c)
 *     PciDisconnectDevice @ 0x1C0003970 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C00046F0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004B80 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciCanDisableDevice @ 0x1C00087A8 (PciCanDisableDevice.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     PciUpdateSaveRestoreData @ 0x1C00117F8 (PciUpdateSaveRestoreData.c)
 *     PciDestroyDevice @ 0x1C001314C (PciDestroyDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0014860 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015DB8 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C002FDB0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0038424 (PciCommitStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C003EFE4 (PciIsInTransitionToState.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C004BDD4 (PciHandleHotPlugDriverRemoval.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004C928 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004E5DC (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int CanDisableDevice; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  int v8; // ecx
  __int64 v9; // rax
  struct _KEVENT **v10; // rcx
  volatile signed __int32 *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdi
  _WORD v15[8]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a3 + 44) == 1 )
  {
    v8 = *(_DWORD *)(a3 + 1440);
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1440) = v8 | 1;
      if ( (v8 & 1) == 0 )
      {
        v9 = *(_QWORD *)(a3 + 80);
        if ( v9 )
        {
          v10 = *(struct _KEVENT ***)(v9 + 96);
          if ( v10 )
            PciBridgeUpdateD3Availability(v10);
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v15) < 0
    || !PciIsSameDevice(a3, (__int64)v15) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x100LL) != 0 )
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
         || (*(_DWORD *)(a3 + 1432) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v11 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v11, 1);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v12 = *(void **)(a3 + 856);
    if ( v12 )
    {
      MmUnmapIoSpace(v12, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x100LL) == 0 || v15[0] == 0xFFFF )
  {
    v13 = *(_QWORD *)(a3 + 144);
    if ( v13 )
    {
      if ( !*(_BYTE *)(v13 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v5 = *(_QWORD *)(a3 + 136);
  if ( v5 && *(_BYTE *)(v5 + 239) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 136) + 239LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  v6 = *(_QWORD *)(a3 + 1432);
  if ( (v6 & 0x200) != 0 )
  {
    if ( (v6 & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, &File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v14 = *(_QWORD *)(a3 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v14 + 120), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 80) + 120LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1032) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
      *(_DWORD *)(a3 + 1032) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      if ( *(_DWORD *)(a3 + 1204) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    }
  }
  return 0LL;
}
