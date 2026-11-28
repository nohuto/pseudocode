/*
 * XREFs of IpAttachIpsClient @ 0x1C017B0D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C017D724 (IppUpdateIpsServiceChainsForClient.c)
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
  __int64 v8; // r14
  char *v9; // rbx
  char *PoolWithTag; // rax
  unsigned int v13; // edi
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  NDIS_HANDLE v15; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int16 v21; // ax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  struct _IO_WORKITEM *v23; // rcx
  void *v24; // rcx
  struct _NDIS_GENERIC_OBJECT *v25; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-38h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+40h] [rbp-20h] BYREF

  v7 = *(_QWORD *)(a3 + 32);
  v8 = a2 - 17456;
  v9 = 0LL;
  *(_QWORD *)&Parameters.Header.Type = 0LL;
  *(_QWORD *)&Parameters.PoolTag = 0LL;
  if ( v7 && *(_WORD *)v7 >= 2u )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x63535049u);
    v9 = PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, 0x80uLL);
    *((_QWORD *)v9 + 1) = v9;
    *(_QWORD *)v9 = v9;
    *((_QWORD *)v9 + 9) = a5;
    *((_QWORD *)v9 + 10) = a4;
    *((_QWORD *)v9 + 13) = a1;
    *((_QWORD *)v9 + 2) = v8;
    *((_DWORD *)v9 + 6) = 1666404425;
    *((_WORD *)v9 + 30) = *(_WORD *)v7;
    *(_OWORD *)(v9 + 28) = *(_OWORD *)(v7 + 4);
    *(_OWORD *)(v9 + 44) = *(_OWORD *)(v7 + 20);
    v9[62] = *(_BYTE *)(v7 + 38);
    *((_QWORD *)v9 + 15) = *(_QWORD *)(v7 + 40);
    GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
    *((_QWORD *)v9 + 11) = GenericObject;
    if ( GenericObject )
    {
      Parameters.Header = (NDIS_OBJECT_HEADER)1048960;
      Parameters.fAllocateNetBuffer = 1;
      Parameters.ContextSize = *(_WORD *)(v7 + 36);
      Parameters.PoolTag = 1850953801;
      v15 = NdisAllocateNetBufferListPool(*((NDIS_HANDLE *)v9 + 11), &Parameters);
      *((_QWORD *)v9 + 12) = v15;
      if ( v15 )
      {
        WorkItem = IoAllocateWorkItem(IppDeviceObject);
        *((_QWORD *)v9 + 14) = WorkItem;
        if ( WorkItem )
        {
          CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
          *((_QWORD *)v9 + 8) = CacheAwareRundownProtection;
          if ( CacheAwareRundownProtection )
          {
            *a6 = v9;
            *a7 = *(_QWORD *)(a2 + 80);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 88), &LockHandle);
            while ( *(_DWORD *)(a2 + 96) )
              ;
            v19 = (_QWORD *)(a2 + 104);
            v20 = *(_QWORD *)(a2 + 104);
            if ( *(_QWORD *)(v20 + 8) != a2 + 104 )
              __fastfail(3u);
            *(_QWORD *)v9 = v20;
            *((_QWORD *)v9 + 1) = v19;
            *(_QWORD *)(v20 + 8) = v9;
            *v19 = v9;
            v21 = *(_WORD *)(v8 + 28);
            if ( v21 == 2 )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 4u);
            }
            else if ( v21 == 23 )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 5u);
            }
            LOBYTE(v18) = 1;
            IppUpdateIpsServiceChainsForClient(v9, v18);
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
  if ( v9 )
  {
    v22 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v9 + 8);
    if ( v22 )
      ExFreeCacheAwareRundownProtection(v22);
    v23 = (struct _IO_WORKITEM *)*((_QWORD *)v9 + 14);
    if ( v23 )
      IoFreeWorkItem(v23);
    v24 = (void *)*((_QWORD *)v9 + 12);
    if ( v24 )
      NdisFreeNetBufferListPool(v24);
    v25 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)v9 + 11);
    if ( v25 )
      NdisFreeGenericObject(v25);
    ExFreePoolWithTag(v9, 0);
  }
  return v13;
}
