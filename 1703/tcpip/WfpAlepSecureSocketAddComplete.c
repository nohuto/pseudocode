/*
 * XREFs of WfpAlepSecureSocketAddComplete @ 0x1C0146A80
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0146818 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

PSLIST_ENTRY __fastcall WfpAlepSecureSocketAddComplete(PSLIST_ENTRY ListEntry, int a2, __int64 a3)
{
  __int64 v3; // r13
  unsigned int v7; // ebp
  __int64 v8; // rdi
  int v9; // eax
  char v10; // bl
  SIZE_T v11; // r15
  size_t v12; // r8
  _OWORD *v13; // r15
  __int64 v14; // rcx
  unsigned int i; // r9d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  void *v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( a2 < 0 )
  {
LABEL_12:
    (*((void (__fastcall **)(_SLIST_ENTRY *, _QWORD))&ListEntry[2].Next + 1))(ListEntry[3].Next, (unsigned int)a2);
    goto LABEL_13;
  }
  v21 = 0LL;
  v7 = 0;
  v8 = *(_QWORD *)(v3 + 128);
  v9 = 0;
  v10 = *(_BYTE *)(v8 + 4);
  if ( v10 )
    v9 = *(_DWORD *)(v8 + 96);
  v11 = 16LL * (unsigned int)(*(_DWORD *)a3 + v9);
  if ( !WfpPoolAllocNonPaged(v11, 0x46506C41u, &v21) )
  {
    v12 = v11;
    v13 = v21;
    memset(v21, 0, v12);
    if ( v10 )
    {
      if ( *(_DWORD *)(v8 + 96) )
      {
        do
        {
          v14 = v7++;
          v13[v14] = *(_OWORD *)(*(_QWORD *)(v8 + 104) + 16 * v14);
        }
        while ( v7 < *(_DWORD *)(v8 + 96) );
      }
      WfpPoolFree((void **)(v8 + 104));
      *(_QWORD *)(v8 + 104) = 0LL;
    }
    for ( i = 0; i < *(_DWORD *)a3; v13[v16] = *(_OWORD *)(*(_QWORD *)(a3 + 8) + 8 * v17) )
    {
      v16 = i + v7;
      v17 = 2LL * i++;
    }
    *(_DWORD *)(v8 + 96) = *(_DWORD *)a3;
    *(_QWORD *)(v8 + 104) = v13;
    *(_BYTE *)(v8 + 4) = 1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleDecrementWaitRef(v3 + 104);
  v18 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v18 >= *(_DWORD *)socketQueuePPLookasideList )
    v18 = (unsigned int)(*(_DWORD *)socketQueuePPLookasideList - 1);
  v19 = *(_QWORD *)(*((_QWORD *)socketQueuePPLookasideList + 4) + 8 * v18);
  if ( !*(_BYTE *)(v19 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)socketQueuePPLookasideList,
      *(_QWORD *)(*((_QWORD *)socketQueuePPLookasideList + 4) + 8 * v18));
  ++*(_DWORD *)(v19 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, ListEntry);
  ++*(_DWORD *)(v19 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v19 + 56))(ListEntry, v19);
}
