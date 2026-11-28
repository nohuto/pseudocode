/*
 * XREFs of NtfsDereferenceMftView @ 0x1C0103448
 * Callers:
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateRootFcb @ 0x1C0145DB0 (NtfsCreateRootFcb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 *     NtfsRepairClearInUse @ 0x1C01BBCCC (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsGetArrayAndCounterIdx @ 0x1C000C87C (NtfsGetArrayAndCounterIdx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C001C970 (NtfsMftViewAddToDelayedUnmap.c)
 */

void __fastcall NtfsDereferenceMftView(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v3; // rdi
  struct _FAST_MUTEX *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int16 v10; // cx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1 + 7424;
  LODWORD(v14) = 0;
  v15 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7424));
  NtfsGetArrayAndCounterIdx((_DWORD *)v3, a2, (unsigned int *)&v14, &v15);
  if ( (_DWORD)v14 == -1 )
    goto LABEL_8;
  if ( v15 == -1 )
    goto LABEL_8;
  v8 = *(_QWORD *)(v3 + 80) + 16LL * (unsigned int)v14;
  v9 = *(_QWORD *)(v8 + 8);
  if ( !v9 )
    goto LABEL_8;
  v10 = *(_WORD *)(v9 + 2LL * v15);
  if ( v10 )
    *(_WORD *)(v9 + 2LL * v15) = v10 - 1;
  if ( v10 != 1 )
  {
    v7 = (struct _FAST_MUTEX *)v3;
LABEL_8:
    ExReleaseFastMutex(v7);
    return;
  }
  if ( a3 )
  {
    --*(_WORD *)v8;
    NtfsMftViewAddToDelayedUnmap(a1, a2);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned int)*a2 << *(_BYTE *)(a1 + 484);
    if ( (*(_WORD *)v8)-- == 1 )
    {
      ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v8 + 8));
      *(_QWORD *)(v8 + 8) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)v3);
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 264);
      if ( v13 )
        CcUnmapFileOffsetFromSystemCache(v13, &v14, 0x40000LL, 0LL);
    }
  }
}
