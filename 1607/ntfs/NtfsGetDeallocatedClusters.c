/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1C00A84C8
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0114F2C (NtfsAllocateDeallocatedClusters.c)
 */

_QWORD *__fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  _QWORD *v7; // rbx
  int v8; // eax
  _QWORD *DeallocatedClusters; // rdi
  _QWORD *v11; // rax

  v3 = a2 + 1624;
  if ( *(_QWORD *)v3 == v3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD **)v3;
    if ( *(_QWORD *)v3 )
    {
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v7 + 2)) <= 0x200 )
      {
        v8 = *((_DWORD *)v7 + 14);
        if ( (v8 & 1) == 0 && (v8 & 0x30) == 0 && (!v7[6] || !a3) )
          return v7;
      }
    }
  }
  DeallocatedClusters = (_QWORD *)NtfsAllocateDeallocatedClusters(a1, a2);
  if ( DeallocatedClusters )
  {
    if ( v7 )
    {
      v7[5] = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
      *(_DWORD *)(a1 + 12) |= 0x4000000u;
    }
    v11 = *(_QWORD **)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
      __fastfail(3u);
    *DeallocatedClusters = v11;
    v7 = DeallocatedClusters;
    DeallocatedClusters[1] = v3;
    v11[1] = DeallocatedClusters;
    *(_QWORD *)v3 = DeallocatedClusters;
  }
  return v7;
}
