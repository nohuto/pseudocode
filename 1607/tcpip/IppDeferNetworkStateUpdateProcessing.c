/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C00995F8
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0093EA0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppPersistNetworkTable @ 0x1C0097830 (IppPersistNetworkTable.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0097CD4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     TcpipPowerSettingCallback @ 0x1C00990E0 (TcpipPowerSettingCallback.c)
 *     IppInitializeLocalityModule @ 0x1C0099528 (IppInitializeLocalityModule.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00A71CC (IppUpdateNetworkCategoryState.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0169B7C (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetTcpFastOpenSafeAndBlocklistConfig @ 0x1C0169C48 (IppLocalitySetTcpFastOpenSafeAndBlocklistConfig.c)
 *     IppLocateAndUpdateRttSample @ 0x1C0169D18 (IppLocateAndUpdateRttSample.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  _OWORD *v10; // r8

  PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
  if ( !PoolWithTag )
    return;
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *PoolWithTag = WorkItem;
  if ( !WorkItem )
  {
LABEL_11:
    ExFreePoolWithTag(PoolWithTag, 0);
    return;
  }
  if ( !ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x69777049u) )
  {
LABEL_10:
    IoFreeWorkItem(*PoolWithTag);
    goto LABEL_11;
  }
  if ( !RoReferenceEx(&LocalityGlobalState) )
  {
    ExFreePoolWithTag(v10, 0);
    goto LABEL_10;
  }
  *((_DWORD *)v10 + 4) = a2;
  *((_QWORD *)v10 + 3) = a3;
  *((_DWORD *)v10 + 8) = a4;
  *v10 = *a1;
  PoolWithTag[1] = (PIO_WORKITEM)v10;
  if ( a3 )
    _InterlockedAdd((volatile signed __int32 *)(a3 + 144), 1u);
  IoQueueWorkItem(*PoolWithTag, IppUpdateNetworkStateWorker, DelayedWorkQueue, PoolWithTag);
}
