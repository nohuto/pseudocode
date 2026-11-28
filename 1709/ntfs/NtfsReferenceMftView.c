/*
 * XREFs of NtfsReferenceMftView @ 0x1C00C5980
 * Callers:
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C01258E4 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C000AB30 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0045864 (NtfsMftViewExpandCounterArrayHeads.c)
 */

void __fastcall NtfsReferenceMftView(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rbx
  _WORD *v8; // r8
  PVOID v10; // rax
  __int64 v11; // [rsp+0h] [rbp-48h] BYREF
  char v12; // [rsp+20h] [rbp-28h]
  __int64 *v13; // [rsp+28h] [rbp-20h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h]

  v13 = &v11;
  v4 = a1 + 7408;
  v16 = a1 + 7408;
  v12 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7408));
  v12 = 1;
  NtfsGetArrayAndCounterIdx((_DWORD *)v4, a2, &v14, &v15);
  v5 = v14;
  if ( v14 == -1 || (v6 = v15, v15 == -1) )
  {
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v12 = 0;
    local_unwind_0();
  }
  else
  {
    if ( v14 >= *(_DWORD *)(v4 + 72) )
      NtfsMftViewExpandCounterArrayHeads(a1, v14);
    v7 = *(_QWORD *)(v4 + 80) + 16 * v5;
    if ( !*(_QWORD *)(v7 + 8) )
    {
      v10 = ExAllocateFromNPagedLookasideList(&NtfsMftViewReferenceLookasideList);
      *(_QWORD *)(v7 + 8) = v10;
      memset(v10, 0, 0x2000uLL);
      *(_WORD *)v7 = 0;
    }
    v8 = (_WORD *)(*(_QWORD *)(v7 + 8) + 2 * v6);
    if ( !(*v8)++ )
      ++*(_WORD *)v7;
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v12 = 0;
  }
}
