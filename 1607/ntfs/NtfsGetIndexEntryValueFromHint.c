/*
 * XREFs of NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C
 * Callers:
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C0005138 (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 */

char __fastcall NtfsGetIndexEntryValueFromHint(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3,
        char *a4,
        __int64 *a5,
        _WORD *a6,
        bool *a7)
{
  _QWORD *v7; // r13
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // r10
  char *v12; // r15
  char v13; // r12
  int v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 NextParentLcb; // rax
  unsigned int v19; // r13d
  char *PoolWithTag; // rax
  int v21; // r8d
  int v22; // r8d
  int v23; // r8d
  _DWORD *Fcb; // rax
  char v25; // di
  _QWORD *NextChildScb; // rax
  char v27; // bl
  char v29; // [rsp+30h] [rbp-78h]
  __int128 v30; // [rsp+48h] [rbp-60h]
  __int128 v31; // [rsp+58h] [rbp-50h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B8h] [rbp+10h] BYREF
  _QWORD *v33; // [rsp+C0h] [rbp+18h]
  char *v34; // [rsp+C8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v7 = a3;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v29 = 0;
  if ( !a2 || !*(_DWORD *)a2 )
    return 0;
  v30 = *a2;
  v31 = a2[1];
  v14 = *a2;
  if ( v14 == 1 )
  {
    if ( !*((_QWORD *)&v30 + 1) )
      goto LABEL_53;
    v19 = *(unsigned __int16 *)v31 + 66;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v19, 0x4946744Eu);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_53;
    memset(PoolWithTag, 0, v19);
    *(_QWORD *)v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v30 + 1) + 168LL) + 8LL);
    v12[64] = (unsigned __int64)*(unsigned __int16 *)v31 >> 1;
    v12[65] = BYTE8(v31);
    memmove(v12 + 66, *(const void **)(v31 + 8), *(unsigned __int16 *)v31);
    v14 = 6;
    v15 = (__int64)v12;
    v7 = v33;
    v9 = 0LL;
    goto LABEL_25;
  }
  if ( (unsigned int)*a2 == 2 )
  {
    if ( !(_QWORD)v31 )
      goto LABEL_53;
    v16 = *(_QWORD *)(v31 + 32);
    if ( v16 )
    {
      v15 = *(_QWORD *)(v16 + 72);
      if ( v15 )
      {
        v14 = 5;
        goto LABEL_25;
      }
    }
    v17 = *(_QWORD *)(v31 + 24);
    if ( !v17 )
      goto LABEL_53;
    v15 = *(_QWORD *)(v17 + 168);
    goto LABEL_15;
  }
  v15 = *((_QWORD *)a2 + 2);
  if ( (unsigned int)*a2 == 3 )
  {
LABEL_15:
    if ( !v15 )
      goto LABEL_53;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v15, v11);
      v11 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( !*((_QWORD *)&v30 + 1) || *(_QWORD *)(NextParentLcb + 24) == *((_QWORD *)&v30 + 1) )
      {
        v14 = 5;
        v15 = NextParentLcb;
        break;
      }
    }
    if ( v14 == 3 )
      goto LABEL_53;
    goto LABEL_25;
  }
  if ( (unsigned int)*a2 == 8 )
  {
    if ( !(_QWORD)v31 )
      goto LABEL_53;
    v14 = 6;
    v15 = v31 + 16;
  }
LABEL_25:
  v21 = v14 - 4;
  if ( !v21 )
  {
    if ( !v15 )
      goto LABEL_53;
    v15 = *(_QWORD *)(v15 + 72);
    if ( !v15 )
      goto LABEL_53;
    goto LABEL_32;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
LABEL_32:
    if ( !v15 )
      goto LABEL_53;
    if ( *((_QWORD *)&v30 + 1) == v9 )
      *((_QWORD *)&v30 + 1) = *(_QWORD *)(v15 + 24);
    v15 = *(_QWORD *)(v15 + 208);
    goto LABEL_36;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
LABEL_36:
    if ( !v15 )
      goto LABEL_53;
    if ( *((_QWORD *)&v30 + 1) == v9 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0LL, *(_QWORD *)v15, 2, (char *)&SearchResult);
      v10 = (__int64)Fcb;
      if ( (SearchResult & 1) == 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        v13 = 0;
        NtfsTeardownStructures(a1, v10, 0LL, 1u, 0LL);
        goto LABEL_53;
      }
      ++Fcb[7];
      v25 = 1;
      v29 = 1;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      v13 = 0;
      NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
      NextChildScb = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v10, (__int64)NextChildScb, 0);
        if ( !NextChildScb )
          break;
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
        {
          *((_QWORD *)&v30 + 1) = NextChildScb;
          break;
        }
      }
      NtfsReleaseFcb(a1, v10);
      if ( !*((_QWORD *)&v30 + 1) )
        goto LABEL_54;
    }
    WORD4(v31) = 2 * *(unsigned __int8 *)(v15 + 64) + 66;
LABEL_48:
    if ( v15 && *((_QWORD *)&v30 + 1) )
    {
      *v7 = *((_QWORD *)&v30 + 1);
      *a5 = v15;
      if ( a6 )
        *a6 = WORD4(v31);
      v27 = 1;
      v25 = v29;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( v23 == 1 )
    goto LABEL_48;
LABEL_53:
  v25 = v29;
LABEL_54:
  v27 = 0;
LABEL_55:
  if ( v27 )
  {
    *v34 = v25;
    *a7 = v12 != 0LL;
  }
  else
  {
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
    if ( v25 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      v13 = 1;
      --*(_DWORD *)(v10 + 28);
    }
  }
  if ( v13 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
  return v27;
}
