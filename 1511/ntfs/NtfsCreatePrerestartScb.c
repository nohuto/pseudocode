/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C010E058
 * Callers:
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
 *     OpenAttributesForRestart @ 0x1C01B4494 (OpenAttributesForRestart.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001AFBC (NtfsInitializeNtfsMcb.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C010E474 (NtfsCheckScbForCache.c)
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
  __int16 v15; // r14
  __int16 v16; // ax
  size_t v17; // rbx
  _WORD *v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rbx
  PVOID v22; // rax
  struct _KEVENT *v23; // rax
  unsigned __int16 v25; // dx
  PVOID v26; // rax
  bool v27; // zf
  unsigned __int16 v28; // ax
  __int16 v29; // [rsp+30h] [rbp-38h]
  _DWORD *v30; // [rsp+38h] [rbp-30h]

  v11 = (struct _FAST_MUTEX *)(a2 + 616);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  Fcb = NtfsCreateFcb(a1, a2, 0LL, *a3, 2, 0LL);
  v30 = Fcb;
  KeReleaseGuardedMutex(v11);
  PoolWithTag = 0LL;
  if ( !a7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          NextChildScb = NtfsGetNextChildScb((__int64)Fcb, (__int64)PoolWithTag, 1);
          PoolWithTag = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_3;
        }
        while ( *((_DWORD *)NextChildScb + 60) != a4 );
        if ( a5 )
          break;
        v27 = *((_WORD *)NextChildScb + 124) == 0;
LABEL_42:
        if ( v27 )
          goto LABEL_3;
      }
      v28 = *(_WORD *)a5;
      if ( !*(_WORD *)a5 && !PoolWithTag[124] )
        break;
      if ( v28 == PoolWithTag[124] )
      {
        v27 = memcmp(a5[1], *((const void **)PoolWithTag + 32), v28) == 0;
        goto LABEL_42;
      }
    }
  }
LABEL_3:
  if ( !PoolWithTag )
  {
    if ( a4 == 160 )
    {
      if ( *(_DWORD *)a3 == 5 )
        v15 = 1796;
      else
        v15 = 1795;
      v16 = 712;
    }
    else if ( *(_DWORD *)a3 <= 1u && (a4 == 128 || a4 == 176) )
    {
      v16 = 672;
      v15 = 1798;
    }
    else
    {
      v15 = 1797;
      v16 = 584;
    }
    v29 = v16;
    v17 = v16;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16, 0x7466744Eu);
    memset(PoolWithTag, 0, v17);
    *PoolWithTag = v15;
    PoolWithTag[1] = v29;
    *((_DWORD *)PoolWithTag + 124) |= 0x10u;
    *((_QWORD *)PoolWithTag + 1) = *((_QWORD *)v30 + 12) + 64LL;
    v18 = PoolWithTag + 76;
    v19 = *((_QWORD *)v30 + 7);
    *((_QWORD *)PoolWithTag + 19) = v19;
    *((_QWORD *)PoolWithTag + 20) = v30 + 14;
    if ( *(_DWORD **)(v19 + 8) != v30 + 14 )
      __fastfail(3u);
    *(_QWORD *)(v19 + 8) = v18;
    *((_QWORD *)v30 + 7) = v18;
    *((_QWORD *)PoolWithTag + 21) = v30;
    *((_QWORD *)PoolWithTag + 22) = a2;
    *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 232;
    *((_QWORD *)PoolWithTag + 58) = PoolWithTag + 232;
    *((_DWORD *)PoolWithTag + 60) = a4;
    v20 = v30[1];
    *((_BYTE *)PoolWithTag + 4) |= 0x40u;
    if ( (v20 & 4) == 0 )
    {
      *((_BYTE *)PoolWithTag + 6) |= 2u;
      *((_BYTE *)PoolWithTag + 7) = *((_BYTE *)PoolWithTag + 7) & 0xF | 0x30;
      *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
      *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
      *((_QWORD *)PoolWithTag + 9) = 0LL;
      *((_QWORD *)PoolWithTag + 10) = 0LL;
      *((_QWORD *)PoolWithTag + 11) = 0LL;
      *((_QWORD *)PoolWithTag + 12) = 0LL;
      if ( v30 != (_DWORD *)-304LL )
        *((_QWORD *)PoolWithTag + 10) = v30 + 76;
    }
    FsRtlInitializeEofLock(PoolWithTag + 52, PoolWithTag);
    if ( (unsigned __int16)(v15 - 1795) <= 2u )
      FsRtlInitializeOplock((POPLOCK)PoolWithTag + 11);
    if ( v15 == 1797 )
    {
      *((_QWORD *)PoolWithTag + 70) = PoolWithTag + 276;
      *((_QWORD *)PoolWithTag + 69) = PoolWithTag + 276;
      if ( a5 )
      {
        v21 = a2;
        if ( *(_QWORD *)(a2 + 1952) == *((_QWORD *)v30 + 1) && *(_WORD *)a5 == 4 && *(_DWORD *)a5[1] == *(_DWORD *)L"$J" )
          *((_DWORD *)PoolWithTag + 124) |= 1u;
      }
      else
      {
        v21 = a2;
      }
    }
    else
    {
      *((_QWORD *)PoolWithTag + 68) = PoolWithTag + 268;
      *((_QWORD *)PoolWithTag + 67) = PoolWithTag + 268;
      v21 = a2;
      if ( a4 == 160 )
      {
        *((_DWORD *)PoolWithTag + 168) = a6;
        *((_QWORD *)PoolWithTag + 76) = PoolWithTag + 300;
        *((_QWORD *)PoolWithTag + 75) = PoolWithTag + 300;
      }
    }
    if ( v15 == 1798 )
    {
      FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 300), (POOL_TYPE)512);
      FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 316), (POOL_TYPE)512);
    }
    v22 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 34) = v22;
    memset(v22, 0, 0x48uLL);
    **((_WORD **)PoolWithTag + 34) = 1799;
    *(_WORD *)(*((_QWORD *)PoolWithTag + 34) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)PoolWithTag + 34) + 40LL) = v21;
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 34) + 68LL) = 0;
    v23 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 6) = v23;
    v23->Header.LockNV = 1;
    v23->Header.WaitListHead.Flink = 0LL;
    LODWORD(v23->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v23 + 1, SynchronizationEvent, 0);
    NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512);
    if ( a5 )
    {
      v25 = *(_WORD *)a5;
      if ( *(_WORD *)a5 )
      {
        if ( v25 == 8 && *(_QWORD *)a5[1] == *(_QWORD *)L"$I30" )
        {
          *(UNICODE_STRING *)(PoolWithTag + 124) = NtfsFileNameIndex;
        }
        else
        {
          PoolWithTag[124] = v25;
          PoolWithTag[125] = *(_WORD *)a5 + 2;
          v26 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a5 + 2LL, 0x7346744Eu);
          *((_QWORD *)PoolWithTag + 32) = v26;
          memmove(v26, a5[1], *(unsigned __int16 *)a5);
          *(_WORD *)(*((_QWORD *)PoolWithTag + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)a5 >> 1)) = 0;
        }
      }
    }
    NtfsCheckScbForCache(PoolWithTag);
    *((_DWORD *)PoolWithTag + 124) |= 0x20u;
  }
  return PoolWithTag;
}
