/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C01274D4
 * Callers:
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     OpenAttributesForRestart @ 0x1C01B1E84 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0006CC4 (NtfsInitializeNtfsMcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C012797C (NtfsCheckScbForCache.c)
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
  struct _FAST_MUTEX *v11; // rdi
  _DWORD *Fcb; // rbx
  _WORD *PoolWithTag; // rdi
  _QWORD *NextChildScb; // rax
  const void **v15; // rsi
  bool v16; // zf
  unsigned __int16 v17; // ax
  __int16 v18; // r14
  __int16 v19; // ax
  size_t v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  PVOID v25; // rax
  struct _KEVENT *v26; // rax
  __int16 v27; // dx
  PVOID v28; // rax
  __int16 v30; // [rsp+30h] [rbp-28h]
  _DWORD *v31; // [rsp+38h] [rbp-20h]

  v11 = (struct _FAST_MUTEX *)(a2 + 624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  Fcb = NtfsCreateFcb(a1, a2, 0LL, *a3, 2, 0LL);
  v31 = Fcb;
  KeReleaseGuardedMutex(v11);
  PoolWithTag = 0LL;
  if ( !a7 )
  {
    NextChildScb = NtfsGetNextChildScb((__int64)Fcb, 0LL, 1);
    v15 = a5;
    while ( 1 )
    {
      PoolWithTag = NextChildScb;
      if ( !NextChildScb )
        goto LABEL_15;
      if ( *((_DWORD *)NextChildScb + 60) == a4 )
      {
        if ( !a5 )
        {
          v16 = *((_WORD *)NextChildScb + 124) == 0;
          goto LABEL_10;
        }
        v17 = *(_WORD *)a5;
        if ( !*(_WORD *)a5 && !PoolWithTag[124] )
          goto LABEL_15;
        if ( v17 == PoolWithTag[124] )
        {
          v16 = memcmp(a5[1], *((const void **)PoolWithTag + 32), v17) == 0;
LABEL_10:
          if ( v16 )
            goto LABEL_15;
        }
      }
      NextChildScb = NtfsGetNextChildScb((__int64)Fcb, (__int64)PoolWithTag, 1);
    }
  }
  v15 = a5;
LABEL_15:
  if ( !PoolWithTag )
  {
    if ( a4 == 160 )
    {
      if ( *(_DWORD *)a3 == 5 )
        v18 = 1796;
      else
        v18 = 1795;
      v19 = 712;
    }
    else if ( *(_DWORD *)a3 <= 1u && (a4 == 128 || a4 == 176) )
    {
      v19 = 672;
      v18 = 1798;
    }
    else
    {
      v19 = 584;
      v18 = 1797;
    }
    v30 = v19;
    v20 = v19;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v19, 0x7466744Eu);
    memset(PoolWithTag, 0, v20);
    *PoolWithTag = v18;
    PoolWithTag[1] = v30;
    *((_DWORD *)PoolWithTag + 124) |= 0x10u;
    *((_QWORD *)PoolWithTag + 1) = *((_QWORD *)v31 + 12) + 64LL;
    v21 = PoolWithTag + 76;
    v22 = v31 + 14;
    v23 = *((_QWORD *)v31 + 7);
    if ( *(_DWORD **)(v23 + 8) != v31 + 14 )
      __fastfail(3u);
    *v21 = v23;
    *((_QWORD *)PoolWithTag + 20) = v22;
    *(_QWORD *)(v23 + 8) = v21;
    *v22 = v21;
    *((_QWORD *)PoolWithTag + 21) = v31;
    *((_QWORD *)PoolWithTag + 22) = a2;
    *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 232;
    *((_QWORD *)PoolWithTag + 58) = PoolWithTag + 232;
    *((_DWORD *)PoolWithTag + 60) = a4;
    v24 = v31[1];
    *((_BYTE *)PoolWithTag + 4) |= 0x40u;
    if ( (v24 & 4) == 0 )
    {
      *((_BYTE *)PoolWithTag + 6) |= 2u;
      *((_BYTE *)PoolWithTag + 7) = *((_BYTE *)PoolWithTag + 7) & 0xF | 0x30;
      *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
      *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
      *((_QWORD *)PoolWithTag + 9) = 0LL;
      *((_QWORD *)PoolWithTag + 10) = 0LL;
      *((_QWORD *)PoolWithTag + 11) = 0LL;
      *((_QWORD *)PoolWithTag + 12) = 0LL;
      if ( v31 != (_DWORD *)-304LL )
        *((_QWORD *)PoolWithTag + 10) = v31 + 76;
    }
    FsRtlInitializeEofLock(PoolWithTag + 52, PoolWithTag);
    if ( (unsigned __int16)(v18 - 1795) <= 2u )
      FsRtlInitializeOplock((POPLOCK)PoolWithTag + 11);
    if ( v18 == 1797 )
    {
      *((_QWORD *)PoolWithTag + 70) = PoolWithTag + 276;
      *((_QWORD *)PoolWithTag + 69) = PoolWithTag + 276;
      if ( v15
        && *(_QWORD *)(a2 + 1960) == *((_QWORD *)v31 + 1)
        && *(_WORD *)v15 == 4
        && *(_DWORD *)v15[1] == *(_DWORD *)L"$J" )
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
    }
    if ( v18 == 1798 )
    {
      FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 300), (POOL_TYPE)512);
      FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 316), (POOL_TYPE)512);
    }
    v25 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 34) = v25;
    memset(v25, 0, 0x48uLL);
    **((_WORD **)PoolWithTag + 34) = 1799;
    *(_WORD *)(*((_QWORD *)PoolWithTag + 34) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)PoolWithTag + 34) + 40LL) = a2;
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 34) + 68LL) = 0;
    v26 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 6) = v26;
    v26->Header.LockNV = 1;
    v26->Header.WaitListHead.Flink = 0LL;
    LODWORD(v26->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v26 + 1, SynchronizationEvent, 0);
    NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512);
    if ( v15 )
    {
      v27 = *(_WORD *)v15;
      if ( *(_WORD *)v15 )
      {
        if ( v27 == 8 && *(_QWORD *)v15[1] == *(_QWORD *)L"$I30" )
        {
          *(UNICODE_STRING *)(PoolWithTag + 124) = NtfsFileNameIndex;
        }
        else
        {
          PoolWithTag[124] = v27;
          PoolWithTag[125] = *(_WORD *)v15 + 2;
          v28 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v15 + 2LL, 0x7346744Eu);
          *((_QWORD *)PoolWithTag + 32) = v28;
          memmove(v28, v15[1], *(unsigned __int16 *)v15);
          *(_WORD *)(*((_QWORD *)PoolWithTag + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)v15 >> 1)) = 0;
        }
      }
    }
    NtfsCheckScbForCache(PoolWithTag);
    *((_DWORD *)PoolWithTag + 124) |= 0x20u;
    if ( (*(_DWORD *)(*((_QWORD *)v31 + 11) + 24LL) & 0x40000) != 0 )
      *((_DWORD *)PoolWithTag + 51) = 1;
  }
  return PoolWithTag;
}
