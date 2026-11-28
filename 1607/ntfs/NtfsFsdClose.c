/*
 * XREFs of NtfsFsdClose @ 0x1C00C75A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsQueueClose @ 0x1C0015FE8 (NtfsQueueClose.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C00D7094 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C00D7190 (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  _IRP *v2; // rsi
  int v3; // ebx
  _DWORD *v4; // rdi
  __int64 v5; // r12
  __int64 v6; // r14
  _QWORD *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx
  char v12; // al
  int v13; // ecx
  char v14; // r13
  int v15; // eax
  _QWORD *v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  char v22; // si
  __int64 v23; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v25; // r14
  unsigned __int32 v26; // ebx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  signed __int32 v30; // [rsp+50h] [rbp-B8h]
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+70h] [rbp-98h]
  _QWORD *v35; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  ULONG_PTR v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-78h]
  _BYTE v39[40]; // [rsp+98h] [rbp-70h] BYREF
  PKTHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  _IRP *v41; // [rsp+118h] [rbp+10h]
  char v42; // [rsp+128h] [rbp+20h]

  v41 = (_IRP *)a2;
  v2 = (_IRP *)a2;
  memset(v39, 0, sizeof(v39));
  v3 = 0;
  v4 = 0LL;
  v31 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v38 = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v33 = v6;
  if ( !v6 )
    goto LABEL_96;
  v36 = *(_QWORD *)(v6 + 176);
  v7 = *(_QWORD **)(v5 + 32);
  v35 = v7;
  v34 = *(_QWORD *)(v6 + 168);
  if ( !v7 )
  {
    v32 = 5;
    goto LABEL_7;
  }
  v32 = *((unsigned __int8 *)v7 + 88);
  if ( v32 == 1 )
  {
LABEL_96:
    NtfsExtendedCompleteRequestInternal(0LL, v41, 0, 1u, 1);
    return 0LL;
  }
LABEL_7:
  v8 = v36;
  v9 = *(_QWORD *)(v36 + 208);
  if ( v5 == v9 )
  {
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 184) & 0x4000) == 0 )
      {
        *(_WORD *)(v9 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v8 + 208) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v8 + 208) + 96LL) = 0LL;
      }
    }
    *(_QWORD *)(v8 + 208) = 0LL;
    goto LABEL_96;
  }
  KeEnterCriticalRegion();
  v42 = *(_WORD *)(v5 + 75) == 0;
  if ( v7 )
  {
    v11 = v34;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 96) + 8LL));
    _InterlockedOr((volatile signed __int32 *)v7 + 1, 0x80000u);
    v12 = v42;
    if ( (*(_DWORD *)(v34 + 4) & 0x40000000) != 0 )
      v12 = 0;
    v42 = v12;
    if ( (*((_DWORD *)v7 + 1) & 0x10000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v7 + 1, 0x4000u);
      *(_QWORD *)(v5 + 96) = 0LL;
      *(_DWORD *)(v5 + 88) = 0;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
    v2 = v41;
    v3 = 0;
    v4 = (_DWORD *)v31;
    v7 = v35;
    v6 = v33;
  }
  v37 = NtfsInitializeTopLevelIrp((__int64)v39, 0, 0);
  v13 = *(_DWORD *)(v34 + 4);
  v14 = (v13 & 4) != 0 || v32 == 5 || v7 && ((v7[1] & 4) != 0 || (v13 & 0x40000000) != 0);
  if ( *(_QWORD *)(v5 + 96) && !*(_WORD *)(v5 + 88) )
    *(_WORD *)(v5 + 88) = 1;
  if ( (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
  {
    if ( (v15 = *(_DWORD *)(v6 + 240), v15 == 128) && *(_WORD *)v6 == 1797
      || v15 == 160
      && *(_WORD *)(v6 + 248) == 8
      && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
      && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
    {
      FsRtlCheckOplockEx((POPLOCK)(v6 + 88), v2, 0, 0LL, 0LL, 0LL);
    }
  }
  while ( 1 )
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull(v4);
      goto LABEL_65;
    }
    v3 = NtfsInitializeIrpContext((__int64)v2, 0, 0, (void **)&v31);
    v30 = v3;
    if ( v3 >= 0 )
      break;
    _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
    v16 = v35;
    v17 = v33;
    TxfCheckForFloaterDelete(*(_QWORD *)(v5 + 40), v33, v35);
    if ( v16 )
    {
      v18 = v16[9];
      v19 = v34;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 96) + 8LL));
      if ( v16[9] )
      {
        v20 = v16[7];
        v21 = (_QWORD *)v16[8];
        if ( *(_QWORD **)(v20 + 8) != v16 + 7 || (_QWORD *)*v21 != v16 + 7 )
          __fastfail(3u);
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        v16[9] = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 96) + 8LL));
      NtfsDeleteCcb(v19, &v35);
    }
    else
    {
      LODWORD(v18) = 0;
    }
    NtfsDecrementCloseCounts(0, v17, v18, v14, v42, 1, 0LL);
    v3 = v30;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v30, 524655LL);
    NtfsExtendedCompleteRequestInternal(0LL, v41, v30, v41 != 0LL, 0);
    v2 = 0LL;
    v41 = 0LL;
    v4 = (_DWORD *)v31;
    if ( v30 != -1073741608 && v30 != -1073741432 )
      goto LABEL_74;
    v6 = v33;
  }
  v4 = (_DWORD *)v31;
  NtfsUpdateIrpContextWithTopLevel(v31, v37);
  if ( v4 == *((_DWORD **)v4 + 13) && *(_BYTE *)IoGetTopLevelIrp() )
  {
    if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C0078CF0 )
    {
      v4[2] |= 1u;
      goto LABEL_65;
    }
    CurrentThread = KeGetCurrentThread();
    if ( KeQueryPriorityThread(CurrentThread) < 16 )
    {
      v4 = (_DWORD *)v31;
      v6 = v33;
      goto LABEL_65;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 524698LL);
    v3 = 259;
    v30 = 259;
    v4 = (_DWORD *)v31;
  }
  else
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL))
      && !*(_DWORD *)(*((_QWORD *)v4 + 13) + 16LL) )
    {
LABEL_65:
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
      if ( (*(_DWORD *)(v6 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v6 + 168) + 244LL) )
      {
        v3 = NtfsCommonClose((_DWORD)v4, (__int64)&v35, *(_QWORD *)(v5 + 40), v32, v42, 0);
        v30 = v3;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 524741LL);
        v3 = 259;
        v30 = 259;
        v4 = (_DWORD *)v31;
      }
      goto LABEL_74;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 524713LL);
    v3 = 259;
    v30 = 259;
    v4 = (_DWORD *)v31;
  }
LABEL_74:
  if ( v3 == 259 )
  {
    v22 = 0;
    v23 = *(_QWORD *)(v5 + 40);
    if ( (v4[2] & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 3) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      v4[2] &= ~0x100000u;
    }
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)(v5 + 40) = 0LL;
    v4[1] |= 0x400u;
    v25 = (_QWORD *)v31;
    NtfsExtendedCompleteRequestInternal(v31, v41, 0, v41 != 0LL, 1);
    v26 = 0;
    v27 = v33;
    v25[9] = v33;
    v28 = v35;
    v25[21] = v35;
    v25[23] = v23;
    *((_DWORD *)v25 + 5) = v32;
    if ( v28 )
    {
      if ( !v42 )
      {
        *(_WORD *)(v5 + 75) = 0;
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 256));
        v26 = 0;
        v25 = (_QWORD *)v31;
        v27 = v33;
      }
      v4[2] |= 0x4000u;
    }
    if ( (*(_DWORD *)(v27 + 184) & 0x200000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v27 + 184), 0xFFDFFFFF);
      if ( !*(_DWORD *)(*(_QWORD *)(v33 + 168) + 244LL) )
      {
        v22 = 1;
        if ( (*(_WORD *)(v33 + 444) & 0x80FF) != 0 )
          v22 = (*(_BYTE *)(v33 + 4) & 0x20) == 0;
      }
      v25 = (_QWORD *)v31;
      v26 = 0;
    }
    NtfsQueueClose((__int64)v25, v22);
  }
  else
  {
    if ( !v3 )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 0LL;
      *(_QWORD *)(v5 + 40) = 0LL;
    }
    v26 = v30;
    if ( NtfsStatusDebugFlags && v30 )
      NtfsStatusTraceAndDebugInternal(0LL, v30, 524917LL);
    NtfsExtendedCompleteRequestInternal(0LL, v41, v30, v41 != 0LL, v30 >= 0);
  }
  KeLeaveCriticalRegion();
  return v26;
}
