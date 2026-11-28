/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C0123C88
 * Callers:
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     OpenAttributesForRestart @ 0x1C01CFA60 (OpenAttributesForRestart.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0008D3C (NtfsInitializeNtfsMcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C0124054 (NtfsCheckScbForCache.c)
 */

_WORD *__fastcall NtfsCreatePrerestartScb(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        const void **a5,
        int a6,
        char a7)
{
  __int64 Fcb; // r15
  _WORD *PoolWithTag; // rdi
  _QWORD *NextChildScb; // rax
  __int16 v13; // bp
  unsigned __int16 v14; // r12
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  char v19; // al
  PVOID v20; // rax
  struct _KEVENT *v21; // rax
  unsigned __int16 v23; // dx
  PVOID v24; // rax
  bool v25; // zf
  unsigned __int16 v26; // ax

  Fcb = NtfsCreateFcb(a1, a2, 0LL, *a3, 2, 0LL);
  PoolWithTag = 0LL;
  if ( !a7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          NextChildScb = NtfsGetNextChildScb(Fcb, (__int64)PoolWithTag, 1);
          PoolWithTag = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_3;
        }
        while ( *((_DWORD *)NextChildScb + 60) != a4 );
        if ( a5 )
          break;
        v25 = *((_WORD *)NextChildScb + 124) == 0;
LABEL_36:
        if ( v25 )
          return PoolWithTag;
      }
      v26 = *(_WORD *)a5;
      if ( !*(_WORD *)a5 && !PoolWithTag[124] )
        return PoolWithTag;
      if ( v26 == PoolWithTag[124] )
      {
        v25 = memcmp(a5[1], *((const void **)PoolWithTag + 32), v26) == 0;
        goto LABEL_36;
      }
    }
  }
LABEL_3:
  if ( a4 == 160 )
  {
    v14 = 712;
    v13 = 1796 - (*(_DWORD *)a3 != 5);
  }
  else if ( *(_DWORD *)a3 <= 1u && (a4 == 128 || a4 == 176) )
  {
    v13 = 1798;
    v14 = 672;
  }
  else
  {
    v13 = 1797;
    v14 = 584;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v14, 0x7466744Eu);
  memset(PoolWithTag, 0, v14);
  *((_DWORD *)PoolWithTag + 124) |= 0x10u;
  v15 = (_QWORD *)(Fcb + 56);
  *PoolWithTag = v13;
  PoolWithTag[1] = v14;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(Fcb + 96) + 64LL;
  v16 = PoolWithTag + 76;
  v17 = *(_QWORD *)(Fcb + 56);
  if ( *(_QWORD *)(v17 + 8) != Fcb + 56 )
    __fastfail(3u);
  *v16 = v17;
  *((_QWORD *)PoolWithTag + 20) = v15;
  *(_QWORD *)(v17 + 8) = v16;
  *v15 = v16;
  *((_QWORD *)PoolWithTag + 21) = Fcb;
  *((_QWORD *)PoolWithTag + 22) = a2;
  *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 232;
  *((_QWORD *)PoolWithTag + 58) = PoolWithTag + 232;
  *((_DWORD *)PoolWithTag + 60) = a4;
  v18 = *(_DWORD *)(Fcb + 4);
  *((_BYTE *)PoolWithTag + 4) |= 0x40u;
  if ( (v18 & 4) == 0 )
  {
    v19 = *((_BYTE *)PoolWithTag + 7);
    *((_BYTE *)PoolWithTag + 6) |= 2u;
    *((_BYTE *)PoolWithTag + 7) = v19 & 0xF | 0x30;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
    *((_QWORD *)PoolWithTag + 9) = 0LL;
    *((_QWORD *)PoolWithTag + 10) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
    if ( Fcb != -312 )
      *((_QWORD *)PoolWithTag + 10) = Fcb + 312;
  }
  FsRtlInitializeEofLock(PoolWithTag + 52, PoolWithTag);
  if ( (unsigned __int16)(v13 - 1795) <= 2u )
    FsRtlInitializeOplock((POPLOCK)PoolWithTag + 11);
  if ( v13 == 1797 )
  {
    *((_QWORD *)PoolWithTag + 70) = PoolWithTag + 276;
    *((_QWORD *)PoolWithTag + 69) = PoolWithTag + 276;
    if ( a5
      && *(_QWORD *)(a2 + 2008) == *(_QWORD *)(Fcb + 8)
      && *(_WORD *)a5 == 4
      && *(_DWORD *)a5[1] == *(_DWORD *)L"$J" )
    {
      *((_DWORD *)PoolWithTag + 124) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)PoolWithTag + 68) = PoolWithTag + 268;
    *((_QWORD *)PoolWithTag + 67) = PoolWithTag + 268;
    if ( a4 == 160 )
    {
      *((_DWORD *)PoolWithTag + 168) = a6;
      *((_QWORD *)PoolWithTag + 76) = PoolWithTag + 300;
      *((_QWORD *)PoolWithTag + 75) = PoolWithTag + 300;
    }
    if ( v13 == 1798 )
    {
      FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 300), (POOL_TYPE)512);
      FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 316), (POOL_TYPE)512);
    }
  }
  v20 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 34) = v20;
  memset(v20, 0, 0x48uLL);
  **((_WORD **)PoolWithTag + 34) = 1799;
  *(_WORD *)(*((_QWORD *)PoolWithTag + 34) + 2LL) = 72;
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 34) + 40LL) = a2;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 34) + 68LL) = 0;
  v21 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 6) = v21;
  v21->Header.LockNV = 1;
  v21->Header.WaitListHead.Flink = 0LL;
  LODWORD(v21->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v21 + 1, SynchronizationEvent, 0);
  NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512);
  if ( a5 )
  {
    v23 = *(_WORD *)a5;
    if ( *(_WORD *)a5 )
    {
      if ( v23 == 8 && *(_QWORD *)a5[1] == *(_QWORD *)L"$I30" )
      {
        *(UNICODE_STRING *)(PoolWithTag + 124) = NtfsFileNameIndex;
      }
      else
      {
        PoolWithTag[124] = v23;
        PoolWithTag[125] = *(_WORD *)a5 + 2;
        v24 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a5 + 2LL, 0x7346744Eu);
        *((_QWORD *)PoolWithTag + 32) = v24;
        memmove(v24, a5[1], *(unsigned __int16 *)a5);
        *(_WORD *)(*((_QWORD *)PoolWithTag + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)a5 >> 1)) = 0;
      }
    }
  }
  NtfsCheckScbForCache(PoolWithTag);
  *((_DWORD *)PoolWithTag + 124) |= 0x20u;
  if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 88) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)PoolWithTag + 51) = 1;
  return PoolWithTag;
}
