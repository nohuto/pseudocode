/*
 * XREFs of NtfsReleaseScbWithPaging @ 0x1C000C4D0
 * Callers:
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsFindPrefix @ 0x1C00C3100 (NtfsFindPrefix.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 */

void __fastcall NtfsReleaseScbWithPaging(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edx
  _QWORD *v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax

  v3 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(a1 + 20) )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 40);
    v6 = (_QWORD *)(a1 + 40);
    while ( *v6 != v3 )
    {
      ++v4;
      ++v6;
      if ( v4 >= 2 )
        goto LABEL_5;
    }
    NtfsReleasePagingResourcePriv(a1, v3);
    v11 = 2LL;
    do
    {
      if ( *v5 == v3 )
        *v5 = 0LL;
      ++v5;
      --v11;
    }
    while ( v11 );
  }
LABEL_5:
  v7 = v3 + 72;
  if ( *(_QWORD *)(v3 + 72) )
  {
    if ( *(_WORD *)(v3 + 32) != 1 )
      goto LABEL_15;
    if ( *(_DWORD *)(a1 + 20) )
      return;
    v9 = *(_QWORD *)v7;
    v10 = *(_QWORD **)(v3 + 80);
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || *v10 != v7 )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    *(_QWORD *)v7 = 0LL;
    NtfsFreeSnapshotsForFcb(a1, v3);
    if ( *(int *)(v3 + 160) < 0 )
    {
      *(_DWORD *)(a1 + 396) &= ~0x8000u;
      --*(_WORD *)(v3 + 32);
    }
    else
    {
LABEL_15:
      --*(_WORD *)(v3 + 32);
    }
  }
  if ( *(_WORD *)v3 == 1794 )
    v8 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 96) + 64LL);
  else
    v8 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v8);
}
