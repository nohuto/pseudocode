/*
 * XREFs of PciBus_Remove @ 0x1C0011A20
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     PciHibernateInfoUpdate @ 0x1C000C068 (PciHibernateInfoUpdate.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C00124EC (PciBus_DisarmForWake.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0012BA4 (PciBus_RetireChildPowerIrps.c)
 *     PciDestroyDevice @ 0x1C0016440 (PciDestroyDevice.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C001680C (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0016DF8 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C001BB4C (PciDestroyRootBus.c)
 *     PciCommitStateTransition @ 0x1C0034010 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     PciDestroyArbiters @ 0x1C004CA6C (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C004E65C (PciRemoveBusFromTree.c)
 *     BusPowerUnregisterPep @ 0x1C004EBAC (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C004EC0C (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C004EF2C (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004FF28 (ExpressBridgeDisconnectInterrupt.c)
 *     PciIsInTransitionToState @ 0x1C0053CC4 (PciIsInTransitionToState.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  KIRQL v9; // al
  __int64 v10; // r8
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  KIRQL v14; // dl
  int v15; // r8d
  int v16; // r9d
  void (__fastcall *v17)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rax
  _DEVICE_OBJECT *v21; // rbx

  v4 = (_QWORD **)(a3 + 840);
  while ( 1 )
  {
    v8 = *v4;
    if ( *v4 == v4 )
      break;
    v6 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v7 = (_QWORD *)v8[1], (_QWORD *)*v7 != v8) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    ExFreePoolWithTag(v8, 0x42696350u);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 88) + 1256LL));
  v10 = *(_QWORD *)(a3 + 480);
  if ( *(_QWORD *)(v10 + 8) != a3 + 480 || (v11 = *(_QWORD **)(a3 + 488), *v11 != a3 + 480) )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 88) + 1256LL), v9);
  PciHibernateInfoUpdate(a3, 0);
  v12 = *(_QWORD *)(a3 + 96);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 672);
    if ( v13 )
    {
      if ( ((*(_DWORD *)v13 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v13 + 1304) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_DWORD *)(a3 + 648) & 0x40) != 0 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 528));
    if ( (*(_DWORD *)(a3 + 648) & 0x400) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 528), v14);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a3 + 648), 0x400u);
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 528), v14);
      PciBus_PowerReference(a3, 8, v15, v16);
      PciBus_RetireChildPowerIrps(a3);
    }
  }
  v17 = *(void (__fastcall **)(_QWORD))(a3 + 792);
  if ( v17 )
    v17(*(_QWORD *)(a3 + 776));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 104) )
  {
    v18 = *(struct _IO_REMOVE_LOCK **)(a3 + 104);
    IoAcquireRemoveLockEx(v18 + 3, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v18 + 3, 0LL, 0x20u);
    PciDestroyDevice(v18);
  }
  KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition();
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, File, 1u, 0x20u);
  v19 = *(_QWORD *)(a3 + 96);
  if ( v19 && *(_QWORD *)(v19 + 672) )
  {
    ExpressBridgeDisableInterrupts();
    ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, 0x20u);
  PciDestroyArbiters(a3);
  v20 = *(_QWORD *)(a3 + 96);
  if ( v20 )
  {
    if ( *(_QWORD *)(v20 + 672) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 96) + 672LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 96), 0x42696350u);
    *(_QWORD *)(a3 + 96) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 760) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v21 = *(_DEVICE_OBJECT **)(a3 + 224);
  IoDetachDevice(v21);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a3 + 216));
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink);
    IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
  }
  Irp->IoStatus.Status = 0;
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v21, Irp);
}
