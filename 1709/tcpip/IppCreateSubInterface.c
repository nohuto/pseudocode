/*
 * XREFs of IppCreateSubInterface @ 0x1C00085FC
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C0008460 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C00083CC (IppSetSubInterfaceMtuUnderLock.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00083F4 (IppInsertSubInterfaceInSet.c)
 *     IppRecomputeMetric @ 0x1C0009B2C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 *     McTemplateK0qsq @ 0x1C0168384 (McTemplateK0qsq.c)
 */

__int64 __fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  SIZE_T v10; // rsi
  PVOID PoolWithTag; // rax
  __int64 v12; // rbx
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
  v12 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v10);
    *(_QWORD *)(v12 + 96) = v12 + 112;
  }
  if ( !v12 )
  {
    OpaquePerProcessorContext = -1073741670;
    goto LABEL_23;
  }
  v13 = IppDeviceObject;
  *(_DWORD *)v12 = 1769173065;
  WorkItem = IoAllocateWorkItem(v13);
  *(_QWORD *)(v12 + 56) = WorkItem;
  if ( !WorkItem )
  {
    OpaquePerProcessorContext = -1073741670;
LABEL_37:
    ExFreePoolWithTag((PVOID)v12, 0);
    v12 = 0LL;
    goto LABEL_23;
  }
  *(_QWORD *)(v12 + 8) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  *(_QWORD *)(v12 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(v12 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(v12 + 32) = a5;
  *(_DWORD *)(v12 + 4) = 2;
  *(_DWORD *)(v12 + 80) = *a4;
  *(_QWORD *)(v12 + 40) = a3;
  *(_BYTE *)(v12 + 104) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &v28);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                *(_QWORD *)(v12 + 96),
                                64LL,
                                1769164873LL,
                                (unsigned int)dword_1C01F71C0,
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
        v19 = *(_QWORD **)(v12 + 96);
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
    *(_DWORD *)(v12 + 88) = v20;
    IppSetSubInterfaceMtuUnderLock(v12, a3[2]);
    *a6 = *(_QWORD *)(a1 + 360) == a1 + 360;
    IppInsertSubInterfaceInSet((_QWORD *)(a1 + 360), (_QWORD *)v12);
    v22 = *(_DWORD *)(a1 + 376);
    if ( !v22 || v22 > *(_DWORD *)(v12 + 84) )
      *(_DWORD *)(a1 + 376) = *(_DWORD *)(v12 + 84);
    if ( (*(_BYTE *)(a1 + 401) & 0x20) != 0 )
      IppRecomputeMetric(a1);
    if ( *(_DWORD *)(v12 + 88) == 1 )
    {
      if ( ++*(_DWORD *)(a1 + 32) == 1 )
      {
        v24 = 1;
        v26 = 4;
        v27 = 16;
        v25 = a1 + 32;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0qsq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            v21,
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
            **(_DWORD **)a1);
        }
        IppNotifyInterfaceChange(a1, 1073746025, 0, (unsigned int)&v24, 10);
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      OpaquePerProcessorContext);
  return v12;
}
