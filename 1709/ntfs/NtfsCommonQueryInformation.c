/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00D34D0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0024EAC (NtfsFillNetworkOpenInfo.c)
 *     TxfDereferenceForDefaultReader @ 0x1C002C114 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C0040E74 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00A7A88 (NtfsFillStandardLinkInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryStandardInfo @ 0x1C00CF880 (NtfsQueryStandardInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D0B00 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00D108C (NtfsQueryBasicInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryStreamsInfo @ 0x1C013B9DC (NtfsQueryStreamsInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C013EBB8 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C013EDE8 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0140588 (NtfsQueryIdInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014F0C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryLinksInfo @ 0x1C016F4B4 (NtfsQueryLinksInfo.c)
 *     NtfsGetSfioReservation @ 0x1C01C0818 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01C0AE0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01C0E6C (NtfsQueryStatInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS AlternateNameInfo; // r12d
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // r15
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // edx
  __int64 v16; // rcx
  BOOLEAN v17; // r15
  __int64 v18; // r13
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  BOOL v23; // eax
  __int64 v24; // r10
  __int64 v25; // r15
  __int64 v26; // r14
  int v27; // edx
  _QWORD *v28; // r11
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // r14
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ecx
  int v37; // ecx
  _QWORD *v38; // r11
  __int64 v39; // r8
  unsigned int v40; // eax
  void *v41; // rcx
  __int64 v42; // rax
  NTSTATUS v43; // ebx
  int v44; // edx
  NTSTATUS v45; // ebx
  bool v46; // sf
  int v47; // eax
  __int64 v49; // [rsp+0h] [rbp-108h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E8h]
  char v51; // [rsp+40h] [rbp-C8h]
  char v52; // [rsp+41h] [rbp-C7h]
  NTSTATUS Status; // [rsp+44h] [rbp-C4h]
  char v54; // [rsp+48h] [rbp-C0h]
  char v55; // [rsp+49h] [rbp-BFh]
  __int64 v56; // [rsp+50h] [rbp-B8h]
  __int64 v57; // [rsp+58h] [rbp-B0h]
  __int64 v58; // [rsp+60h] [rbp-A8h]
  __int64 v59; // [rsp+68h] [rbp-A0h]
  __int64 v60; // [rsp+70h] [rbp-98h]
  __int64 v61; // [rsp+78h] [rbp-90h]
  __int64 v62; // [rsp+80h] [rbp-88h]
  BOOL v63; // [rsp+88h] [rbp-80h]
  __int64 v64; // [rsp+90h] [rbp-78h]
  __int64 v65; // [rsp+98h] [rbp-70h]
  __int64 *v66; // [rsp+A0h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v69; // [rsp+120h] [rbp+18h] BYREF
  int v70; // [rsp+128h] [rbp+20h]

  v66 = &v49;
  AlternateNameInfo = 0;
  Status = 0;
  v51 = 0;
  v54 = 0;
  v52 = 0;
  v63 = 0;
  v55 = 0;
  v5 = a2[23];
  v65 = v5;
  LODWORD(v69) = *(_DWORD *)(v5 + 8);
  v6 = *(int *)(v5 + 16);
  v57 = a2[3];
  v7 = *(_QWORD *)(v5 + 48);
  v59 = v7;
  v8 = *(_QWORD *)(v7 + 24);
  v64 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v58 = v9;
    v62 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v60 = v10;
    v11 = *(_QWORD *)(v8 + 168);
    v56 = v11;
    v61 = v11;
    v12 = *(_DWORD *)(v9 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v13 = *(unsigned __int8 *)(v10 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v60 = 0LL;
    v13 = 1;
    v11 = v61;
    v56 = v61;
    v9 = v62;
    v58 = v62;
  }
  v70 = v13;
  if ( v13 == 2 )
    goto LABEL_7;
  v14 = v13 - 3;
  if ( !v14 )
    goto LABEL_7;
  v36 = v14 - 1;
  if ( !v36 )
  {
    AlternateNameInfo = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_92;
    v39 = 983887LL;
LABEL_127:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AlternateNameInfo, v39);
    goto LABEL_92;
  }
  v37 = v36 - 1;
  if ( !v37 )
    goto LABEL_9;
  if ( v37 != 1 )
  {
    AlternateNameInfo = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_92;
    v39 = 984323LL;
    goto LABEL_127;
  }
LABEL_7:
  v15 = *(_DWORD *)(v10 + 4);
  if ( (v15 & 8) != 0 || (*(_DWORD *)(v10 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 8) != 0 && (_DWORD)v6 == 21 && !*(_QWORD *)(v10 + 72) )
    {
      AlternateNameInfo = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_92;
      v39 = 983905LL;
      goto LABEL_127;
    }
    if ( (unsigned int)v6 > 0x30 )
      goto LABEL_9;
    v33 = 0x1000000040200LL;
    if ( !_bittest64(&v33, v6) )
      goto LABEL_9;
    if ( (v15 & 0x88) != 0x88 )
    {
      LOBYTE(a3) = 1;
      v34 = v9;
      v35 = a1;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
      {
        NtfsAcquireSharedVcb(a1, v9, 1);
LABEL_74:
        v54 = 1;
        goto LABEL_12;
      }
LABEL_121:
      NtfsAcquireExclusiveVcb(v35, v34, a3);
      goto LABEL_74;
    }
    AlternateNameInfo = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v39 = 983930LL;
      goto LABEL_127;
    }
LABEL_92:
    Status = AlternateNameInfo;
    v10 = v60;
    v8 = v64;
    v25 = v61;
    v58 = v62;
    goto LABEL_54;
  }
LABEL_9:
  if ( !v10 || (_DWORD)v6 == 48 || *(_QWORD *)(v11 + 304) && (_DWORD)v6 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v32 = *(_DWORD *)(a1 + 256);
        if ( !v32 )
          break;
        v40 = v32 - 1;
        *(_DWORD *)(a1 + 256) = v40;
        v41 = *(void **)(a1 + 16 * (v40 + 17LL));
        if ( v41 )
        {
          CcUnpinData(v41);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v58 + 2232), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901642LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901642LL);
      }
      goto LABEL_74;
    }
    LOBYTE(a3) = 1;
    v34 = v9;
    v35 = a1;
    goto LABEL_121;
  }
LABEL_12:
  if ( (unsigned int)v6 <= 0x36 )
  {
    v16 = 0x40000410040020LL;
    if ( _bittest64(&v16, v6) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(v8 + 16) )
        {
          NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
          v52 = 1;
          if ( (_DWORD)v6 != 54 )
            NtfsLockFsRtlHeader(a1, v8);
        }
        NtfsAcquireExclusiveFcb(a1, v11, v8, 0);
        v51 = 1;
      }
    }
  }
  if ( !v52 && *(_QWORD *)(v8 + 16) )
  {
    v17 = 0;
    if ( *(_WORD *)v8 == 1794 )
      v18 = v8;
    else
      v18 = *(_QWORD *)(v8 + 168);
    do
    {
      if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 88) + 2232LL)) )
      {
        if ( v17 )
          break;
      }
      else
      {
        if ( v17 )
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 88) + 9376LL), Executive, 0, 0, 0LL);
      }
      v17 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 104), 1u);
    }
    while ( v17 );
    v52 = 1;
    if ( (_DWORD)v6 == 54 )
    {
      v5 = v65;
    }
    else
    {
      FsRtlAcquireEofLock(v8 + 104, v8 + 144);
      v5 = v65;
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v8;
    }
    v11 = v56;
  }
  v19 = (unsigned int)(v6 - 9);
  if ( (unsigned int)v19 <= 0x3A && (v20 = 0x400008000000201LL, _bittest64(&v20, v19)) )
  {
    if ( !v51 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, v8, 8);
LABEL_30:
      v51 = 1;
    }
  }
  else if ( !v51 )
  {
    NtfsAcquireSharedFcb(a1, v11, v8, 0);
    goto LABEL_30;
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v29 = *(_QWORD *)(v11 + 304);
      if ( v29 )
      {
        if ( (*(_DWORD *)(v29 + 4) & 0x200000) != 0
          || (v42 = *(_QWORD *)(v8 + 512)) != 0 && (*(_DWORD *)(v42 + 24) & 6) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984082LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984082LL);
        }
      }
    }
  }
  v21 = *(unsigned int *)(v8 + 496);
  if ( (v21 & 0x10000) != 0 || (v22 = v58, (*(_DWORD *)(v58 + 4) & 1) == 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984095LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984095LL);
  }
  if ( (v21 & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984103LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984103LL);
  }
  if ( v10 )
  {
    if ( *(int *)(v10 + 4) >= 0 )
    {
      AlternateNameInfo = TxfSetupTransactionContextFromCcb(a1, v59, 0, 0, (__int64)Timeout);
      Status = AlternateNameInfo;
      if ( AlternateNameInfo )
      {
        v43 = Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984115LL);
        ExRaiseStatus(v43);
      }
      v21 = *(_QWORD *)(v10 + 80);
      v23 = v21 && (*(_DWORD *)(v21 + 4) & 2) != 0 && *(_DWORD *)(v21 + 36);
      v63 = v23;
      v22 = v58;
    }
    v24 = v59;
  }
  else
  {
    v24 = v59;
    if ( *(_QWORD *)(v59 + 40) != *(_QWORD *)(v8 + 272) + 16LL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984127LL);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)v6 > 0x3B || (v21 = 0x8410004004442F0LL, !_bittest64(&v21, v6)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984152LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984153LL);
        local_unwind_0();
LABEL_168:
        AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v69);
        Status = AlternateNameInfo;
        goto LABEL_53;
      }
    }
  }
  switch ( (_DWORD)v6 )
  {
    case 4:
      NtfsQueryBasicInfo(v24, v8, (_QWORD *)v57, &v69, v10);
LABEL_53:
      v25 = v56;
      goto LABEL_54;
    case 9:
      AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 0, v57, (int *)&v69, v10);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 6:
      v28 = (_QWORD *)v57;
      *(_QWORD *)v57 = 0LL;
      LODWORD(v69) = v69 - 8;
      *v28 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
      goto LABEL_53;
  }
  switch ( (int)v6 )
  {
    case 5:
      NtfsQueryStandardInfo(a1, v24, v8, v57, &v69, v10);
      goto LABEL_53;
    case 7:
      NtfsQueryEaInfo(a1, v8, v57, &v69);
      goto LABEL_53;
    case 14:
      v38 = (_QWORD *)v57;
      *(_QWORD *)v57 = 0LL;
      LODWORD(v69) = v69 - 8;
      *v38 = *(_QWORD *)(v24 + 104);
      goto LABEL_53;
    case 18:
      LODWORD(v69) = v69 - 12;
      v30 = v57;
      NtfsQueryBasicInfo(v24, v8, (_QWORD *)v57, &v69, v10);
      v31 = v59;
      NtfsQueryStandardInfo(a1, v59, v8, v30 + 40, &v69, v10);
      *(_QWORD *)(v30 + 64) = 0LL;
      LODWORD(v69) = v69 - 8;
      *(_QWORD *)(v30 + 64) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
      NtfsQueryEaInfo(a1, v8, v30 + 72, &v69);
      *(_QWORD *)(v30 + 80) = 0LL;
      LODWORD(v69) = v69 - 8;
      *(_QWORD *)(v30 + 80) = *(_QWORD *)(v31 + 104);
      AlternateNameInfo = NtfsQueryNameInfo(a1, v31, v8, 0, v30 + 96, (int *)&v69, v10);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 21:
      goto LABEL_168;
    case 22:
      AlternateNameInfo = NtfsQueryStreamsInfo(a1, v11, (void *)v57);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 28:
      AlternateNameInfo = NtfsQueryCompressedFileSize(a1, v57, (__int64)&v69);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 34:
      if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, v8, 0LL, v9);
        v24 = v59;
      }
      LODWORD(v69) = v69 - 56;
      NtfsFillNetworkOpenInfo(a1, 0LL, v24, (_QWORD *)v57, v8, v10);
      goto LABEL_53;
    case 35:
      NtfsQueryAttributeTagInfo(a1, v24, v8, v10, v57, (__int64)&v69);
      goto LABEL_53;
    case 44:
      if ( v70 == 2 )
      {
        AlternateNameInfo = NtfsGetSfioReservation(v21, a2, v24, v22, v57, &v69);
        Status = AlternateNameInfo;
        goto LABEL_53;
      }
      AlternateNameInfo = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984270LL);
      Status = -1073741811;
      v10 = v60;
      v8 = v64;
      v25 = v61;
      v58 = v62;
      break;
    case 46:
      AlternateNameInfo = NtfsQueryLinksInfo(a1, v10);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 48:
      AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 1, v57, (int *)&v69, v10);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 54:
      LODWORD(v69) = v69 - 12;
      if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, v8, 0LL, v9);
        v24 = v59;
      }
      NtfsFillStandardLinkInfo(a1, v24, v57, v8, v10);
      goto LABEL_53;
    case 59:
      NtfsQueryIdInfo(v8, v57, &v69);
      goto LABEL_53;
    case 67:
      AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(v21, v11, (_DWORD *)v57, &v69);
      Status = AlternateNameInfo;
      goto LABEL_53;
    case 68:
      SeCaptureSubjectContext(&SubjectContext);
      v55 = 1;
      NtfsQueryStatInfo(a1, (unsigned int)&SubjectContext, v59, v8, v57, (__int64)&v69, v10);
      goto LABEL_53;
    default:
      AlternateNameInfo = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_92;
      v39 = 984314LL;
      goto LABEL_127;
  }
LABEL_54:
  a2[7] = (unsigned int)(*(_DWORD *)(v5 + 8) - v69);
  v26 = *(_QWORD *)(a1 + 104);
  if ( a1 != v26 && *(_BYTE *)(a1 + 24) == 3 )
    v26 = a1;
  v27 = *(_DWORD *)(v26 + 16);
  if ( v27 < 0 )
    NtfsRaiseStatusInternal(a1, v27, 0, 0, 0LL);
  if ( AlternateNameInfo < 0 && *(_DWORD *)(v26 + 20) )
    NtfsRaiseStatusInternal(a1, AlternateNameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v44 = *(_DWORD *)(v26 + 16);
    if ( v44 < 0 )
      NtfsRaiseStatusInternal(a1, v44, 0, 0, 0LL);
  }
  if ( v55 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v52 && *(_QWORD *)(v8 + 16) )
  {
    if ( *(_WORD *)v8 != 1794 )
      v8 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
  }
  if ( v63 )
    TxfDereferenceForDefaultReader(v10);
  if ( v51 )
    NtfsReleaseFcb(a1, v25);
  if ( v54 )
    ExReleaseResourceLite((PERESOURCE)(v58 + 2232));
  v45 = Status;
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_199;
  v46 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984380LL);
LABEL_199:
    v46 = v45 < 0;
  }
  v47 = !v46;
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v9, v47);
  return (unsigned int)v45;
}
