/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C013E868
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E2D44 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00B2558 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1C013EB60 (NtfsAcquireSystemFile.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  char v6; // r13
  char v7; // r15
  int v8; // r12d
  char v9; // si
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  char v14; // dl
  char v15; // al
  __int64 v16; // r8
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 result; // rax
  struct _ERESOURCE *v24; // rcx
  __int64 i; // rcx
  __int64 v26; // rsi
  _QWORD *NextChildScb; // rax
  bool v28; // zf
  PVOID RestartKey; // [rsp+20h] [rbp-58h] BYREF
  bool v30; // [rsp+80h] [rbp+8h]
  char v32; // [rsp+90h] [rbp+18h]
  volatile signed __int32 *v33; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v8 = a3 & 0x10;
  *(_DWORD *)(a1 + 8) |= 1u;
  v30 = (a3 & 8) != 0;
  v9 = a3 & 1;
  v32 = a3 & 1;
  LODWORD(v33) = a3 & 0x20;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  RestartKey = 0LL;
  while ( !v6 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v4 + 624), 1u);
    v11 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v4 + 1408), &RestartKey);
    v12 = (__int64)v11;
    if ( v11 )
      v12 = v11[1];
    ExReleaseResourceLite((PERESOURCE)(v4 + 624));
    if ( v7 )
    {
      if ( !v12 )
      {
        v7 = 0;
        v6 = 1;
        goto LABEL_43;
      }
LABEL_15:
      v13 = *(_QWORD *)(v12 + 304);
      v14 = 0;
      if ( v13 )
      {
        for ( i = *(_QWORD *)(v13 + 32); i; i = *(_QWORD *)(i + 72) )
        {
          if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
          {
            v14 = 1;
            break;
          }
        }
      }
      v15 = v14;
      if ( (*(_DWORD *)(v12 + 4) & 0x40000000) != 0 )
        v15 = 1;
      if ( v15 )
      {
        if ( v7 )
          goto LABEL_2;
        v9 = v32;
      }
      else
      {
        v9 = v32;
        if ( !v7 )
        {
LABEL_2:
          v9 = v32;
LABEL_3:
          v10 = *(_DWORD *)(v12 + 4);
          if ( (v10 & 0x100) == 0 )
          {
            if ( (v10 & 0x60000) == 0x20000 )
            {
              if ( !v8 )
              {
                if ( v6 )
                  goto LABEL_5;
                *(_QWORD *)(v12 + 296) = v3;
                v3 = v12;
              }
            }
            else
            {
LABEL_5:
              if ( *(_QWORD *)(v12 + 104)
                && (v8 && *(_QWORD *)(v12 + 304) || (_DWORD)v33 && (*(_DWORD *)(v12 + 16) & 1) != 0) )
              {
                NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
              }
              if ( v9 || (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, v12, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, v12, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 96) + 8LL));
                v26 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v12, v26, 0);
                  v26 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 96) + 8LL));
                v28 = v26 == 0;
                v9 = v32;
                if ( !v28 )
                {
                  NtfsReleaseFcb(a1, v12);
                  NtfsAcquireExclusiveFcb(a1, v12, 0LL, 1);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( v12 )
        goto LABEL_15;
      RestartKey = 0LL;
      v7 = 1;
LABEL_43:
      v9 = v32;
    }
  }
  if ( v3 )
  {
    v12 = v3;
    v3 = *(_QWORD *)(v3 + 296);
    goto LABEL_3;
  }
  TxfSeekFirstRM(v4, &v33);
  v17 = v33;
  if ( v33 )
  {
    do
    {
      v18 = *((_QWORD *)v17 + 10);
      if ( v18 )
      {
        if ( v8 )
        {
          v24 = *(struct _ERESOURCE **)(*(_QWORD *)(v18 + 168) + 104LL);
          if ( v24 )
            ExAcquireResourceExclusiveLite(v24, 1u);
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v17 + 10) + 168LL), 0LL, 1);
      }
      TxfSeekNextRm(&v33);
      v17 = v33;
    }
    while ( v33 );
    v4 = a2;
  }
  v19 = (_QWORD *)(v4 + 200);
  while ( v19 != (_QWORD *)(v4 + 40) )
  {
    v20 = *--v19;
    if ( *v19 && v20 != *(_QWORD *)(v4 + 72) && v20 != *(_QWORD *)(v4 + 48) )
    {
      LOBYTE(v16) = v30;
      NtfsAcquireSystemFile(a1, v20, v16);
    }
  }
  v21 = *(_QWORD *)(v4 + 48);
  if ( v21 )
  {
    LOBYTE(v16) = v30;
    NtfsAcquireSystemFile(a1, v21, v16);
  }
  v22 = *(_QWORD *)(v4 + 72);
  if ( v22 )
  {
    LOBYTE(v16) = v30;
    NtfsAcquireSystemFile(a1, v22, v16);
  }
  result = 1LL;
  ++*(_DWORD *)(v4 + 4848);
  return result;
}
