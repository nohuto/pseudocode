/*
 * XREFs of IpAttachIpsClient @ 0x1C016B130
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C016D5C0 (IppUpdateIpsServiceChainsForClient.c)
 */

__int64 __fastcall IpAttachIpsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  char *v8; // rbx
  char *PoolWithTag; // rax
  unsigned int v13; // edi
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  NDIS_HANDLE v15; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  struct _IO_WORKITEM *v22; // rcx
  void *v23; // rcx
  struct _NDIS_GENERIC_OBJECT *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+38h] [rbp-18h] BYREF

  v7 = *(_QWORD *)(a3 + 32);
  v8 = 0LL;
  Parameters.Header.Type = 0;
  *(_QWORD *)&Parameters.Header.Revision = 0LL;
  *(ULONG *)((char *)&Parameters.PoolTag + 1) = 0;
  *(_WORD *)((char *)&Parameters.DataSize + 1) = 0;
  HIBYTE(Parameters.DataSize) = 0;
  if ( v7 && *(_WORD *)v7 >= 2u )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x63535049u);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, 0x80uLL);
    *((_QWORD *)v8 + 1) = v8;
    *(_QWORD *)v8 = v8;
    *((_QWORD *)v8 + 2) = a2 - 17440;
    *((_QWORD *)v8 + 10) = a4;
    *((_QWORD *)v8 + 9) = a5;
    *((_DWORD *)v8 + 6) = 1666404425;
    *((_QWORD *)v8 + 13) = a1;
    *((_WORD *)v8 + 30) = *(_WORD *)v7;
    *(_OWORD *)(v8 + 28) = *(_OWORD *)(v7 + 4);
    *(_OWORD *)(v8 + 44) = *(_OWORD *)(v7 + 20);
    v8[62] = *(_BYTE *)(v7 + 38);
    *((_QWORD *)v8 + 15) = *(_QWORD *)(v7 + 40);
    GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
    *((_QWORD *)v8 + 11) = GenericObject;
    if ( GenericObject )
    {
      Parameters.Header = (NDIS_OBJECT_HEADER)1048960;
      Parameters.fAllocateNetBuffer = 1;
      Parameters.ContextSize = *(_WORD *)(v7 + 36);
      Parameters.PoolTag = 1850953801;
      v15 = NdisAllocateNetBufferListPool(*((NDIS_HANDLE *)v8 + 11), &Parameters);
      *((_QWORD *)v8 + 12) = v15;
      if ( v15 )
      {
        WorkItem = IoAllocateWorkItem(IppDeviceObject);
        *((_QWORD *)v8 + 14) = WorkItem;
        if ( WorkItem )
        {
          CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
          *((_QWORD *)v8 + 8) = CacheAwareRundownProtection;
          if ( CacheAwareRundownProtection )
          {
            *a6 = v8;
            *a7 = *(_QWORD *)(a2 + 80);
            RtlAcquireWriteLock(a2 + 88, &LockHandle);
            v19 = (_QWORD *)(a2 + 104);
            v20 = *(_QWORD *)(a2 + 104);
            if ( *(_QWORD *)(v20 + 8) != a2 + 104 )
              __fastfail(3u);
            *(_QWORD *)v8 = v20;
            LOBYTE(v18) = 1;
            *((_QWORD *)v8 + 1) = v19;
            *(_QWORD *)(v20 + 8) = v8;
            *v19 = v8;
            IppUpdateIpsServiceChainsForClient(v8, v18);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return 0;
          }
        }
      }
    }
    v13 = -1073741670;
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v8 )
  {
    v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v8 + 8);
    if ( v21 )
      ExFreeCacheAwareRundownProtection(v21);
    v22 = (struct _IO_WORKITEM *)*((_QWORD *)v8 + 14);
    if ( v22 )
      IoFreeWorkItem(v22);
    v23 = (void *)*((_QWORD *)v8 + 12);
    if ( v23 )
      NdisFreeNetBufferListPool(v23);
    v24 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)v8 + 11);
    if ( v24 )
      NdisFreeGenericObject(v24);
    ExFreePoolWithTag(v8, 0);
  }
  return v13;
}
