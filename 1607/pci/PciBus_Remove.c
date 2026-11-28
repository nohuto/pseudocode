/*
 * XREFs of PciBus_Remove @ 0x1C000EBE0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C000F50C (PciBus_DisarmForWake.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FAEC (PciBus_RetireChildPowerIrps.c)
 *     PciDestroyDevice @ 0x1C001314C (PciDestroyDevice.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C00134F8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0013A40 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C00180F4 (PciDestroyRootBus.c)
 *     PciBeginStateTransition @ 0x1C002FDB0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0038424 (PciCommitStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C003EFE4 (PciIsInTransitionToState.c)
 *     PciDestroyArbiters @ 0x1C0046FA0 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C0048AA0 (PciRemoveBusFromTree.c)
 *     BusPowerUnregisterPep @ 0x1C0049C54 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C0049CAC (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C0049FB0 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004AF5C (ExpressBridgeDisconnectInterrupt.c)
 */

NTSTATUS __fastcall PciBus_Remove(_IRP *a1, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  void (__fastcall *v11)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  _DEVICE_OBJECT *v17; // rbx

  v4 = (_QWORD **)(a3 + 800);
  while ( 1 )
  {
    v8 = *v4;
    if ( *v4 == v4 )
      break;
    v6 = *v8;
    v7 = (_QWORD *)v8[1];
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*v7 != v8 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    ExFreePoolWithTag(v8, 0x42696350u);
  }
  v9 = *(_QWORD *)(a3 + 96);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 672);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 1296) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_DWORD *)(a3 + 608) & 0x40) != 0 )
  {
    PciBus_PowerReference(a3, 8);
    PciBus_RetireChildPowerIrps(a3);
  }
  v11 = *(void (__fastcall **)(_QWORD))(a3 + 752);
  if ( v11 )
    v11(*(_QWORD *)(a3 + 736));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 104) )
  {
    v12 = *(struct _IO_REMOVE_LOCK **)(a3 + 104);
    IoAcquireRemoveLockEx(v12 + 3, 0LL, &File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v12 + 3, 0LL, 0x20u);
    PciDestroyDevice(v12);
  }
  KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v14, v13);
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, &File, 1u, 0x20u);
  v15 = *(_QWORD *)(a3 + 96);
  if ( v15 && *(_QWORD *)(v15 + 672) )
  {
    ExpressBridgeDisableInterrupts();
    ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, 0x20u);
  PciDestroyArbiters(a3);
  v16 = *(_QWORD *)(a3 + 96);
  if ( v16 )
  {
    if ( *(_QWORD *)(v16 + 672) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 96), 0x42696350u);
    *(_QWORD *)(a3 + 96) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 720) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v17 = *(_DEVICE_OBJECT **)(a3 + 224);
  IoDetachDevice(v17);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a3 + 216));
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink);
    IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
  }
  a1->IoStatus.Status = 0;
  ++a1->CurrentLocation;
  ++a1->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v17, a1);
}
