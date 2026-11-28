/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00CC090
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0019410 (NtfsFillNetworkOpenInfo.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C003CA04 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsQueryStandardInfo @ 0x1C00A1BD0 (NtfsQueryStandardInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQueryBasicInfo @ 0x1C00CE3CC (NtfsQueryBasicInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00CE5C0 (NtfsQueryNameInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00EFB20 (NtfsFillStandardLinkInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryStreamsInfo @ 0x1C010E14C (NtfsQueryStreamsInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C010FE38 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C0110068 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C01152E4 (NtfsQueryIdInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0117374 (NtfsQueryCompressedFileSize.c)
 *     NtfsGetSfioReservation @ 0x1C01ACD3C (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01AD004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01AD2AC (NtfsQueryLinksInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01AD82C (NtfsQueryStatInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 a2)
{
  int AlternateNameInfo; // r15d
  __int64 v4; // r13
  unsigned __int64 v5; // r14
  _QWORD *v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // eax
  int v12; // ecx
  _IRP *v13; // r12
  __int64 v14; // r8
  __int64 v15; // r14
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  BOOL v25; // eax
  _QWORD *v26; // r14
  __int64 v27; // rcx
  _QWORD *v28; // r14
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // ecx
  _QWORD *v35; // r14
  __int64 v36; // r8
  unsigned int v37; // eax
  void *v38; // rcx
  __int64 v39; // rax
  NTSTATUS v40; // ebx
  _QWORD *v41; // r8
  int v42; // edx
  NTSTATUS v43; // ebx
  bool v44; // sf
  int v45; // eax
  __int64 v47; // [rsp+0h] [rbp-F8h] BYREF
  char v48; // [rsp+40h] [rbp-B8h]
  char v49; // [rsp+41h] [rbp-B7h]
  NTSTATUS Status; // [rsp+44h] [rbp-B4h]
  char v51; // [rsp+48h] [rbp-B0h]
  char v52; // [rsp+49h] [rbp-AFh]
  void *v53; // [rsp+50h] [rbp-A8h]
  int v54[2]; // [rsp+58h] [rbp-A0h]
  __int64 v55; // [rsp+60h] [rbp-98h]
  __int64 v56; // [rsp+68h] [rbp-90h]
  __int64 v57; // [rsp+70h] [rbp-88h]
  __int64 v58; // [rsp+78h] [rbp-80h]
  BOOL v59; // [rsp+80h] [rbp-78h]
  __int64 v60; // [rsp+88h] [rbp-70h]
  __int64 *v61; // [rsp+90h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-60h] BYREF
  __int64 v64; // [rsp+110h] [rbp+18h] BYREF
  int v65; // [rsp+118h] [rbp+20h]

  v61 = &v47;
  AlternateNameInfo = 0;
  Status = 0;
  v48 = 0;
  v51 = 0;
  v49 = 0;
  v59 = 0;
  v52 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  LODWORD(v64) = *(_DWORD *)(v4 + 8);
  v5 = *(int *)(v4 + 16);
  v53 = *(void **)(a2 + 24);
  v6 = *(_QWORD **)(v4 + 48);
  v7 = v6[3];
  v60 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v55 = v8;
    v58 = v8;
    v9 = v6[4];
    v56 = v9;
    v10 = *(_QWORD *)(v7 + 168);
    *(_QWORD *)v54 = v10;
    v57 = v10;
    v11 = *(_DWORD *)(v8 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v9 = 0LL;
    v56 = 0LL;
    v12 = 1;
    v10 = v57;
    *(_QWORD *)v54 = v57;
    v8 = v58;
    v55 = v58;
  }
  v65 = v12;
  if ( v12 == 2 )
    goto LABEL_18;
  v17 = v12 - 3;
  if ( !v17 )
    goto LABEL_18;
  v33 = v17 - 1;
  if ( !v33 )
  {
    AlternateNameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_83;
    v36 = 983885LL;
LABEL_116:
    NtfsStatusTraceAndDebugInternal(0LL, AlternateNameInfo, v36);
    goto LABEL_83;
  }
  v34 = v33 - 1;
  if ( !v34 )
    goto LABEL_20;
  if ( v34 != 1 )
  {
    AlternateNameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_83;
    v36 = 984321LL;
    goto LABEL_116;
  }
LABEL_18:
  v18 = *(_DWORD *)(v9 + 4);
  if ( (v18 & 8) != 0 || (*(_DWORD *)(v9 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (_DWORD)v5 == 21 && !*(_QWORD *)(v9 + 72) )
    {
      AlternateNameInfo = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_83;
      v36 = 983903LL;
      goto LABEL_116;
    }
    if ( (unsigned int)v5 > 0x30 )
      goto LABEL_20;
    v30 = 0x1000000040200LL;
    if ( !_bittest64(&v30, v5) )
      goto LABEL_20;
    if ( (v18 & 0x88) != 0x88 )
    {
      LOBYTE(v10) = 1;
      v31 = v8;
      v32 = a1;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
      {
        NtfsAcquireSharedVcb(a1, v8, 1);
LABEL_69:
        v51 = 1;
        goto LABEL_23;
      }
LABEL_128:
      NtfsAcquireExclusiveVcb(v32, v31, v10);
      goto LABEL_69;
    }
    AlternateNameInfo = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v36 = 983928LL;
      goto LABEL_116;
    }
LABEL_83:
    Status = AlternateNameInfo;
    v9 = v56;
    v7 = v60;
    *(_QWORD *)v54 = v57;
    v55 = v58;
    goto LABEL_8;
  }
LABEL_20:
  if ( !v9 || (_DWORD)v5 == 48 || *(_QWORD *)(v10 + 304) && (_DWORD)v5 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v29 = *(_DWORD *)(a1 + 256);
        if ( !v29 )
          break;
        v37 = v29 - 1;
        *(_DWORD *)(a1 + 256) = v37;
        v38 = *(void **)(a1 + 16 * (v37 + 17LL));
        if ( v38 )
        {
          CcUnpinData(v38);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v55 + 2232), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901638LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901638LL);
      }
      goto LABEL_69;
    }
    LOBYTE(v10) = 1;
    v31 = v8;
    v32 = a1;
    goto LABEL_128;
  }
LABEL_23:
  if ( (unsigned int)v5 <= 0x36 )
  {
    v19 = 0x40000410040020LL;
    if ( _bittest64(&v19, v5) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(v7 + 16) )
        {
          NtfsAcquirePagingResourceExclusive(0x40000410040020LL, v7, 1u);
          v49 = 1;
          if ( (_DWORD)v5 != 54 )
            NtfsLockFsRtlHeader(a1, v7);
        }
        NtfsAcquireExclusiveFcb(a1, *(__int64 *)v54, v7, 0);
        v48 = 1;
      }
    }
  }
  if ( !v49 && *(_QWORD *)(v7 + 16) )
  {
    v20 = *(_WORD *)v7 == 1794 ? v7 : *(_QWORD *)(v7 + 168);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 104), 1u);
    v49 = 1;
    if ( (_DWORD)v5 != 54 )
    {
      FsRtlAcquireEofLock(v7 + 104, v7 + 144);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v7;
    }
  }
  v21 = (unsigned int)(v5 - 9);
  if ( (unsigned int)v21 <= 0x3A && (v22 = 0x400008000000201LL, _bittest64(&v22, v21)) )
  {
    if ( !v48 )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v54, v7, 8);
LABEL_38:
      v48 = 1;
    }
  }
  else if ( !v48 )
  {
    NtfsAcquireSharedFcb(a1, *(__int64 *)v54, v7, 0);
    goto LABEL_38;
  }
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)v54 + 304LL);
      if ( v27 )
      {
        if ( (*(_DWORD *)(v27 + 4) & 0x200000) != 0
          || (v39 = *(_QWORD *)(v7 + 512)) != 0 && (*(_DWORD *)(v39 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 984080LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984080LL);
        }
      }
    }
  }
  v23 = *(unsigned int *)(v7 + 496);
  if ( (v23 & 0x10000) != 0 || (v24 = v55, (*(_DWORD *)(v55 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 984093LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984093LL);
  }
  if ( (v23 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 984101LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984101LL);
  }
  if ( v9 )
  {
    if ( *(int *)(v9 + 4) < 0 )
      goto LABEL_51;
    AlternateNameInfo = TxfSetupTransactionContextFromCcb(a1, (_DWORD)v6, 0, 0);
    Status = AlternateNameInfo;
    if ( AlternateNameInfo )
    {
      v40 = Status;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 984113LL);
      ExRaiseStatus(v40);
    }
    v23 = *(_QWORD *)(v9 + 80);
    v25 = v23 && (*(_DWORD *)(v23 + 4) & 2) != 0 && *(_DWORD *)(v23 + 36);
    v59 = v25;
    v24 = v55;
  }
  else if ( v6[5] != *(_QWORD *)(v7 + 272) + 16LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 984125LL);
    ExRaiseStatus(-1072103421);
  }
  if ( v9 )
  {
LABEL_51:
    if ( (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)v5 > 0x3B || (v23 = 0x8410004004442F0LL, !_bittest64(&v23, v5)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984150LL);
        LOBYTE(v8) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 984151LL);
        local_unwind_0();
LABEL_154:
        AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v64);
        Status = AlternateNameInfo;
        goto LABEL_8;
      }
    }
  }
  if ( (_DWORD)v5 == 4 )
  {
    NtfsQueryBasicInfo((_DWORD)v6, v7, (_DWORD)v53, (unsigned int)&v64, v9);
  }
  else if ( (_DWORD)v5 == 9 )
  {
    AlternateNameInfo = NtfsQueryNameInfo(a1, (_DWORD)v6, v7, 0, (__int64)v53, (__int64)&v64, v9);
    Status = AlternateNameInfo;
  }
  else
  {
    switch ( (int)v5 )
    {
      case 5:
        NtfsQueryStandardInfo(a1, (__int64)v6, v7, (__int64)v53, &v64, v9);
        break;
      case 6:
        v28 = v53;
        *(_QWORD *)v53 = 0LL;
        LODWORD(v64) = v64 - 8;
        *v28 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
        break;
      case 7:
        NtfsQueryEaInfo(a1, v7, v53, &v64);
        break;
      case 14:
        v35 = v53;
        *(_QWORD *)v53 = 0LL;
        LODWORD(v64) = v64 - 8;
        *v35 = v6[13];
        break;
      case 18:
        LODWORD(v64) = v64 - 12;
        v26 = v53;
        NtfsQueryBasicInfo((_DWORD)v6, v7, (_DWORD)v53, (unsigned int)&v64, v9);
        NtfsQueryStandardInfo(a1, (__int64)v6, v7, (__int64)(v26 + 5), &v64, v9);
        v26[8] = 0LL;
        LODWORD(v64) = v64 - 8;
        v26[8] = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
        NtfsQueryEaInfo(a1, v7, v26 + 9, &v64);
        v26[10] = 0LL;
        LODWORD(v64) = v64 - 8;
        v26[10] = v6[13];
        AlternateNameInfo = NtfsQueryNameInfo(a1, (_DWORD)v6, v7, 0, (__int64)(v26 + 12), (__int64)&v64, v9);
        Status = AlternateNameInfo;
        break;
      case 21:
        goto LABEL_154;
      case 22:
        AlternateNameInfo = NtfsQueryStreamsInfo(a1, v54[0], v53);
        Status = AlternateNameInfo;
        break;
      case 28:
        AlternateNameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v53, (__int64)&v64);
        Status = AlternateNameInfo;
        break;
      case 34:
        if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 && *(_DWORD *)(v7 + 240) != 160 )
          NtfsUpdateScbFromAttribute(a1, v7, 0LL, v8);
        LODWORD(v64) = v64 - 56;
        NtfsFillNetworkOpenInfo(a1, 0LL, (__int64)v6, v53, v7, v9);
        break;
      case 35:
        NtfsQueryAttributeTagInfo(a1, (_DWORD)v6, v7, v9, (__int64)v53, (__int64)&v64);
        break;
      case 44:
        if ( v65 == 2 )
        {
          v41 = v6;
          v13 = (_IRP *)a2;
          AlternateNameInfo = NtfsGetSfioReservation(v23, a2, v41, v24, v53, &v64);
          Status = AlternateNameInfo;
          goto LABEL_9;
        }
        AlternateNameInfo = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 984268LL);
        Status = -1073741811;
        v9 = v56;
        v7 = v60;
        *(_QWORD *)v54 = v57;
        v55 = v58;
        break;
      case 46:
        v13 = (_IRP *)a2;
        AlternateNameInfo = NtfsQueryLinksInfo(a1, v9);
        Status = AlternateNameInfo;
        goto LABEL_9;
      case 48:
        LOBYTE(v8) = 1;
        AlternateNameInfo = NtfsQueryNameInfo(a1, (_DWORD)v6, v7, v8, (__int64)v53, (__int64)&v64, v9);
        Status = AlternateNameInfo;
        break;
      case 54:
        LODWORD(v64) = v64 - 12;
        if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 && *(_DWORD *)(v7 + 240) != 160 )
          NtfsUpdateScbFromAttribute(a1, v7, 0LL, v8);
        NtfsFillStandardLinkInfo(a1, v9);
        break;
      case 59:
        NtfsQueryIdInfo(v7, v53, &v64);
        break;
      case 67:
        AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(v23, *(__int64 *)v54, v53, &v64);
        Status = AlternateNameInfo;
        break;
      case 68:
        SeCaptureSubjectContext(&SubjectContext);
        v52 = 1;
        NtfsQueryStatInfo(a1, (unsigned int)&SubjectContext, (_DWORD)v6, v7, (__int64)v53, (__int64)&v64, v9);
        break;
      default:
        AlternateNameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_83;
        v36 = 984312LL;
        goto LABEL_116;
    }
  }
LABEL_8:
  v13 = (_IRP *)a2;
LABEL_9:
  v14 = 1794LL;
  *((_QWORD *)v13 + 7) = (unsigned int)(*(_DWORD *)(v4 + 8) - v64);
  v15 = *(_QWORD *)(a1 + 104);
  if ( a1 != v15 && *(_BYTE *)(a1 + 24) == 3 )
    v15 = a1;
  v16 = *(_DWORD *)(v15 + 16);
  if ( v16 < 0 )
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
  if ( AlternateNameInfo < 0 && *(_DWORD *)(v15 + 20) )
    NtfsRaiseStatusInternal(a1, AlternateNameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v42 = *(_DWORD *)(v15 + 16);
    if ( v42 < 0 )
      NtfsRaiseStatusInternal(a1, v42, 0, 0, 0LL);
    v14 = 1794LL;
  }
  if ( v52 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    v14 = 1794LL;
  }
  if ( v49 && *(_QWORD *)(v7 + 16) )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 104));
  }
  if ( v59 )
    TxfDereferenceForDefaultReader(v9);
  if ( v48 )
    NtfsReleaseFcb(a1, *(__int64 *)v54, v14);
  if ( v51 )
    ExReleaseResourceLite((PERESOURCE)(v55 + 2232));
  v43 = Status;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_186;
  v44 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal(a1, Status, 984378LL);
LABEL_186:
    v44 = v43 < 0;
  }
  v45 = !v44;
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v13, v43, v8, v45);
  return (unsigned int)v43;
}
