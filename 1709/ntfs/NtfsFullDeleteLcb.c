/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C00C3DC0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     NtfsReplaceLinkInDir @ 0x1C01C10EC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdi
  _QWORD **v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // r8
  _QWORD *v20; // rdi

  if ( (*(_DWORD *)(*a3 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 88LL) + 4968LL),
      *(unsigned int *)(*a3 + 208),
      *a3);
    *(_DWORD *)(*a3 + 208) = 0;
    *(_DWORD *)(*a3 + 4) &= ~0x20u;
  }
  if ( a2 )
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v5 = *a3;
  if ( (*(_DWORD *)(*a3 + 4) & 8) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 24) + 632LL) = RtlDelete((PRTL_SPLAY_LINKS)(v5 + 88));
    *(_DWORD *)(v5 + 4) &= ~8u;
  }
  if ( (*(_DWORD *)(v5 + 4) & 4) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 24) + 624LL) = RtlDelete((PRTL_SPLAY_LINKS)(v5 + 128));
    *(_DWORD *)(v5 + 4) &= ~4u;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 96LL) + 8LL));
  v6 = (_QWORD **)(*a3 + 152);
  v7 = *v6;
  if ( *v6 != v6 )
  {
    do
    {
      v18 = v7 - 7;
      v7 = (_QWORD *)*v7;
      if ( v18[9] )
      {
        v19 = v18[7];
        if ( *(_QWORD **)(v19 + 8) != v18 + 7 || (v20 = (_QWORD *)v18[8], (_QWORD *)*v20 != v18 + 7) )
          __fastfail(3u);
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        v18[9] = 0LL;
      }
    }
    while ( v7 != (_QWORD *)(*a3 + 152) );
  }
  v8 = *a3 + 8;
  v9 = *(_QWORD *)v8;
  if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v10 = *(_QWORD **)(*a3 + 16), *v10 != v8) )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  v11 = *a3 + 56;
  v12 = *(_QWORD *)v11;
  if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v13 = *(_QWORD **)(*a3 + 64), *v13 != v11) )
    __fastfail(3u);
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 96LL) + 8LL));
  if ( a2 )
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  v14 = *(void **)(*a3 + 216);
  if ( v14 != (void *)(*a3 + 168) )
    ExFreePoolWithTag(v14, 0);
  *(_WORD *)*a3 = 0;
  v15 = *a3;
  v16 = *(_QWORD *)(*a3 + 48);
  if ( *a3 != v16 + 1056 && v15 != v16 + 1248 )
  {
    v17 = 59LL;
    if ( (v15 & 4) != 0 )
    {
      *(_DWORD *)v15 = -1163005939;
      v17 = 58LL;
      v15 += 4LL;
    }
    memset64((void *)v15, 0xBAADF00DBAADF00DuLL, v17 >> 1);
    if ( (v17 & 1) != 0 )
      *(_DWORD *)(v15 + 4 * v17 - 4) = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, (PVOID)*a3);
  }
  *a3 = 0LL;
}
