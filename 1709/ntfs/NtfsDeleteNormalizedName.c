/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C016FA34
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx
  __int64 i; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 j; // rax
  void *v9; // rcx

  v1 = a1 + 144;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v3 = *(_QWORD *)(a1 + 608);
  if ( v3 != a1 + 608 )
  {
    for ( i = v3 - 8; i + 8 != a1 + 608; i = *(_QWORD *)(i + 8) - 8LL )
    {
      if ( (*(_DWORD *)(i + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 48) + 88LL) + 4968LL), *(unsigned int *)(i + 208), i);
        *(_DWORD *)(i + 4) &= ~0x20u;
        *(_DWORD *)(i + 208) = 0;
      }
    }
  }
  if ( *(_WORD *)a1 != 1796 )
  {
    v5 = *(_QWORD *)(a1 + 168);
    v6 = *(_QWORD *)(v5 + 40);
    if ( v6 != v5 + 40 )
    {
      v7 = v6 - 56;
      for ( j = v5 - 16; v7 != j; j = *(_QWORD *)(a1 + 168) - 16LL )
      {
        if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 88LL) + 4968LL),
            *(unsigned int *)(v7 + 208),
            v7);
          *(_DWORD *)(v7 + 4) &= ~0x20u;
          *(_DWORD *)(v7 + 208) = 0;
        }
        v7 = *(_QWORD *)(v7 + 56) - 56LL;
      }
    }
  }
  FsRtlReleaseHeaderMutex(a1 + 104, v1);
  v9 = *(void **)(a1 + 648);
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_DWORD *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 656) = 0;
  ExFreePoolWithTag(v9, 0);
}
