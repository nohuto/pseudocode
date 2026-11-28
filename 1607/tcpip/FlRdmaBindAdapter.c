/*
 * XREFs of FlRdmaBindAdapter @ 0x1C0098650
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FlpInsertInterface @ 0x1C00AE3B8 (FlpInsertInterface.c)
 *     FlpCreateInterface @ 0x1C00AEB24 (FlpCreateInterface.c)
 *     FlpDestroyInterface @ 0x1C00AF480 (FlpDestroyInterface.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C018E8AC (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C018EAC8 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  __int64 v8; // rdi
  _DWORD *v9; // r15
  NDIS_STATUS v10; // ebx
  __int64 v11; // rcx
  char inited; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  struct _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+48h] [rbp-38h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( !*(_QWORD *)(a3 + 288) )
    return 65537LL;
  Interface = FlpCreateInterface(a1);
  v8 = Interface;
  if ( !Interface )
    return 3221225626LL;
  *(_DWORD *)(Interface + 148) |= 0x40u;
  v9 = (_DWORD *)(Interface + 216);
  *(_DWORD *)(Interface + 148) = *(_DWORD *)(Interface + 148) ^ ((unsigned __int8)*(_DWORD *)(Interface + 148) ^ (unsigned __int8)(*(_BYTE *)(a3 + 280) << 7)) & 0x80 | 3;
  *(_QWORD *)(Interface + 1032) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 928) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 936) = *(_DWORD *)(a3 + 176);
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 588);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 584);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 612);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 608);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)(Interface + 216);
  v10 = NdisOpenAdapterEx(
          *(NDIS_HANDLE *)(a1 + 456),
          (NDIS_HANDLE)Interface,
          &OpenParameters,
          a2,
          (PNDIS_HANDLE)(Interface + 1024));
  if ( v10 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 120), UserRequest, 0, 0, 0LL);
    v10 = *(_DWORD *)(v8 + 144);
  }
  if ( v10 < 0 )
  {
    FlRdmapLogInterfaceEvent(v8, 0LL, (unsigned int)v10);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v8);
  }
  else
  {
    RtlAcquireWriteLock(v8 + 40, &LockHandle);
    *(_DWORD *)(v8 + 148) &= ~1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 64));
    v11 = *(_QWORD *)(v8 + 32) + 544LL;
    *v9 = *(_DWORD *)(a1 + 4LL * (unsigned int)*v9 + 588);
    FlpInsertInterface(v11, v8);
    RtlAcquireWriteLock(v8 + 40, &LockHandle);
    inited = FlRdmapNsiInitNotification(v8, 1LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FlRdmapLogInterfaceEvent(v8, 0LL, 0LL);
    if ( inited )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    return 0;
  }
  return (unsigned int)v10;
}
