/*
 * XREFs of NtfsReleaseScbWithPaging @ 0x1C000AA30
 * Callers:
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 */

void __fastcall NtfsReleaseScbWithPaging(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edx
  _QWORD *v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax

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
    v11 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v11 = *(_QWORD *)(v3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
    v12 = 2LL;
    do
    {
      if ( *v5 == v3 )
        *v5 = 0LL;
      ++v5;
      --v12;
    }
    while ( v12 );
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
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v10 = *(_QWORD **)(v3 + 80), *v10 != v7) )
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
