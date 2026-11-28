/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsEnforceReservation @ 0x1C0017654 (NtfsEnforceReservation.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C01A9038 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C01D4D74 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  int v1; // r15d
  __int64 v3; // r13
  __int64 v4; // rbx
  __int64 v5; // rax
  _DWORD *v6; // r12
  int v7; // eax
  ULONG_PTR v8; // rdi
  void *v9; // rsp
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  char PurgeKernelEAState; // al
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int32 v30; // ebx
  struct _ERESOURCE *v32; // rcx
  unsigned __int32 v33; // ebx
  _BYTE v34[12]; // [rsp+20h] [rbp-260h] BYREF
  int v35; // [rsp+2Ch] [rbp-254h]
  __int64 v36; // [rsp+60h] [rbp-220h]
  _BYTE v37[48]; // [rsp+250h] [rbp-30h] BYREF
  unsigned __int8 v38; // [rsp+280h] [rbp+0h]
  char v39; // [rsp+281h] [rbp+1h]
  char v40; // [rsp+282h] [rbp+2h]
  char v41; // [rsp+283h] [rbp+3h]
  char v42; // [rsp+284h] [rbp+4h]
  signed __int32 v43; // [rsp+288h] [rbp+8h]
  int v44; // [rsp+28Ch] [rbp+Ch]
  unsigned __int32 v45; // [rsp+290h] [rbp+10h]
  __int64 v46; // [rsp+298h] [rbp+18h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A0h] [rbp+20h]
  __int64 v48; // [rsp+2A8h] [rbp+28h]
  __int64 v49; // [rsp+2B0h] [rbp+30h]
  __int64 v50; // [rsp+2B8h] [rbp+38h]
  _DWORD *v51; // [rsp+2C0h] [rbp+40h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+2D0h] [rbp+50h] BYREF

  v45 = 294;
  LOBYTE(v1) = 0;
  v44 = v1;
  v38 = 0;
  v42 = 0;
  v41 = 0;
  v39 = 0;
  v40 = 0;
  v3 = *(_QWORD *)(a1 + 16);
  v48 = v3;
  v4 = *(_QWORD *)(v3 + 24);
  v49 = v4;
  v5 = *(_QWORD *)(v3 + 32);
  v46 = *(_QWORD *)(v4 + 168);
  v50 = v46;
  v6 = *(_DWORD **)(v4 + 176);
  v51 = v6;
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 1904274LL);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (v6[1] & 0x2000000) != 0 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 && (v6[6] & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1904301LL);
      return 3221225634LL;
    }
    v7 = *(_DWORD *)(v4 + 184);
    if ( (v7 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 1904321LL);
      return 3221227536LL;
    }
    if ( (v6[6] & 0x40000) != 0 && (v7 & 8) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 1904337LL);
      return 3221226650LL;
    }
  }
  memset(v37, 0, 0x28uLL);
  v8 = NtfsInitializeTopLevelIrp((__int64)v37, 0, 0);
  v9 = alloca(560LL);
  BugCheckParameter2 = (ULONG_PTR)v34;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v34);
  NtfsUpdateIrpContextWithTopLevel((__int64)v34, v8);
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 168) + 88LL);
  v36 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
    v35 |= 0x100000u;
  else
    v35 &= ~0x100000u;
  KeEnterCriticalRegion();
  v11 = 0;
  while ( 1 )
  {
    if ( v39 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v22 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v22 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v22);
      v39 = 0;
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v40 )
    {
      NtfsUnlockFsRtlHeader(0LL, v4);
      v40 = 0;
    }
    if ( v41 )
    {
      NtfsReleasePagingResourcePriv(1794LL, v4);
      v41 = 0;
    }
    if ( v11 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v34);
    }
    else if ( v11 != -1073741608 )
    {
      goto LABEL_18;
    }
    if ( v34 )
      NtfsPreRequestProcessingExtend((__int64)v34, v11);
LABEL_18:
    v11 = 0;
    v43 = 0;
    if ( *(_QWORD *)(v4 + 16) )
      break;
LABEL_33:
    v14 = *(_QWORD *)(a1 + 32);
    if ( v14 && *(_DWORD *)v14 >= 0x10u )
    {
      *(_QWORD *)(v14 + 8) = 0LL;
      if ( *(_DWORD *)(v4 + 240) == 128 && *(_BYTE *)(v4 + 444) )
        *(_DWORD *)(v14 + 12) = *(_DWORD *)(v4 + 436);
      if ( (*(_DWORD *)(v4 + 184) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        *(_DWORD *)(v14 + 8) = 2;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v46 + 96) + 8LL));
          v26 = v46;
          v27 = *(_QWORD *)(v46 + 264);
          if ( v27 )
          {
            v28 = *(_QWORD *)(v27 + 48);
            if ( v28 )
            {
              *(_DWORD *)(v28 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 264) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 264) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 264) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v26 + 96) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((unsigned int)v34, v4, 0LL, 0LL, 0LL);
          *(_DWORD *)(v3 + 80) |= 0x1000u;
        }
        *(_DWORD *)(v3 + 80) |= 0x80000u;
      }
      *(_DWORD *)(v14 + 4) = 16;
    }
    LOBYTE(v1) = v44;
    if ( v11 != -1073741608 && v11 != -1073741432 )
      goto LABEL_107;
  }
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 168) + 104LL)) && (v6[134] & 1) != 0 )
    NtfsCleanCheckpoint(v6);
  v12 = *(_QWORD *)(v4 + 512);
  if ( !v12 )
    goto LABEL_62;
  if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
  {
    v1 = (unsigned __int8)v1;
    if ( *(_QWORD *)(v3 + 40) == *(_QWORD *)(v4 + 272) + 16LL )
      v1 = 1;
    v44 = v1;
    v38 = v1;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL)
    || (v23 = *(_QWORD *)(v4 + 272)) == 0
    || *(_QWORD *)(v3 + 40) != v23 + 16 )
  {
LABEL_62:
    if ( *(_DWORD *)(a1 + 24) != 1 || (*(_DWORD *)(a1 + 28) & 0x30) == 0 || (_BYTE)v1 )
      goto LABEL_25;
    if ( **(_QWORD **)(v3 + 40) )
    {
      v12 = 33023LL;
      if ( (*(_WORD *)(v4 + 444) & 0x80FF) != 0 )
        goto LABEL_25;
      if ( (*(_DWORD *)(v4 + 184) & 0x10) != 0 )
      {
        v17 = *(_QWORD *)(v4 + 168);
        v12 = *(_QWORD *)(v17 + 296);
        if ( (!v12 || !*(_QWORD *)(v12 + 24)) && (*(_DWORD *)(v17 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_25;
      }
    }
    NtfsAcquirePagingResourceShared(v12, v4, 1u);
    v42 = 1;
    if ( !**(_QWORD **)(v3 + 40)
      || (v18 = 33023LL, (*(_WORD *)(v4 + 444) & 0x80FF) == 0)
      && ((*(_DWORD *)(v4 + 184) & 0x10) == 0
       || (v18 = *(_QWORD *)(v4 + 168), (v19 = *(_QWORD *)(v18 + 296)) != 0) && *(_QWORD *)(v19 + 24)
       || (v20 = *(_DWORD *)(v18 + 4), (v20 & 0x20100) != 0)
       || (v20 & 0x20000000) == 0
       && ((v20 & 0x10000000) != 0 || (PurgeKernelEAState = NtfsGetPurgeKernelEAState(v18)) == 0)) )
    {
LABEL_25:
      if ( v42 )
      {
        FsRtlAcquireEofLock(v4 + 104, v4 + 144);
        v40 = 1;
LABEL_30:
        v41 = 1;
        goto LABEL_31;
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v18, v4);
      v42 = 0;
    }
    v13 = 0LL;
    if ( *(_WORD *)v4 == 1794 )
    {
      v13 = v4;
    }
    else if ( *(_QWORD *)(v4 + 16) )
    {
      v13 = *(_QWORD *)(v4 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 104), 1u);
    goto LABEL_30;
  }
  TxfSynchronize(v4, 0LL);
LABEL_31:
  if ( (_BYTE)v1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
    v24 = *(_QWORD *)(v4 + 512);
    if ( (*(_DWORD *)(v24 + 24) & 0x400) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v24 + 64) + 136LL));
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v4 + 512) + 24LL) &= ~0x400u;
    }
    v25 = *(_QWORD *)(v4 + 512);
    if ( *(_QWORD *)(*(_QWORD *)(v25 + 64) + 24LL) )
      *(_DWORD *)(v25 + 24) |= 0x800u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL));
  }
  if ( *(_DWORD *)(a1 + 24) != 1 )
    goto LABEL_33;
  if ( *(_WORD *)v4 == 1794 )
    v15 = v4;
  else
    v15 = *(_QWORD *)(v4 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), 1u);
  v39 = 1;
  *(_QWORD *)(v4 + 504) = KeGetCurrentThread();
  if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v4 + 184) & 0x40000) != 0 )
  {
LABEL_43:
    if ( *(_DWORD *)(v4 + 220) )
      v45 = 299;
    else
      v45 = 298;
    v44 = v38;
    v11 = v43;
    goto LABEL_33;
  }
  v43 = NtfsEnforceReservation(v16, v4);
  if ( v43 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 184), 0x40000u);
    goto LABEL_43;
  }
  v11 = v43;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v43, 1904682LL);
LABEL_107:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v34, 1LL);
  if ( v11 < 0 )
  {
    if ( v39 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v32 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v32 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v32);
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v40 )
      NtfsUnlockFsRtlHeader(0LL, v4);
    if ( v41 )
      NtfsReleasePagingResourcePriv(v29, v4);
    v33 = v43;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v43, 1904872LL);
    v45 = v33;
  }
  v30 = v45;
  if ( NtfsStatusDebugFlags )
  {
    if ( v45 )
      NtfsStatusTraceAndDebugInternal(0LL, v45, 1904875LL);
  }
  return v30;
}
