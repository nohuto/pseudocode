/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsEnforceReservation @ 0x1C001775C (NtfsEnforceReservation.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSynchronize @ 0x1C0149344 (TxfSynchronize.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C01AD0E4 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  char v2; // r12
  _QWORD *v3; // r13
  __int64 v4; // rbx
  __int64 v5; // rax
  _DWORD *v6; // r15
  ULONG_PTR v7; // rdi
  void *v8; // rsp
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rcx
  int v19; // eax
  bool PurgeKernelEAState; // al
  __int64 v21; // rax
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int32 v30; // ebx
  struct _ERESOURCE *v32; // rcx
  NTSTATUS v33; // ebx
  _WORD v34[6]; // [rsp+20h] [rbp-260h] BYREF
  int v35; // [rsp+2Ch] [rbp-254h]
  __int64 v36; // [rsp+60h] [rbp-220h]
  _BYTE v37[48]; // [rsp+250h] [rbp-30h] BYREF
  char v38; // [rsp+280h] [rbp+0h]
  char v39; // [rsp+281h] [rbp+1h]
  char v40; // [rsp+282h] [rbp+2h]
  char v41; // [rsp+283h] [rbp+3h]
  char v42; // [rsp+284h] [rbp+4h]
  NTSTATUS v43; // [rsp+288h] [rbp+8h]
  NTSTATUS v44; // [rsp+28Ch] [rbp+Ch]
  __int64 v45; // [rsp+290h] [rbp+10h]
  ULONG_PTR BugCheckParameter2; // [rsp+298h] [rbp+18h]
  _DWORD *v47; // [rsp+2A0h] [rbp+20h]
  __int64 v48; // [rsp+2A8h] [rbp+28h]
  _DWORD *v49; // [rsp+2B0h] [rbp+30h]
  _QWORD *v50; // [rsp+2B8h] [rbp+38h]
  __int64 v51; // [rsp+2C0h] [rbp+40h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+2D0h] [rbp+50h] BYREF

  v44 = 294;
  v2 = 0;
  v39 = 0;
  v42 = 0;
  v38 = 0;
  v41 = 0;
  v40 = 0;
  v3 = *(_QWORD **)(a1 + 16);
  v50 = v3;
  v4 = v3[3];
  v48 = v4;
  v5 = v3[4];
  v45 = *(_QWORD *)(v4 + 168);
  v51 = v45;
  v6 = *(_DWORD **)(v4 + 176);
  v47 = v6;
  v49 = v6;
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741401, 1904201);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1
    && (v6[1] & 0x2000000) != 0
    && (*(_DWORD *)(a1 + 28) & 0x44) != 0
    && (v6[6] & 0x40000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1904223);
    return 3221225634LL;
  }
  memset(v37, 0, 0x28uLL);
  v7 = NtfsInitializeTopLevelIrp((__int64)v37, 0, 0);
  v8 = alloca(560LL);
  BugCheckParameter2 = (ULONG_PTR)v34;
  NtfsInitializeLocalIrpContext(0LL, v34);
  NtfsUpdateIrpContextWithTopLevel((__int64)v34, v7);
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 168) + 88LL);
  v36 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    v35 |= 0x100000u;
  else
    v35 &= ~0x100000u;
  KeEnterCriticalRegion();
  v10 = 0;
  v11 = 1794LL;
  while ( 1 )
  {
    if ( v41 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v22 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v22 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v22);
      v41 = 0;
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v40 )
    {
      NtfsUnlockFsRtlHeader(0LL, v4);
      v40 = 0;
    }
    if ( v38 )
    {
      NtfsReleasePagingResourcePriv(v11, v4);
      v38 = 0;
    }
    if ( v10 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v34);
    }
    else if ( v10 != -1073741608 )
    {
      goto LABEL_16;
    }
    if ( v34 )
      NtfsPreRequestProcessingExtend((__int64)v34, v10);
LABEL_16:
    v10 = 0;
    v43 = 0;
    if ( *(_QWORD *)(v4 + 16) )
      break;
LABEL_31:
    v14 = *(_QWORD *)(a1 + 32);
    if ( v14 && *(_DWORD *)v14 >= 0x10u )
    {
      *(_QWORD *)(v14 + 8) = 0LL;
      if ( *(_DWORD *)(v4 + 240) == 128 && *(_BYTE *)(v4 + 444) )
        *(_DWORD *)(v14 + 12) = *(_DWORD *)(v4 + 436);
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 176) + 24LL) & 0x40000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v25 = v45;
        if ( (*(_DWORD *)(v45 + 4) & 0x100) == 0 )
        {
          *(_DWORD *)(v14 + 8) = 2;
          if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v25 + 96) + 8LL));
            v26 = v45;
            v27 = *(_QWORD *)(v45 + 264);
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
            NtfsPostUsnChangeWithOverrideOption((unsigned int)v34, v4, 1, 0, 0LL, 0LL, 0LL);
          }
        }
      }
      *(_DWORD *)(v14 + 4) = 16;
    }
    v6 = v47;
    v11 = 1794LL;
    if ( v10 != -1073741608 && v10 != -1073741432 )
      goto LABEL_97;
  }
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 168) + 104LL)) && (v6[132] & 1) != 0 )
    NtfsCleanCheckpoint(v6);
  v12 = *(_QWORD *)(v4 + 512);
  if ( !v12 )
    goto LABEL_44;
  if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
  {
    if ( v3[5] == *(_QWORD *)(v4 + 272) + 16LL )
      v2 = 1;
    v39 = v2;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL) || (v21 = *(_QWORD *)(v4 + 272)) == 0 || v3[5] != v21 + 16 )
  {
LABEL_44:
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x30) != 0 && !v2 )
    {
      if ( *(_QWORD *)v3[5] )
      {
        if ( *(_BYTE *)(v4 + 444) )
          goto LABEL_23;
        v17 = v45;
        if ( (*(_DWORD *)(v45 + 4) & 0x20000000) != 0 )
          goto LABEL_23;
      }
      else
      {
        v17 = v45;
      }
      NtfsAcquirePagingResourceShared(v12, v4, 1u);
      v42 = 1;
      if ( *(_QWORD *)v3[5] )
      {
        if ( *(_BYTE *)(v4 + 444)
          || (v19 = *(_DWORD *)(v17 + 4), (v19 & 0x20000000) != 0)
          || (v19 & 0x10000000) == 0 && (PurgeKernelEAState = NtfsGetPurgeKernelEAState(v17)) )
        {
          NtfsReleasePagingResourcePriv(v18, v4);
          v42 = 0;
          goto LABEL_24;
        }
      }
    }
LABEL_23:
    if ( v42 )
    {
      FsRtlAcquireEofLock(v4 + 104);
      v40 = 1;
LABEL_28:
      v38 = 1;
      goto LABEL_29;
    }
LABEL_24:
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
    goto LABEL_28;
  }
  TxfSynchronize(v4, 0LL);
LABEL_29:
  if ( v2 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
    v23 = *(_QWORD *)(v4 + 512);
    if ( (*(_DWORD *)(v23 + 24) & 0x400) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23 + 64) + 136LL));
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v4 + 512) + 24LL) &= ~0x400u;
    }
    v24 = *(_QWORD *)(v4 + 512);
    if ( *(_QWORD *)(*(_QWORD *)(v24 + 64) + 24LL) )
      *(_DWORD *)(v24 + 24) |= 0x800u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL));
  }
  if ( *(_DWORD *)(a1 + 24) != 1 )
    goto LABEL_31;
  if ( *(_WORD *)v4 == 1794 )
    v15 = v4;
  else
    v15 = *(_QWORD *)(v4 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), 1u);
  v41 = 1;
  *(_QWORD *)(v4 + 504) = KeGetCurrentThread();
  if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v4 + 184) & 0x40000) != 0 )
  {
LABEL_41:
    if ( *(_DWORD *)(v4 + 220) )
      v44 = 299;
    else
      v44 = 298;
    v10 = v43;
    v2 = v39;
    goto LABEL_31;
  }
  v43 = NtfsEnforceReservation(v16, v4);
  if ( v43 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 184), 0x40000u);
    goto LABEL_41;
  }
  v10 = v43;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v43, 1904565);
LABEL_97:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v34, 1LL);
  if ( v10 < 0 )
  {
    if ( v41 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v32 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v32 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v32);
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v40 )
      FsRtlReleaseEofLock(v4 + 104);
    if ( v38 )
      NtfsReleasePagingResourcePriv(v29, v4);
    v33 = v43;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v43, 1904742);
    v44 = v33;
  }
  v30 = v44;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v44 )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1904745);
  }
  return v30;
}
