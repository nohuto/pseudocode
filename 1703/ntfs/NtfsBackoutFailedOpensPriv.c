/*
 * XREFs of NtfsBackoutFailedOpensPriv @ 0x1C010DBE8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0018820 (NtfsDecrementCleanupCounts.c)
 *     NtfsDeleteCcb @ 0x1C010DD2C (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C010DE30 (TxfCheckForFloaterDelete.c)
 */

__int64 __fastcall NtfsBackoutFailedOpensPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 **v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 result; // rax
  __int64 v17; // rax

  v9 = *(_QWORD *)(*a5 + 72LL);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v10 = *a5;
  if ( *(_QWORD *)(*a5 + 72LL) )
  {
    v11 = *(__int64 ***)(v10 + 64);
    v12 = (__int64 *)(v10 + 56);
    v13 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 || *v11 != v12 )
      __fastfail(3u);
    *v11 = v13;
    v13[1] = (__int64)v11;
    *(_QWORD *)(*a5 + 72LL) = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  IoRemoveShareAccess((PFILE_OBJECT)a2, (PSHARE_ACCESS)(a4 + 212));
  TxfCheckForFloaterDelete(*(_QWORD *)(a2 + 40), a4, *a5);
  v15 = *(int *)(*a5 + 4LL) < 0 && (*(_DWORD *)(*a5 + 8LL) & 2) == 0;
  NtfsDecrementCleanupCounts(v14, a4, v9, *(_DWORD *)(a2 + 80) & 8, v15);
  if ( *(_QWORD *)(*a5 + 80LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 136LL), 1u);
    v17 = *(_QWORD *)(*a5 + 80LL);
    if ( *(_DWORD *)(v17 + 36) )
    {
      --*(_DWORD *)(*(_QWORD *)(v17 + 8) + 12LL);
    }
    else
    {
      if ( v9 )
        --*(_DWORD *)(v9 + 32);
      --*(_WORD *)(*(_QWORD *)(a3 + 304) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(a4 + 512) + 36LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 136LL));
    *(_DWORD *)(*(_QWORD *)(*a5 + 80LL) + 4LL) |= 8u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
  }
  NtfsDecrementCloseCounts(a1, a4, v9, (*(_DWORD *)(a3 + 4) & 4) != 0, *(_WORD *)(a2 + 75) == 0, 1, 0LL);
  result = NtfsDeleteCcb(a3, a5);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  return result;
}
