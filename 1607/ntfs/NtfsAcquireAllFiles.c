/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C01B0FD8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B3690 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C011BA3C (NtfsGetNextFcbTableEntry.c)
 *     NtfsAcquireSystemFile @ 0x1C01B1334 (NtfsAcquireSystemFile.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  char v6; // r13
  char v7; // r15
  bool v8; // bl
  bool v9; // r12
  __int64 i; // rcx
  _QWORD *NextFcbTableEntry; // rdi
  char v12; // dl
  char v13; // al
  int v14; // eax
  __int64 v15; // rbx
  _QWORD *NextChildScb; // rax
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // rax
  struct _ERESOURCE *v20; // rcx
  volatile signed __int32 *v21; // rbx
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 result; // rax
  bool v27; // [rsp+70h] [rbp+8h]
  volatile signed __int32 *v28; // [rsp+78h] [rbp+10h] BYREF
  bool v29; // [rsp+80h] [rbp+18h]
  PVOID v30; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  v6 = 0;
  v7 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  LOBYTE(v28) = a3 & 1;
  v8 = (a3 & 0x20) != 0;
  v29 = v8;
  v9 = (a3 & 0x10) != 0;
  v27 = (a3 & 8) != 0;
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)a2, 1);
  v30 = 0LL;
  while ( !v6 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, &v30);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    if ( !v7 )
    {
      if ( !NextFcbTableEntry )
      {
        v30 = 0LL;
        v7 = 1;
        goto LABEL_6;
      }
      goto LABEL_9;
    }
    if ( NextFcbTableEntry )
    {
LABEL_9:
      i = NextFcbTableEntry[37];
      v12 = 0;
      if ( i )
      {
        for ( i = *(_QWORD *)(i + 32); i; i = *(_QWORD *)(i + 72) )
        {
          if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
          {
            v12 = 1;
            break;
          }
        }
      }
      v13 = v12;
      if ( (*((_DWORD *)NextFcbTableEntry + 1) & 0x40000000) != 0 )
        v13 = 1;
      if ( v13 )
      {
        if ( v7 )
          goto LABEL_20;
        v8 = v29;
      }
      else
      {
        v8 = v29;
        if ( !v7 )
        {
LABEL_20:
          v8 = v29;
LABEL_21:
          v14 = *((_DWORD *)NextFcbTableEntry + 1);
          if ( (v14 & 0x100) == 0 )
          {
            if ( (v14 & 0x60000) == 0x20000 )
            {
              if ( !v9 )
              {
                if ( v6 )
                  goto LABEL_31;
                NextFcbTableEntry[36] = v3;
                v3 = NextFcbTableEntry;
              }
            }
            else
            {
LABEL_31:
              if ( NextFcbTableEntry[13] && (v9 && NextFcbTableEntry[37] || v8 && (NextFcbTableEntry[2] & 1) != 0) )
                NtfsAcquirePagingResourceExclusive(i, (__int64)NextFcbTableEntry, 1u);
              if ( (_BYTE)v28 || (NextFcbTableEntry[20] & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(NextFcbTableEntry[12] + 8LL));
                v15 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb((__int64)NextFcbTableEntry, v15, 0);
                  v15 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(NextFcbTableEntry[12] + 8LL));
                v17 = v15 == 0;
                v8 = v29;
                if ( !v17 )
                {
                  NtfsReleaseFcb(a1, (__int64)NextFcbTableEntry);
                  NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v7 = 0;
      v6 = 1;
LABEL_6:
      v8 = v29;
    }
  }
  if ( v3 )
  {
    NextFcbTableEntry = v3;
    v3 = (_QWORD *)v3[36];
    goto LABEL_21;
  }
  TxfSeekFirstRM((struct _FAST_MUTEX *)a2, &v28);
  while ( 1 )
  {
    v21 = v28;
    if ( !v28 )
      break;
    v19 = *((_QWORD *)v28 + 10);
    if ( v19 )
    {
      if ( v9 )
      {
        v20 = *(struct _ERESOURCE **)(*(_QWORD *)(v19 + 168) + 104LL);
        if ( v20 )
          ExAcquireResourceExclusiveLite(v20, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v21 + 10) + 168LL), 0LL, 1);
    }
    TxfSeekNextRm(&v28);
  }
  v22 = (_QWORD *)(a2 + 200);
  while ( v22 != (_QWORD *)(a2 + 40) )
  {
    v23 = *--v22;
    if ( *v22 && v23 != *(_QWORD *)(a2 + 72) && v23 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v18) = v27;
      NtfsAcquireSystemFile(a1, v23, v18);
    }
  }
  v24 = *(_QWORD *)(a2 + 48);
  if ( v24 )
  {
    LOBYTE(v18) = v27;
    NtfsAcquireSystemFile(a1, v24, v18);
  }
  v25 = *(_QWORD *)(a2 + 72);
  if ( v25 )
  {
    LOBYTE(v18) = v27;
    NtfsAcquireSystemFile(a1, v25, v18);
  }
  result = 1LL;
  ++*(_DWORD *)(a2 + 4800);
  return result;
}
