/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C009D170
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01D0F54 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSystemFile @ 0x1C009D430 (NtfsAcquireSystemFile.c)
 *     TxfSeekNextRm @ 0x1C00AFDF4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00AFE78 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  char v6; // r13
  char v7; // r15
  int v8; // r12d
  char v9; // si
  int v10; // eax
  __int64 i; // rcx
  int v12; // eax
  _QWORD *v13; // rax
  __int64 v14; // rbx
  char v15; // dl
  char v16; // al
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 result; // rax
  __int64 v25; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v27; // r8
  bool v28; // zf
  struct _ERESOURCE *v29; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-58h] BYREF
  bool v31; // [rsp+80h] [rbp+8h]
  char v33; // [rsp+90h] [rbp+18h]
  __int64 v34; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v8 = a3 & 0x10;
  *(_DWORD *)(a1 + 8) |= 1u;
  v31 = (a3 & 8) != 0;
  v9 = a3 & 1;
  v33 = a3 & 1;
  v10 = a3 & 0x20;
  LOBYTE(a3) = 1;
  LODWORD(v34) = v10;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  RestartKey = 0LL;
  while ( !v6 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v4 + 624), 1u);
    v13 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v4 + 1408), &RestartKey);
    v14 = (__int64)v13;
    if ( v13 )
      v14 = v13[1];
    ExReleaseResourceLite((PERESOURCE)(v4 + 624));
    if ( v7 )
    {
      if ( !v14 )
      {
        v7 = 0;
        v6 = 1;
        goto LABEL_41;
      }
LABEL_15:
      i = *(_QWORD *)(v14 + 304);
      v15 = 0;
      if ( i )
      {
        for ( i = *(_QWORD *)(i + 32); i; i = *(_QWORD *)(i + 72) )
        {
          if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
          {
            v15 = 1;
            break;
          }
        }
      }
      v16 = v15;
      if ( (*(_DWORD *)(v14 + 4) & 0x40000000) != 0 )
        v16 = 1;
      if ( v16 )
      {
        if ( v7 )
          goto LABEL_2;
        v9 = v33;
      }
      else
      {
        v9 = v33;
        if ( !v7 )
        {
LABEL_2:
          v9 = v33;
LABEL_3:
          v12 = *(_DWORD *)(v14 + 4);
          if ( (v12 & 0x100) == 0 )
          {
            if ( (v12 & 0x60000) == 0x20000 )
            {
              if ( !v8 )
              {
                if ( v6 )
                  goto LABEL_5;
                *(_QWORD *)(v14 + 296) = v3;
                v3 = v14;
              }
            }
            else
            {
LABEL_5:
              if ( *(_QWORD *)(v14 + 104)
                && (v8 && *(_QWORD *)(v14 + 304) || (_DWORD)v34 && (*(_DWORD *)(v14 + 16) & 1) != 0) )
              {
                NtfsAcquirePagingResourceExclusive(i, v14, 1u);
              }
              if ( v9 || (*(_DWORD *)(v14 + 160) & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, v14, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
                v25 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v14, v25, 0);
                  v25 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
                v28 = v25 == 0;
                v9 = v33;
                if ( !v28 )
                {
                  NtfsReleaseFcb(a1, v14, v27);
                  NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( v14 )
        goto LABEL_15;
      RestartKey = 0LL;
      v7 = 1;
LABEL_41:
      v9 = v33;
    }
  }
  if ( v3 )
  {
    v14 = v3;
    v3 = *(_QWORD *)(v3 + 296);
    goto LABEL_3;
  }
  TxfSeekFirstRM(v4, &v34);
  v18 = v34;
  if ( v34 )
  {
    do
    {
      v19 = *(_QWORD *)(v18 + 80);
      if ( v19 )
      {
        if ( v8 )
        {
          v29 = *(struct _ERESOURCE **)(*(_QWORD *)(v19 + 168) + 104LL);
          if ( v29 )
            ExAcquireResourceExclusiveLite(v29, 1u);
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v18 + 80) + 168LL), 0LL, 1);
      }
      TxfSeekNextRm(&v34);
      v18 = v34;
    }
    while ( v34 );
    v4 = a2;
  }
  v20 = (_QWORD *)(v4 + 200);
  while ( v20 != (_QWORD *)(v4 + 40) )
  {
    v21 = *--v20;
    if ( *v20 && v21 != *(_QWORD *)(v4 + 72) && v21 != *(_QWORD *)(v4 + 48) )
    {
      LOBYTE(v17) = v31;
      NtfsAcquireSystemFile(a1, v21, v17);
    }
  }
  v22 = *(_QWORD *)(v4 + 48);
  if ( v22 )
  {
    LOBYTE(v17) = v31;
    NtfsAcquireSystemFile(a1, v22, v17);
  }
  v23 = *(_QWORD *)(v4 + 72);
  if ( v23 )
  {
    LOBYTE(v17) = v31;
    NtfsAcquireSystemFile(a1, v23, v17);
  }
  result = 1LL;
  ++*(_DWORD *)(v4 + 4848);
  return result;
}
