/*
 * XREFs of NtfsReferenceMftView @ 0x1C00C3DBC
 * Callers:
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C0145DB0 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C000C87C (NtfsGetArrayAndCounterIdx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C003E158 (NtfsMftViewExpandCounterArrayHeads.c)
 */

void __fastcall NtfsReferenceMftView(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r9
  int v8; // edx
  PVOID v9; // rax
  __int64 v10; // [rsp+0h] [rbp-48h] BYREF
  char v11; // [rsp+20h] [rbp-28h]
  __int64 *v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h]

  v12 = &v10;
  v4 = a1 + 7424;
  v15 = a1 + 7424;
  v11 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7424));
  v11 = 1;
  NtfsGetArrayAndCounterIdx((_DWORD *)v4, a2, &v14, &v13);
  v5 = v14;
  if ( v14 == -1 || v13 == -1 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v11 = 0;
    local_unwind_0();
  }
  else
  {
    if ( v14 >= *(_DWORD *)(v4 + 72) )
      NtfsMftViewExpandCounterArrayHeads(a1, v14);
    v6 = *(_QWORD *)(v4 + 80) + 16 * v5;
    if ( !*(_QWORD *)(v6 + 8) )
    {
      v9 = ExAllocateFromNPagedLookasideList(&NtfsMftViewReferenceLookasideList);
      *(_QWORD *)(v6 + 8) = v9;
      memset(v9, 0, 0x2000uLL);
      *(_WORD *)v6 = 0;
    }
    v7 = *(_QWORD *)(v6 + 8);
    v8 = *(unsigned __int16 *)(v7 + 2LL * v13);
    if ( __OFSUB__(v8, v8 + 1) )
      *(_BYTE *)(v6 + 2) = 1;
    else
      *(_WORD *)(v7 + 2LL * v13) = v8 + 1;
    if ( !(_WORD)v8 )
      ++*(_WORD *)v6;
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v11 = 0;
  }
}
