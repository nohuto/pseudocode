/*
 * XREFs of InetStopInspectionModule @ 0x1C01381FC
 * Callers:
 *     InetStartInspectModule @ 0x1C00A11E0 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C01172B0 (InetStopInspectModule.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpHistogramDelete @ 0x1C015AA88 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  char *v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rsi
  _SLIST_ENTRY *v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  _SLIST_ENTRY *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = (char *)gPerProcessorContext;
  if ( gPerProcessorContext )
  {
    if ( MaximumProcessorCount )
    {
      v2 = 0LL;
      v3 = MaximumProcessorCount;
      v4 = 0LL;
      do
      {
        v5 = *(_SLIST_ENTRY **)&v1[v2 + 24];
        v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v6 >= *(_DWORD *)gIncomingValuesLookasideList )
          v6 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        v7 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v6);
        if ( !*(_BYTE *)(v7 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v6));
        ++*(_DWORD *)(v7 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, v5);
        }
        else
        {
          ++*(_DWORD *)(v7 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v7 + 56))(v5, v7);
        }
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v4 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v4));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v4 + 40));
        v8 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v2 + 16);
        v9 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v9 >= *(_DWORD *)gMetadataLookasideList )
          v9 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        v10 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v9);
        if ( !*(_BYTE *)(v10 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gMetadataLookasideList,
            *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v9));
        ++*(_DWORD *)(v10 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, v8);
        }
        else
        {
          ++*(_DWORD *)(v10 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v10 + 56))(v8, v10);
        }
        v1 = (char *)gPerProcessorContext;
        if ( *(_QWORD *)((char *)gPerProcessorContext + v2 + 64) )
        {
          WfpHistogramDelete(*(_QWORD *)((char *)gPerProcessorContext + v2 + 64));
          *(_QWORD *)((char *)gPerProcessorContext + v2 + 64) = 0LL;
          v1 = (char *)gPerProcessorContext;
        }
        v4 += 72LL;
        v2 += 72LL;
        --v3;
      }
      while ( v3 );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList(gRemoteEndpointLookasideList, 0x44456552u);
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
