/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine @ 0x1C01717C0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0172834 (IppUpdateIpsServiceChainsForClient.c)
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  _QWORD *v4; // rcx
  PVOID *v5; // rax
  struct _IO_WORKITEM *v6; // rcx
  void *v7; // rcx
  struct _NDIS_GENERIC_OBJECT *v8; // rcx
  void *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)Context + 2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 17544), &LockHandle);
  while ( *(_DWORD *)(v2 + 17552) )
    ;
  v4 = *(_QWORD **)Context;
  v5 = (PVOID *)*((_QWORD *)Context + 1);
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || *v5 != Context )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  IppUpdateIpsServiceChainsForClient(Context, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  v6 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 8) = 0LL;
  IoFreeWorkItem(v6);
  v7 = (void *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 14) = 0LL;
  NdisFreeNetBufferListPool(v7);
  v8 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 11);
  *((_QWORD *)Context + 12) = 0LL;
  NdisFreeGenericObject(v8);
  v9 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 11) = 0LL;
  NmrProviderDetachClientComplete(v9);
}
