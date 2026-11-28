/*
 * XREFs of NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4
 * Callers:
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsInitializeMftZone @ 0x1C011BD1C (NtfsInitializeMftZone.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupLastNtfsMcbEntry(__int64 a1, LONGLONG *a2, LONGLONG *a3)
{
  char v6; // di
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r14

  v6 = 0;
  v7 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v8 = *(_QWORD *)(a1 + 24);
  v9 = 32LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1);
  v10 = *(_QWORD *)(v9 + v8 + 16);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + v8);
    if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 40), a2, a3) )
    {
      *a2 += v11;
    }
    else
    {
      *a2 = *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1) + *(_QWORD *)(a1 + 24) + 8);
      *a3 = -1LL;
    }
    v6 = 1;
  }
  else
  {
    *a3 = -1LL;
  }
  ExReleaseAutoExpandPushLockShared(v7, 0LL);
  return v6;
}
