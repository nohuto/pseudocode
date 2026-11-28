/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C01C4C6C
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F2D54 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1)
{
  __int64 v1; // rbp
  _QWORD *v3; // rsi
  _QWORD *i; // rbx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rbx
  void *v8; // rcx

  v1 = a1 + 144;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v3 = (_QWORD *)(a1 + 600);
  if ( (_QWORD *)*v3 != v3 )
  {
    for ( i = (_QWORD *)*v3; ; i = *(_QWORD **)(v5 + 8) )
    {
      v5 = (__int64)(i - 1);
      if ( (_QWORD *)(v5 + 8) == v3 )
        break;
      if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 88LL) + 4984LL),
          *(unsigned int *)(v5 + 200),
          v5);
        *(_DWORD *)(v5 + 4) &= ~0x20u;
        *(_DWORD *)(v5 + 200) = 0;
      }
    }
  }
  if ( *(_WORD *)a1 != 1796 )
  {
    v6 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 40LL);
    if ( (_QWORD *)*v6 != v6 )
    {
      v7 = *v6 - 48LL;
      while ( (_QWORD *)(v7 + 48) != v6 )
      {
        if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 4984LL),
            *(unsigned int *)(v7 + 200),
            v7);
          *(_DWORD *)(v7 + 4) &= ~0x20u;
          *(_DWORD *)(v7 + 200) = 0;
        }
        v7 = *(_QWORD *)(v7 + 48) - 48LL;
        v6 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 40LL);
      }
    }
  }
  FsRtlReleaseHeaderMutex(a1 + 104, v1);
  v8 = *(void **)(a1 + 640);
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  *(_DWORD *)(a1 + 648) = 0;
  ExFreePoolWithTag(v8, 0);
}
