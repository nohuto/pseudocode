/*
 * XREFs of NtfsReleaseScbWithPaging @ 0x1C0008DC0
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 */

void __fastcall NtfsReleaseScbWithPaging(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned int v5; // edx
  _QWORD *v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rax
  struct _ERESOURCE *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax

  v4 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(a1 + 20) )
  {
    v5 = 0;
    v6 = (_QWORD *)(a1 + 40);
    v7 = (_QWORD *)(a1 + 40);
    while ( *v7 != v4 )
    {
      ++v5;
      ++v7;
      if ( v5 >= 2 )
        goto LABEL_5;
    }
    v12 = v4;
    if ( *(_WORD *)v4 != 1794 )
      v12 = *(_QWORD *)(v4 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
    v13 = 2LL;
    do
    {
      if ( *v6 == v4 )
        *v6 = 0LL;
      ++v6;
      --v13;
    }
    while ( v13 );
  }
LABEL_5:
  v8 = v4 + 72;
  if ( *(_QWORD *)(v4 + 72) )
  {
    if ( *(_WORD *)(v4 + 32) != 1 )
      goto LABEL_15;
    if ( *(_DWORD *)(a1 + 20) )
      return;
    v10 = *(_QWORD *)v8;
    v11 = *(_QWORD **)(v4 + 80);
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || *v11 != v8 )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)v8 = 0LL;
    NtfsFreeSnapshotsForFcb(a1, v4, a3);
    if ( *(int *)(v4 + 160) < 0 )
    {
      *(_DWORD *)(a1 + 396) &= ~0x8000u;
      --*(_WORD *)(v4 + 32);
    }
    else
    {
LABEL_15:
      --*(_WORD *)(v4 + 32);
    }
  }
  if ( *(_WORD *)v4 == 1794 )
    v9 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
  else
    v9 = *(struct _ERESOURCE **)(v4 + 8);
  ExReleaseResourceLite(v9);
}
