/*
 * XREFs of WfpAddRemovePerProcessorContexts @ 0x1C0133A1C
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C014E82C (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHistogramCreate @ 0x1C0092BE4 (WfpHistogramCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpHistogramDelete @ 0x1C014DB00 (WfpHistogramDelete.c)
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(void *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  int v5; // r8d
  _SLIST_ENTRY *v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rdi
  _SLIST_ENTRY *v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // eax
  const char *v14; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _DWORD *v20; // rax

  LODWORD(v2) = 0;
  v3 = (unsigned int)a1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        v5 = -1073741811;
LABEL_24:
        v14 = "FwppProcessorAddHandler";
LABEL_25:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v14, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        v6 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 3);
        v7 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v7 >= *(_DWORD *)gIncomingValuesLookasideList )
          v7 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        v8 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v7);
        if ( !*(_BYTE *)(v8 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v7));
        ++*(_DWORD *)(v8 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, v6);
        }
        else
        {
          ++*(_DWORD *)(v8 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v8 + 56))(v6, v8);
        }
        v9 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 2);
        v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v10 >= *(_DWORD *)gMetadataLookasideList )
          v10 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        v11 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v10);
        if ( !*(_BYTE *)(v11 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gMetadataLookasideList,
            *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v10));
        ++*(_DWORD *)(v11 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v9);
        }
        else
        {
          ++*(_DWORD *)(v11 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v9, v11);
        }
        *((_QWORD *)gPerProcessorContext + 9 * v3 + 2) = 0LL;
        v12 = *((_QWORD *)gPerProcessorContext + 9 * v3 + 8);
        if ( v12 )
        {
          WfpHistogramDelete(v12);
          *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = 0LL;
        }
      }
    }
  }
  else
  {
    v16 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gMetadataLookasideList,
            (PSLIST_ENTRY *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v16;
    if ( v16 )
      return (unsigned int)v2;
    v17 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (PSLIST_ENTRY *)gPerProcessorContext + 9 * v3 + 3);
    LODWORD(v2) = v17;
    if ( v17 )
      return (unsigned int)v2;
    v18 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, (_QWORD *)gPerProcessorContext + 9 * v3 + 5);
    LODWORD(v2) = v18;
    if ( v18 )
      return (unsigned int)v2;
    v19 = WfpPoolAllocNonPaged(0x88uLL, 0x70707746u, (_QWORD *)gPerProcessorContext + 9 * v3);
    LODWORD(v2) = v19;
    if ( v19 )
      return (unsigned int)v2;
    **((_DWORD **)gPerProcessorContext + 9 * v3) = 0;
    v2 = WfpPoolAllocNonPaged(0x418uLL, 0x70707746u, (_QWORD *)gPerProcessorContext + 9 * v3 + 1);
    if ( v2 )
      return (unsigned int)v2;
    v20 = WfpHistogramCreate();
    a1 = gPerProcessorContext;
    *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = v20;
    if ( !*((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
    {
      v5 = -1073741801;
      v14 = "WfpHistogramCreate";
      goto LABEL_25;
    }
  }
  v13 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v13 )
  {
    v5 = v13;
    goto LABEL_24;
  }
  return (unsigned int)v2;
}
