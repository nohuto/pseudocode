/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C00C19C0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     NtfsReplaceLinkInDir @ 0x1C01ADAAC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, PVOID *a2, __int64 a3)
{
  _QWORD *v4; // rdx
  char *v6; // rdi
  _QWORD **v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  char *v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rdi

  v4 = *a2;
  if ( (*((_DWORD *)v4 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(*(_QWORD *)(v4[5] + 88LL) + 5032LL, *((unsigned int *)v4 + 50), v4);
    *((_DWORD *)*a2 + 50) = 0;
    *((_DWORD *)*a2 + 1) &= ~0x20u;
  }
  if ( a1 )
    FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144, a3);
  v6 = (char *)*a2;
  if ( (*((_DWORD *)*a2 + 1) & 8) != 0 )
  {
    *(_QWORD *)(*((_QWORD *)v6 + 3) + 624LL) = RtlDelete((PRTL_SPLAY_LINKS)(v6 + 80));
    *((_DWORD *)v6 + 1) &= ~8u;
  }
  if ( (*((_DWORD *)v6 + 1) & 4) != 0 )
  {
    *(_QWORD *)(*((_QWORD *)v6 + 3) + 616LL) = RtlDelete((PRTL_SPLAY_LINKS)v6 + 5);
    *((_DWORD *)v6 + 1) &= ~4u;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a2 + 5) + 96LL) + 8LL));
  v7 = (_QWORD **)((char *)*a2 + 144);
  v8 = *v7;
  if ( *v7 != v7 )
  {
    do
    {
      v19 = v8 - 7;
      v8 = (_QWORD *)*v8;
      if ( v19[9] )
      {
        v20 = v19[7];
        v21 = (_QWORD *)v19[8];
        if ( *(_QWORD **)(v20 + 8) != v19 + 7 || (_QWORD *)*v21 != v19 + 7 )
          __fastfail(3u);
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        v19[9] = 0LL;
      }
    }
    while ( v8 != (_QWORD *)((char *)*a2 + 144) );
  }
  v9 = (__int64)*a2 + 8;
  v10 = *(_QWORD *)v9;
  v11 = (_QWORD *)*((_QWORD *)*a2 + 2);
  if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 || *v11 != v9 )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  v12 = (__int64)*a2 + 48;
  v13 = *(_QWORD *)v12;
  v14 = (_QWORD *)*((_QWORD *)*a2 + 7);
  if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || *v14 != v12 )
    __fastfail(3u);
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a2 + 5) + 96LL) + 8LL));
  if ( a1 )
    FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
  v15 = (char *)*((_QWORD *)*a2 + 26);
  if ( v15 != (char *)*a2 + 160 )
    ExFreePoolWithTag(v15, 0);
  *(_WORD *)*a2 = 0;
  v16 = *a2;
  v17 = *((_QWORD *)*a2 + 5);
  if ( *a2 != (PVOID)(v17 + 1040) && v16 != (_DWORD *)(v17 + 1240) )
  {
    v18 = 57LL;
    if ( ((unsigned __int8)v16 & 4) != 0 )
    {
      *v16 = -1163005939;
      v18 = 56LL;
      ++v16;
    }
    memset64(v16, 0xBAADF00DBAADF00DuLL, v18 >> 1);
    if ( (v18 & 1) != 0 )
      v16[v18 - 1] = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, *a2);
  }
  *a2 = 0LL;
}
