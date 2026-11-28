/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C0090128
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C0080020 (IppLocateAndUpdateRttSample.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00865A4 (IppUpdateNetworkCategoryState.c)
 *     IppInitializeLocalityModule @ 0x1C0090058 (IppInitializeLocalityModule.c)
 *     IppPersistNetworkTable @ 0x1C00A715C (IppPersistNetworkTable.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A9DB0 (IppCleanupInterfaceWorkerRoutine.c)
 *     TcpipPowerSettingCallback @ 0x1C00AE230 (TcpipPowerSettingCallback.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C015D808 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C015D8D4 (IppLocalitySetOtherStatefulAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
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
