/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsEnforceReservation @ 0x1C001D6F0 (NtfsEnforceReservation.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfSynchronize @ 0x1C016D97C (TxfSynchronize.c)
 *     NtfsCleanCheckpoint @ 0x1C01DB268 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v9; // ecx
  ULONG_PTR v10; // rdi
  void *v11; // rsp
  __int64 v12; // rcx
  int v13; // r14d
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdi
  BOOLEAN v26; // si
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _DWORD *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  struct _ERESOURCE *v35; // rcx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  _BYTE v38[12]; // [rsp+20h] [rbp-260h] BYREF
  int v39; // [rsp+2Ch] [rbp-254h]
  __int64 v40; // [rsp+60h] [rbp-220h]
  _BYTE v41[48]; // [rsp+250h] [rbp-30h] BYREF
  char v42; // [rsp+280h] [rbp+0h]
  char v43; // [rsp+281h] [rbp+1h]
  char v44; // [rsp+282h] [rbp+2h]
  char v45; // [rsp+283h] [rbp+3h]
  unsigned __int8 v46; // [rsp+284h] [rbp+4h]
  int v47; // [rsp+288h] [rbp+8h]
  int v48; // [rsp+28Ch] [rbp+Ch]
  unsigned int v49; // [rsp+290h] [rbp+10h]
  __int64 v50; // [rsp+298h] [rbp+18h]
  __int64 v51; // [rsp+2A0h] [rbp+20h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A8h] [rbp+28h]
  __int64 v53; // [rsp+2B0h] [rbp+30h]
  __int64 v54; // [rsp+2B8h] [rbp+38h]
  __int64 v55; // [rsp+2C0h] [rbp+40h]
  __int64 v56; // [rsp+2C8h] [rbp+48h]
  __int64 v57; // [rsp+2D0h] [rbp+50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+2E0h] [rbp+60h] BYREF

  v49 = 294;
  LOBYTE(v1) = 0;
  v48 = v1;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v42 = 0;
  v43 = 0;
  v3 = *(_QWORD *)(a1 + 16);
  v50 = v3;
  v54 = v3;
  v4 = *(_QWORD *)(v3 + 24);
  v55 = v4;
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(_QWORD *)(v4 + 168);
  v51 = v6;
  v56 = v6;
  v7 = *(_QWORD *)(v4 + 176);
  v53 = v7;
  v57 = v7;
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225895LL, 1904390LL);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0
      && (*(_DWORD *)(a1 + 28) & 0x44) != 0
      && (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1904412LL);
      return 3221225634LL;
    }
    v9 = *(_DWORD *)(v4 + 184);
    if ( (v9 & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1904432LL);
      return 3221227536LL;
    }
    if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0
      && (*(_DWORD *)(v6 + 4) & 0x100) == 0
      && (*(_DWORD *)(v4 + 496) & 0x20) == 0
      && ((*(_WORD *)(v4 + 444) & 0xC0FF) != 0 || (v9 & 8) != 0)
      && *(_DWORD *)(v4 + 240) == 128
      && !*(_DWORD *)(v4 + 432) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1904462LL);
      return 3221226650LL;
    }
  }
  memset(v41, 0, 40);
  v10 = NtfsInitializeTopLevelIrp((__int64)v41, 0, 0);
  v11 = alloca(560LL);
  BugCheckParameter2 = (ULONG_PTR)v38;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v38);
  NtfsUpdateIrpContextWithTopLevel((__int64)v38, v10);
  v12 = *(_QWORD *)(*(_QWORD *)(v4 + 168) + 88LL);
  v40 = v12;
  if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
    v39 |= 0x100000u;
  else
    v39 &= ~0x100000u;
  KeEnterCriticalRegion();
  v13 = 0;
  while ( 1 )
  {
    if ( v42 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v14 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v14 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v14);
      v42 = 0;
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v43 )
    {
      NtfsUnlockFsRtlHeader(0LL, v4);
      v43 = 0;
    }
    if ( v44 )
    {
      v15 = v4;
      if ( *(_WORD *)v4 != 1794 )
        v15 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 104));
      v44 = 0;
    }
    if ( v13 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v38);
    }
    else if ( v13 != -1073741608 )
    {
      goto LABEL_48;
    }
    if ( v38 )
      NtfsPreRequestProcessingExtend((__int64)v38, v13);
LABEL_48:
    v13 = 0;
    v47 = 0;
    if ( !*(_QWORD *)(v4 + 16) )
      goto LABEL_117;
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 168) + 104LL))
      && (*(_DWORD *)(v53 + 536) & 1) != 0 )
    {
      NtfsCleanCheckpoint(v53);
    }
    v16 = *(_QWORD *)(v4 + 512);
    if ( v16 && *(_DWORD *)(a1 + 24) == 1 )
    {
      LOBYTE(v17) = v48;
      if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
      {
        v17 = (unsigned __int8)v48;
        if ( *(_QWORD *)(v3 + 40) == *(_QWORD *)(v4 + 272) + 16LL )
          v17 = 1;
        v48 = v17;
        v46 = v17;
      }
    }
    else
    {
      LOBYTE(v17) = v48;
    }
    if ( v16 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v16 + 64) + 24LL) )
      {
        v18 = *(_QWORD *)(v4 + 272);
        if ( v18 )
        {
          if ( *(_QWORD *)(v3 + 40) == v18 + 16 )
          {
            TxfSynchronize(v4, 0LL);
            goto LABEL_100;
          }
        }
      }
    }
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x30) != 0 && !(_BYTE)v17 )
    {
      if ( !**(_QWORD **)(v3 + 40)
        || (*(_WORD *)(v4 + 444) & 0x80FF) == 0
        && ((*(_DWORD *)(v4 + 184) & 0x10) == 0
         || (v19 = *(_QWORD *)(v4 + 168), (v20 = *(_QWORD *)(v19 + 304)) != 0) && *(_QWORD *)(v20 + 24)
         || (*(_DWORD *)(v19 + 4) & 0x20020100) != 0x20000000) )
      {
        NtfsAcquirePagingResourceShared(0LL, v4, 1u);
        v45 = 1;
        if ( **(_QWORD **)(v3 + 40) )
        {
          if ( (*(_WORD *)(v4 + 444) & 0x80FF) != 0
            || (*(_DWORD *)(v4 + 184) & 0x10) != 0
            && ((v21 = *(_QWORD *)(v4 + 168), (v22 = *(_QWORD *)(v21 + 304)) == 0) || !*(_QWORD *)(v22 + 24))
            && (v23 = *(_DWORD *)(v21 + 4), (v23 & 0x20100) == 0)
            && ((v23 & 0x20000000) != 0 || (v23 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
          {
            v24 = v4;
            if ( *(_WORD *)v4 != 1794 )
              v24 = *(_QWORD *)(v4 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v24 + 104));
            v45 = 0;
LABEL_87:
            v25 = 0LL;
            v26 = 0;
            if ( *(_WORD *)v4 == 1794 )
            {
              v25 = v4;
            }
            else if ( *(_QWORD *)(v4 + 16) )
            {
              v25 = *(_QWORD *)(v4 + 168);
            }
            do
            {
              if ( (*(_DWORD *)(v25 + 16) & 0x200) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 88) + 2232LL)) )
              {
                if ( v26 )
                  break;
              }
              else
              {
                if ( v26 )
                  ExReleaseResourceLite(*(PERESOURCE *)(v25 + 104));
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v25 + 88) + 9376LL), Executive, 0, 0, 0LL);
              }
              v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 104), 1u);
            }
            while ( v26 );
            v3 = v50;
            goto LABEL_99;
          }
        }
      }
    }
    if ( !v45 )
      goto LABEL_87;
    FsRtlAcquireEofLock(v4 + 104, v4 + 144);
    v43 = 1;
LABEL_99:
    v44 = 1;
LABEL_100:
    if ( (_BYTE)v48 )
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
      goto LABEL_117;
    v29 = v4;
    if ( *(_WORD *)v4 != 1794 )
      v29 = *(_QWORD *)(v4 + 168);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 96) + 64LL), 1u);
    v42 = 1;
    *(_QWORD *)(v4 + 504) = KeGetCurrentThread();
    if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v4 + 184) & 0x40000) != 0 )
      goto LABEL_116;
    v47 = NtfsEnforceReservation(v30, v4);
    if ( v47 < 0 )
      break;
    _InterlockedOr((volatile signed __int32 *)(v4 + 184), 0x40000u);
LABEL_116:
    v49 = (*(_DWORD *)(v4 + 220) != 0) + 298;
    v48 = v46;
    v13 = v47;
LABEL_117:
    v31 = *(_DWORD **)(a1 + 32);
    if ( v31 && *v31 >= 0x10u )
    {
      v31[3] = 0;
      if ( *(_DWORD *)(v4 + 240) == 128 && *(_BYTE *)(v4 + 444) )
        v31[3] = *(_DWORD *)(v4 + 436);
      if ( (*(_DWORD *)(v4 + 184) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v31[2] |= 2u;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v51 + 96) + 8LL));
          v32 = v51;
          v33 = *(_QWORD *)(v51 + 272);
          if ( v33 )
          {
            v34 = *(_QWORD *)(v33 + 48);
            if ( v34 )
            {
              *(_DWORD *)(v34 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 272) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 272) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 272) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v32 + 96) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((unsigned int)v38, v4, 1, 0, 0LL, 0LL, 0LL);
          *(_DWORD *)(v3 + 80) |= 0x1000u;
        }
        *(_DWORD *)(v3 + 80) |= 0x80000u;
      }
      v31[1] = 16;
    }
    if ( v13 != -1073741608 && v13 != -1073741432 )
      goto LABEL_133;
  }
  v13 = v47;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v47, 1904807LL);
LABEL_133:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v38, 1LL);
  if ( v13 < 0 )
  {
    if ( v42 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v35 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v35 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v35);
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v43 )
      NtfsUnlockFsRtlHeader(0LL, v4);
    if ( v44 )
    {
      if ( *(_WORD *)v4 != 1794 )
        v4 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 104));
    }
    v36 = v47;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v47, 1904995LL);
    v49 = v36;
  }
  v37 = v49;
  if ( (_BYTE)NtfsStatusDebugFlags && v49 )
    NtfsStatusTraceAndDebugInternal(0LL, v49, 1904998LL);
  return v37;
}
