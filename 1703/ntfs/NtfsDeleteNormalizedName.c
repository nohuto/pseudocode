/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C01E1AF8
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsClearRecursiveLcb @ 0x1C00EEBEC (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  __int64 i; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 j; // rax
  void *v11; // rcx

  v3 = a1 + 144;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144, a3);
  v5 = *(_QWORD *)(a1 + 600);
  if ( v5 != a1 + 600 )
  {
    for ( i = v5 - 8; i + 8 != a1 + 600; i = *(_QWORD *)(i + 8) - 8LL )
    {
      if ( (*(_DWORD *)(i + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 40) + 88LL) + 5032LL), *(_DWORD *)(i + 200), i);
        *(_DWORD *)(i + 4) &= ~0x20u;
        *(_DWORD *)(i + 200) = 0;
      }
    }
  }
  if ( *(_WORD *)a1 != 1796 )
  {
    v7 = *(_QWORD *)(a1 + 168);
    v8 = *(_QWORD *)(v7 + 40);
    if ( v8 != v7 + 40 )
    {
      v9 = v8 - 48;
      for ( j = v7 - 8; v9 != j; j = *(_QWORD *)(a1 + 168) - 8LL )
      {
        if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 88LL) + 5032LL), *(_DWORD *)(v9 + 200), v9);
          *(_DWORD *)(v9 + 4) &= ~0x20u;
          *(_DWORD *)(v9 + 200) = 0;
        }
        v9 = *(_QWORD *)(v9 + 48) - 48LL;
      }
    }
  }
  FsRtlReleaseHeaderMutex(a1 + 104, v3);
  v11 = *(void **)(a1 + 640);
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  *(_DWORD *)(a1 + 648) = 0;
  ExFreePoolWithTag(v11, 0);
}
