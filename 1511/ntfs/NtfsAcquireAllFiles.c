/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C0132080
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B56E0 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     TxfSeekNextRm @ 0x1C0099324 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00993A0 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1C013238C (NtfsAcquireSystemFile.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  char v6; // r13
  char v7; // r15
  bool v8; // si
  bool v9; // r12
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // dl
  char v14; // cl
  int v15; // eax
  __int64 v16; // r8
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 i; // rcx
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rsi
  _QWORD *NextChildScb; // rax
  bool v28; // zf
  PVOID RestartKey; // [rsp+20h] [rbp-58h] BYREF
  bool v30; // [rsp+80h] [rbp+8h]
  bool v32; // [rsp+90h] [rbp+18h]
  volatile signed __int32 *v33; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = a2;
  v6 = 0;
  v7 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  LOBYTE(v33) = a3 & 1;
  v8 = (a3 & 0x20) != 0;
  v32 = v8;
  v9 = (a3 & 0x10) != 0;
  v30 = (a3 & 8) != 0;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  RestartKey = 0LL;
  while ( !v6 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 616));
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v5 + 1352), &RestartKey);
    v11 = (__int64)v10;
    if ( v10 )
      v11 = v10[1];
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 616));
    if ( v7 )
    {
      if ( !v11 )
      {
        v7 = 0;
        v6 = 1;
        goto LABEL_40;
      }
    }
    else if ( !v11 )
    {
      RestartKey = 0LL;
      v7 = 1;
      goto LABEL_40;
    }
    v12 = *(_QWORD *)(v11 + 296);
    v13 = 0;
    if ( v12 )
    {
      for ( i = *(_QWORD *)(v12 + 32); i; i = *(_QWORD *)(i + 72) )
      {
        if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
        {
          v13 = 1;
          break;
        }
      }
    }
    v14 = v13;
    if ( (*(_DWORD *)(v11 + 4) & 0x40000000) != 0 )
      v14 = 1;
    if ( v14 )
    {
      if ( v7 )
        goto LABEL_12;
LABEL_40:
      v8 = v32;
    }
    else
    {
      v8 = v32;
      if ( !v7 )
      {
LABEL_12:
        v8 = v32;
LABEL_13:
        v15 = *(_DWORD *)(v11 + 4);
        if ( (v15 & 0x100) == 0 )
        {
          if ( (v15 & 0x60000) != 0x20000 )
            goto LABEL_15;
          if ( !v9 )
          {
            if ( v6 )
            {
LABEL_15:
              if ( *(_QWORD *)(v11 + 104) && (v9 && *(_QWORD *)(v11 + 296) || v8 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
                NtfsAcquirePagingResourceExclusive(1LL, v11, 1u);
              if ( (_BYTE)v33 || (*(_DWORD *)(v11 + 160) & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
                v26 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v11, v26, 0);
                  v26 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
                v28 = v26 == 0;
                v8 = v32;
                if ( !v28 )
                {
                  NtfsReleaseFcb(a1, v11);
                  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
                  goto LABEL_40;
                }
              }
            }
            else
            {
              *(_QWORD *)(v11 + 288) = v4;
              v4 = v11;
            }
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v11 = v4;
    v4 = *(_QWORD *)(v4 + 288);
    goto LABEL_13;
  }
  TxfSeekFirstRM(v5, &v33);
  v17 = v33;
  if ( v33 )
  {
    do
    {
      v18 = *((_QWORD *)v17 + 10);
      if ( v18 )
      {
        if ( v9 )
        {
          v25 = *(struct _ERESOURCE **)(*(_QWORD *)(v18 + 168) + 104LL);
          if ( v25 )
            ExAcquireResourceExclusiveLite(v25, 1u);
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v17 + 10) + 168LL), 0LL, 1);
      }
      TxfSeekNextRm(&v33);
      v17 = v33;
    }
    while ( v33 );
    v5 = a2;
  }
  v19 = (_QWORD *)(v5 + 192);
  while ( v19 != (_QWORD *)(v5 + 40) )
  {
    v20 = *--v19;
    if ( *v19 && v20 != *(_QWORD *)(v5 + 72) && v20 != *(_QWORD *)(v5 + 48) )
    {
      LOBYTE(v16) = v30;
      NtfsAcquireSystemFile(a1, v20, v16);
    }
  }
  v21 = *(_QWORD *)(v5 + 48);
  if ( v21 )
  {
    LOBYTE(v16) = v30;
    NtfsAcquireSystemFile(a1, v21, v16);
  }
  v22 = *(_QWORD *)(v5 + 72);
  if ( v22 )
  {
    LOBYTE(v16) = v30;
    NtfsAcquireSystemFile(a1, v22, v16);
  }
  result = 1LL;
  ++*(_DWORD *)(v5 + 4792);
  return result;
}
