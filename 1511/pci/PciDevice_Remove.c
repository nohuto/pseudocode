/*
 * XREFs of PciDevice_Remove @ 0x1C0011470
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeUpdateD3Availability @ 0x1C0001BCC (PciBridgeUpdateD3Availability.c)
 *     PciDisconnectDevice @ 0x1C0002CF0 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C00036E0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003B70 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C0010F84 (PciCanDisableDevice.c)
 *     PciUpdateSaveRestoreData @ 0x1C00112C4 (PciUpdateSaveRestoreData.c)
 *     PciDestroyDevice @ 0x1C0012EF8 (PciDestroyDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00145A8 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015AE4 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0034A1C (PciCommitStateTransition.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C004B184 (PciHandleHotPlugDriverRemoval.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004BCD8 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1C004D5D0 (PciIsInTransitionToState.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004D81C (PciVirtualizationConfigureAcs.c)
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
  __int64 v14; // rax
  __int64 v15; // rdi
  _WORD v17[8]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a3 + 44) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1440);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1440) = v4 | 1;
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
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1016);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(a3);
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
        v8 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v8, 1);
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
    v9 = *(void **)(a3 + 856);
    if ( v9 )
    {
      MmUnmapIoSpace(v9, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1432) & 0x100LL) == 0 || v17[0] == 0xFFFF )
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
  v14 = *(_QWORD *)(a3 + 1432);
  if ( (v14 & 0x200) != 0 )
  {
    if ( (v14 & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, &File, 1u, 0x20u);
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
    if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      if ( *(_DWORD *)(a3 + 1204) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    }
  }
  return 0LL;
}
