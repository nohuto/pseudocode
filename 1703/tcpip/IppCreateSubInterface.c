/*
 * XREFs of IppCreateSubInterface @ 0x1C008F454
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C008F300 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x1C008C34C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008F714 (IppInsertSubInterfaceInSet.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C008F774 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 *     Template_qsq @ 0x1C015DC80 (Template_qsq.c)
 */

_QWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  SIZE_T v10; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rbx
  _DEVICE_OBJECT *v13; // rcx
  PIO_WORKITEM WorkItem; // rax
  int OpaquePerProcessorContext; // esi
  ULONG MaximumProcessorCount; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // eax
  int v24; // [rsp+40h] [rbp-68h] BYREF
  __int64 v25; // [rsp+48h] [rbp-60h]
  int v26; // [rsp+50h] [rbp-58h]
  int v27; // [rsp+54h] [rbp-54h]
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+58h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-38h] BYREF

  v10 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 112;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x69735049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v10);
    v12[12] = v12 + 14;
  }
  if ( !v12 )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
    goto LABEL_23;
  }
  v13 = IppDeviceObject;
  *(_DWORD *)v12 = 1769173065;
  WorkItem = IoAllocateWorkItem(v13);
  v12[7] = WorkItem;
  if ( !WorkItem )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
LABEL_37:
    ExFreePoolWithTag(v12, 0);
    v12 = 0LL;
    goto LABEL_23;
  }
  v12[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v12[2] = *(_QWORD *)a2;
  *((_DWORD *)v12 + 6) = *(_DWORD *)(a2 + 8);
  v12[4] = a5;
  *((_DWORD *)v12 + 1) = 2;
  *((_DWORD *)v12 + 20) = *a4;
  v12[5] = a3;
  *((_BYTE *)v12 + 104) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &v28);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                v12[12],
                                64LL,
                                1769164873LL,
                                (unsigned int)dword_1C01E5050,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext >= 0 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount > 1 )
    {
      v17 = 1LL;
      v18 = MaximumProcessorCount - 1;
      do
      {
        v19 = (_QWORD *)v12[12];
        if ( !v19[v17] )
          v19[v17] = *v19;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v20 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17620LL) )
      v20 = *a3;
    *((_DWORD *)v12 + 22) = v20;
    IppSetSubInterfaceMtuUnderLock(v12, (unsigned int)a3[2]);
    *a6 = *(_QWORD *)(a1 + 360) == a1 + 360;
    IppInsertSubInterfaceInSet(a1 + 360, v12);
    v22 = *(_DWORD *)(a1 + 376);
    if ( !v22 || v22 > *((_DWORD *)v12 + 21) )
      *(_DWORD *)(a1 + 376) = *((_DWORD *)v12 + 21);
    if ( (*(_BYTE *)(a1 + 401) & 0x20) != 0 )
      IppRecomputeMetric(a1);
    if ( *((_DWORD *)v12 + 22) == 1 )
    {
      if ( ++*(_DWORD *)(a1 + 32) == 1 )
      {
        v24 = 1;
        v26 = 4;
        v27 = 16;
        v25 = a1 + 32;
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
        {
          Template_qsq(
            *(_QWORD *)(*(_QWORD *)a1 + 40LL),
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            v21,
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
            **(_DWORD **)a1);
        }
        IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)&v24, 10);
      }
      if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
        IppStartRouterDiscovery(a1);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( OpaquePerProcessorContext < 0 )
    goto LABEL_37;
LABEL_23:
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    Template_qqqqq(
      *(_DWORD *)(a1 + 8),
      (unsigned int)&IP_SUBINTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      OpaquePerProcessorContext);
  return v12;
}
