/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsEnforceReservation @ 0x1C0005198 (NtfsEnforceReservation.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C01C78B8 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C01EAFB0 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  int v1; // r15d
  __int64 v3; // r13
  __int64 v4; // rbx
  __int64 v5; // rax
  _DWORD *v6; // r12
  ULONG_PTR v7; // rdi
  void *v8; // rsp
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  _DWORD *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  char PurgeKernelEAState; // al
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned __int32 v33; // ebx
  int v35; // eax
  struct _ERESOURCE *v36; // rcx
  unsigned __int32 v37; // ebx
  _WORD v38[6]; // [rsp+20h] [rbp-260h] BYREF
  int v39; // [rsp+2Ch] [rbp-254h]
  __int64 v40; // [rsp+60h] [rbp-220h]
  _BYTE v41[48]; // [rsp+250h] [rbp-30h] BYREF
  unsigned __int8 v42; // [rsp+280h] [rbp+0h]
  char v43; // [rsp+281h] [rbp+1h]
  char v44; // [rsp+282h] [rbp+2h]
  char v45; // [rsp+283h] [rbp+3h]
  char v46; // [rsp+284h] [rbp+4h]
  signed __int32 v47; // [rsp+288h] [rbp+8h]
  int v48; // [rsp+28Ch] [rbp+Ch]
  unsigned __int32 v49; // [rsp+290h] [rbp+10h]
  __int64 v50; // [rsp+298h] [rbp+18h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A0h] [rbp+20h]
  __int64 v52; // [rsp+2A8h] [rbp+28h]
  __int64 v53; // [rsp+2B0h] [rbp+30h]
  __int64 v54; // [rsp+2B8h] [rbp+38h]
  _DWORD *v55; // [rsp+2C0h] [rbp+40h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+2D0h] [rbp+50h] BYREF

  v49 = 294;
  LOBYTE(v1) = 0;
  v48 = v1;
  v42 = 0;
  v46 = 0;
  v45 = 0;
  v43 = 0;
  v44 = 0;
  v3 = *(_QWORD *)(a1 + 16);
  v52 = v3;
  v4 = *(_QWORD *)(v3 + 24);
  v53 = v4;
  v5 = *(_QWORD *)(v3 + 32);
  v50 = *(_QWORD *)(v4 + 168);
  v54 = v50;
  v6 = *(_DWORD **)(v4 + 176);
  v55 = v6;
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 1904361LL);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (v6[1] & 0x2000000) != 0 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 && (v6[6] & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1904388LL);
      return 3221225634LL;
    }
    v35 = *(_DWORD *)(v4 + 184);
    if ( (v35 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 1904408LL);
      return 3221227536LL;
    }
    if ( (v6[6] & 0x40000) != 0 && (v35 & 8) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 1904424LL);
      return 3221226650LL;
    }
  }
  memset(v41, 0, 0x28uLL);
  v7 = NtfsInitializeTopLevelIrp((__int64)v41, 0, 0);
  v8 = alloca(560LL);
  BugCheckParameter2 = (ULONG_PTR)v38;
  NtfsInitializeLocalIrpContext(0LL, v38);
  NtfsUpdateIrpContextWithTopLevel((__int64)v38, v7);
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 168) + 88LL);
  v40 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    v39 |= 0x100000u;
  else
    v39 &= ~0x100000u;
  KeEnterCriticalRegion();
  v10 = 0;
  while ( 1 )
  {
    if ( v43 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v24 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v24 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v24);
      v43 = 0;
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v44 )
    {
      NtfsUnlockFsRtlHeader(0LL, v4);
      v44 = 0;
    }
    if ( v45 )
    {
      v25 = v4;
      if ( *(_WORD *)v4 != 1794 )
        v25 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 104));
      v45 = 0;
    }
    if ( v10 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((__int64)v38);
    }
    else if ( v10 != -1073741608 )
    {
      goto LABEL_14;
    }
    if ( v38 )
      NtfsPreRequestProcessingExtend((__int64)v38, v10);
LABEL_14:
    v10 = 0;
    v47 = 0;
    if ( *(_QWORD *)(v4 + 16) )
      break;
LABEL_28:
    v13 = *(_DWORD **)(a1 + 32);
    if ( v13 && *v13 >= 0x10u )
    {
      v13[3] = 0;
      if ( *(_DWORD *)(v4 + 240) == 128 && *(_BYTE *)(v4 + 444) )
        v13[3] = *(_DWORD *)(v4 + 436);
      if ( (*(_DWORD *)(v4 + 184) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v13[2] |= 2u;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v50 + 96) + 8LL));
          v29 = v50;
          v30 = *(_QWORD *)(v50 + 272);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 48);
            if ( v31 )
            {
              *(_DWORD *)(v31 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 272) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 272) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 272) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 96) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((unsigned int)v38, v4, 0LL, 0LL, 0LL);
          *(_DWORD *)(v3 + 80) |= 0x1000u;
        }
        *(_DWORD *)(v3 + 80) |= 0x80000u;
      }
      v14 = v50;
      if ( (*(_DWORD *)(v50 + 16) & 0x80u) != 0 )
        v13[2] |= 8u;
      if ( (*(_DWORD *)(v14 + 16) & 0x40) != 0 )
        v13[2] |= 0x10u;
      v13[1] = 16;
    }
    LOBYTE(v1) = v48;
    if ( v10 != -1073741608 && v10 != -1073741432 )
      goto LABEL_115;
  }
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 168) + 104LL)) && (v6[134] & 1) != 0 )
    NtfsCleanCheckpoint(v6);
  v11 = *(_QWORD *)(v4 + 512);
  if ( !v11 )
    goto LABEL_63;
  if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
  {
    v1 = (unsigned __int8)v1;
    if ( *(_QWORD *)(v3 + 40) == *(_QWORD *)(v4 + 272) + 16LL )
      v1 = 1;
    v48 = v1;
    v42 = v1;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v11 + 64) + 24LL)
    || (v26 = *(_QWORD *)(v4 + 272)) == 0
    || *(_QWORD *)(v3 + 40) != v26 + 16 )
  {
LABEL_63:
    if ( *(_DWORD *)(a1 + 24) != 1 || (*(_DWORD *)(a1 + 28) & 0x30) == 0 || (_BYTE)v1 )
      goto LABEL_20;
    if ( **(_QWORD **)(v3 + 40) )
    {
      v11 = 33023LL;
      if ( (*(_WORD *)(v4 + 444) & 0x80FF) != 0 )
        goto LABEL_20;
      if ( (*(_DWORD *)(v4 + 184) & 0x10) != 0 )
      {
        v17 = *(_QWORD *)(v4 + 168);
        v11 = *(_QWORD *)(v17 + 304);
        if ( (!v11 || !*(_QWORD *)(v11 + 24)) && (*(_DWORD *)(v17 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_20;
      }
    }
    NtfsAcquirePagingResourceShared(v11, v4, 1u);
    v46 = 1;
    if ( !**(_QWORD **)(v3 + 40)
      || (*(_WORD *)(v4 + 444) & 0x80FF) == 0
      && ((*(_DWORD *)(v4 + 184) & 0x10) == 0
       || (v19 = *(_QWORD *)(v4 + 168), (v20 = *(_QWORD *)(v19 + 304)) != 0) && *(_QWORD *)(v20 + 24)
       || (v21 = *(_DWORD *)(v19 + 4), (v21 & 0x20100) != 0)
       || (v21 & 0x20000000) == 0
       && ((v21 & 0x10000000) != 0 || (PurgeKernelEAState = NtfsGetPurgeKernelEAState(v19, v18)) == 0)) )
    {
LABEL_20:
      if ( v46 )
      {
        FsRtlAcquireEofLock(v4 + 104, v4 + 144);
        v44 = 1;
LABEL_25:
        v45 = 1;
        goto LABEL_26;
      }
    }
    else
    {
      if ( *(_WORD *)v4 == 1794 )
        v23 = v4;
      else
        v23 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      v46 = 0;
    }
    v12 = 0LL;
    if ( *(_WORD *)v4 == 1794 )
    {
      v12 = v4;
    }
    else if ( *(_QWORD *)(v4 + 16) )
    {
      v12 = *(_QWORD *)(v4 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 104), 1u);
    goto LABEL_25;
  }
  TxfSynchronize(v4, 0LL);
LABEL_26:
  if ( (_BYTE)v1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
    v27 = *(_QWORD *)(v4 + 512);
    if ( (*(_DWORD *)(v27 + 24) & 0x400) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 136LL));
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v4 + 512) + 24LL) &= ~0x400u;
    }
    v28 = *(_QWORD *)(v4 + 512);
    if ( *(_QWORD *)(*(_QWORD *)(v28 + 64) + 24LL) )
      *(_DWORD *)(v28 + 24) |= 0x800u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL));
  }
  if ( *(_DWORD *)(a1 + 24) != 1 )
    goto LABEL_28;
  if ( *(_WORD *)v4 == 1794 )
    v15 = v4;
  else
    v15 = *(_QWORD *)(v4 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), 1u);
  v43 = 1;
  *(_QWORD *)(v4 + 504) = KeGetCurrentThread();
  if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v4 + 184) & 0x40000) != 0 )
  {
LABEL_44:
    if ( *(_DWORD *)(v4 + 220) )
      v49 = 299;
    else
      v49 = 298;
    v10 = v47;
    v48 = v42;
    goto LABEL_28;
  }
  v47 = NtfsEnforceReservation(v16, v4);
  if ( v47 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 184), 0x40000u);
    goto LABEL_44;
  }
  v10 = v47;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v47, 1904769LL);
LABEL_115:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v38, 1LL, v32);
  if ( v10 < 0 )
  {
    if ( v43 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v36 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v36 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v36);
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v44 )
      NtfsUnlockFsRtlHeader(0LL, v4);
    if ( v45 )
    {
      if ( *(_WORD *)v4 != 1794 )
        v4 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 104));
    }
    v37 = v47;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v47, 1904972LL);
    v49 = v37;
  }
  v33 = v49;
  if ( NtfsStatusDebugFlags )
  {
    if ( v49 )
      NtfsStatusTraceAndDebugInternal(0LL, v49, 1904975LL);
  }
  return v33;
}
