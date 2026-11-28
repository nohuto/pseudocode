/*
 * XREFs of IppCreateSubInterface @ 0x1C008A058
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C008A370 (IpFlcAddSubInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppRecomputeMetric @ 0x1C0089DE4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008A2E8 (IppInsertSubInterfaceInSet.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C008A344 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qs @ 0x1C0150298 (Template_qs.c)
 *     WPP_SF_DsD @ 0x1C01505FC (WPP_SF_DsD.c)
 */

_QWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  SIZE_T v10; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rdi
  PIO_WORKITEM WorkItem; // rax
  ULONG MaximumProcessorCount; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rdx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v21; // r8
  int v22; // [rsp+40h] [rbp-68h] BYREF
  __int64 v23; // [rsp+48h] [rbp-60h]
  int v24; // [rsp+50h] [rbp-58h]
  int v25; // [rsp+54h] [rbp-54h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+70h] [rbp-38h] BYREF

  v10 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 112;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x69735049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v10);
    *(_DWORD *)v12 = 1769173065;
    v12[12] = v12 + 14;
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    v12[7] = WorkItem;
    if ( WorkItem )
    {
      v12[1] = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
      v12[2] = *(_QWORD *)a2;
      *((_DWORD *)v12 + 6) = *(_DWORD *)(a2 + 8);
      v12[4] = a5;
      *((_DWORD *)v12 + 1) = 2;
      *((_DWORD *)v12 + 20) = *a4;
      v12[5] = a3;
      *((_BYTE *)v12 + 104) = 0;
      RtlAcquireWriteLock(a1 + 376, &v27);
      RtlAcquireWriteLockAtDpcLevel(a1 + 288, &LockHandle);
      if ( (int)NetioAllocateOpaquePerProcessorContext(
                  v12[12],
                  64LL,
                  1769164873LL,
                  (unsigned int)dword_1C01BEEC0,
                  0LL,
                  0LL,
                  0LL) >= 0 )
      {
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
        if ( MaximumProcessorCount > 1 )
        {
          v15 = 1LL;
          v16 = MaximumProcessorCount - 1;
          do
          {
            v17 = (_QWORD *)v12[12];
            if ( !v17[v15] )
              v17[v15] = *v17;
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v18 = 1;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 17480LL) )
          v18 = *a3;
        *((_DWORD *)v12 + 22) = v18;
        IppSetSubInterfaceMtuUnderLock(v12, (unsigned int)a3[2]);
        *a6 = *(_QWORD *)(a1 + 352) == a1 + 352;
        IppInsertSubInterfaceInSet(a1 + 352, v12);
        v19 = *(_DWORD *)(a1 + 368);
        if ( !v19 || v19 > *((_DWORD *)v12 + 21) )
          *(_DWORD *)(a1 + 368) = *((_DWORD *)v12 + 21);
        if ( (*(_BYTE *)(a1 + 393) & 0x20) != 0 )
          IppRecomputeMetric(a1);
        if ( *((_DWORD *)v12 + 22) == 1 )
        {
          if ( ++*(_DWORD *)(a1 + 32) == 1 )
          {
            v23 = a1 + 32;
            v22 = 1;
            v24 = 4;
            v25 = 16;
            IppNotifyInterfaceChange((volatile signed __int32 *)a1, 1073746025, 0, (__int64)&v22);
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
            {
              Template_qs(
                *(_QWORD *)(*(_QWORD *)a1 + 120LL),
                &TCPIP_MEDIA_CONNECT,
                v21,
                *(unsigned int *)(a1 + 8),
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL));
            }
          }
          if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
            IppStartRouterDiscovery(a1);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseInStackQueuedSpinLock(&v27);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            *(_QWORD *)(*(_QWORD *)a1 + 120LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL),
            *(_DWORD *)(a2 + 8));
        }
        return v12;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeReleaseInStackQueuedSpinLock(&v27);
    }
    ExFreePoolWithTag(v12, 0);
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13,
      *(_QWORD *)(*(_QWORD *)a1 + 120LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL),
      *(_DWORD *)(a2 + 8));
  }
  return 0LL;
}
