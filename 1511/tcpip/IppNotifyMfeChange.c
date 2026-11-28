/*
 * XREFs of IppNotifyMfeChange @ 0x1C01627C8
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C002CCC4 (IppMfeSetTimeOut.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppCopyMfeKey @ 0x1C0161B8C (IppCopyMfeKey.c)
 */

__int64 __fastcall IppNotifyMfeChange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, _QWORD **a7)
{
  __int64 v7; // rbp
  __int64 v12; // rdi
  unsigned int v13; // r10d
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v16; // r12
  int v17; // esi
  __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned int v20; // edi
  char *v21; // rax
  _DWORD *v22; // rbp
  _QWORD *v23; // rdi
  unsigned int v24; // eax
  char *v25; // rdx

  v7 = *(_QWORD *)(a1 + 120);
  if ( !RoReferenceEx((volatile signed __int32 *)(v7 + 20352)) )
    return 3221225473LL;
  v12 = *(_QWORD *)(v7 + 20344);
  if ( !RoReferenceEx((volatile signed __int32 *)(v12 + 208)) )
  {
LABEL_4:
    IppDereferenceNsiClientContext(v7);
    return 3221225473LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13 + 16LL, 0x676E7049u);
  if ( !PoolWithTag )
  {
LABEL_6:
    _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 208), 0xFFFFFFFE);
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v16 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    goto LABEL_6;
  }
  *PoolWithTag = WorkItem;
  PoolWithTag[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_DWORD *)PoolWithTag + 4) = a2;
  if ( !a2 )
    goto LABEL_12;
  v17 = a2 - 1;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
LABEL_12:
      *((_DWORD *)PoolWithTag + 5) = *(_DWORD *)(a4 + 8);
      v18 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v19 = *(_QWORD *)(v18 + 8);
      v20 = *(_DWORD *)(v19 + 40) - *(_DWORD *)(v18 + 16);
      if ( v20 >= 0x100 )
        v20 = 256;
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        v21 = *(char **)(v19 + 24);
      else
        v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
      v25 = &v21[*(unsigned int *)(v18 + 16)];
      *((_DWORD *)PoolWithTag + 7) = v20;
      memmove(PoolWithTag + 4, v25, v20);
    }
  }
  else
  {
    v22 = PoolWithTag + 3;
    *((_DWORD *)PoolWithTag + 5) = a6;
    v23 = *a7;
    while ( v23 != a7 )
    {
      v24 = IppCopyMfeKey((__int64)v23, v22);
      v23 = (_QWORD *)*v23;
      v22 = (_DWORD *)((char *)v22 + v24);
    }
  }
  IoQueueWorkItem(v16, IppNotifyMfeChangeWorker, DelayedWorkQueue, PoolWithTag);
  return 0LL;
}
