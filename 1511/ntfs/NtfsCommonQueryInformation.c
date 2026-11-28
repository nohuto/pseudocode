/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00CABF0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C0017890 (NtfsLockFsRtlHeader.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001ACDC (NtfsFillNetworkOpenInfo.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C003B968 (TxfDereferenceForDefaultReader.c)
 *     NtfsQueryCompressedFileSize @ 0x1C009165C (NtfsQueryCompressedFileSize.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQueryBasicInfo @ 0x1C00CCEC0 (NtfsQueryBasicInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00CD000 (NtfsQueryNameInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryStandardInfo @ 0x1C00EA3B4 (NtfsQueryStandardInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C00EE5D8 (NtfsQueryStreamsInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01005BC (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0101410 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C0101630 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0104A18 (NtfsQueryIdInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetSfioReservation @ 0x1C0194A84 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0194D40 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0194FE4 (NtfsQueryLinksInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 *a2)
{
  NTSTATUS AlternateNameInfo; // r15d
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  int v13; // ecx
  __int64 v14; // r14
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edx
  BOOL v23; // eax
  __int64 v24; // r10
  __int64 v25; // r14
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // r14
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // ecx
  _QWORD *v33; // r14
  int v34; // r8d
  __int64 v35; // rax
  NTSTATUS v36; // ebx
  int v37; // edx
  NTSTATUS v38; // ebx
  bool v39; // sf
  int v40; // eax
  __int64 v42; // [rsp+0h] [rbp-D8h] BYREF
  char v43; // [rsp+40h] [rbp-98h]
  char v44; // [rsp+41h] [rbp-97h]
  char v45; // [rsp+42h] [rbp-96h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  __int64 v47; // [rsp+48h] [rbp-90h]
  __int64 v48; // [rsp+50h] [rbp-88h]
  __int64 v49; // [rsp+58h] [rbp-80h]
  __int64 v50; // [rsp+60h] [rbp-78h]
  __int64 v51; // [rsp+68h] [rbp-70h]
  __int64 v52; // [rsp+70h] [rbp-68h]
  __int64 v53; // [rsp+78h] [rbp-60h]
  __int64 v54; // [rsp+80h] [rbp-58h]
  BOOL v55; // [rsp+88h] [rbp-50h]
  __int64 *v56; // [rsp+90h] [rbp-48h]
  __int64 v57; // [rsp+E8h] [rbp+10h] BYREF
  int v58; // [rsp+F0h] [rbp+18h]
  int v59; // [rsp+F8h] [rbp+20h]

  v56 = &v42;
  AlternateNameInfo = 0;
  Status = 0;
  v43 = 0;
  v45 = 0;
  v44 = 0;
  v55 = 0;
  v5 = a2[23];
  v58 = *(_DWORD *)(v5 + 8);
  LODWORD(v57) = v58;
  v6 = *(int *)(v5 + 16);
  v47 = a2[3];
  v7 = *(_QWORD *)(v5 + 48);
  v53 = v7;
  v8 = *(_QWORD *)(v7 + 24);
  v54 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v49 = v9;
    v51 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v52 = v10;
    v11 = *(_QWORD *)(v8 + 168);
    v48 = v11;
    v50 = v11;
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
    v52 = 0LL;
    v13 = 1;
    v11 = v50;
    v48 = v50;
    v9 = v51;
    v49 = v51;
  }
  v59 = v13;
  if ( v13 == 2 )
    goto LABEL_17;
  v16 = v13 - 3;
  if ( !v16 )
    goto LABEL_17;
  v31 = v16 - 1;
  if ( !v31 )
  {
    AlternateNameInfo = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_87;
    v34 = 983994;
LABEL_115:
    NtfsStatusTraceAndDebugInternal(0LL, AlternateNameInfo, v34);
    goto LABEL_87;
  }
  v32 = v31 - 1;
  if ( !v32 )
    goto LABEL_19;
  if ( v32 != 1 )
  {
    AlternateNameInfo = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_87;
    v34 = 984409;
    goto LABEL_115;
  }
LABEL_17:
  v17 = *(_DWORD *)(v10 + 4);
  if ( (v17 & 8) != 0 || (*(_DWORD *)(v10 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 8) != 0 && (_DWORD)v6 == 21 && !*(_QWORD *)(v10 + 72) )
    {
      AlternateNameInfo = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_87;
      v34 = 984012;
      goto LABEL_115;
    }
    if ( (unsigned int)v6 > 0x30 )
      goto LABEL_19;
    v27 = 0x1000000040200LL;
    if ( !_bittest64(&v27, v6) )
      goto LABEL_19;
    if ( (v17 & 0x88) != 0x88 )
    {
      v30 = a1;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
      {
        NtfsPurgeFileRecordCache(a1);
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v49 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
        }
        goto LABEL_75;
      }
      goto LABEL_126;
    }
    AlternateNameInfo = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v34 = 984037;
      goto LABEL_115;
    }
LABEL_87:
    Status = AlternateNameInfo;
    v10 = v52;
    v8 = v54;
    v48 = v50;
    v49 = v51;
    goto LABEL_8;
  }
LABEL_19:
  if ( !v10 || (_DWORD)v6 == 48 || *(_QWORD *)(v11 + 296) && (_DWORD)v6 == 46 )
  {
    v30 = a1;
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v49 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
      }
      goto LABEL_75;
    }
LABEL_126:
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(v30, v9, v11);
LABEL_75:
    v45 = 1;
  }
  if ( (unsigned int)v6 <= 0x36 )
  {
    v18 = 0x40000410040020LL;
    if ( _bittest64(&v18, v6) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(v8 + 16) )
        {
          NtfsAcquirePagingResourceExclusive(0x40000410040020LL, v8, 1u);
          v44 = 1;
          if ( (_DWORD)v6 != 54 )
            NtfsLockFsRtlHeader(a1, v8);
        }
        NtfsAcquireExclusiveFcb(a1, v48, v8, 0);
        v43 = 1;
      }
    }
  }
  if ( !v44 && *(_QWORD *)(v8 + 16) )
  {
    v19 = *(_WORD *)v8 == 1794 ? v8 : *(_QWORD *)(v8 + 168);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 104), 1u);
    v44 = 1;
    if ( (_DWORD)v6 != 54 )
    {
      FsRtlAcquireEofLock(v8 + 104);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v8;
    }
  }
  if ( (unsigned int)v6 <= 0x30 && (v20 = 0x1000000040200LL, _bittest64(&v20, v6)) )
  {
    if ( v43 )
      goto LABEL_38;
    NtfsAcquireExclusiveFcb(a1, v48, v8, 8);
  }
  else
  {
    if ( v43 )
      goto LABEL_38;
    NtfsAcquireSharedFcb(a1, v48, v8, 0);
  }
  v43 = 1;
LABEL_38:
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v28 = *(_QWORD *)(v48 + 296);
      if ( v28 )
      {
        if ( (*(_DWORD *)(v28 + 4) & 0x200000) != 0
          || (v35 = *(_QWORD *)(v8 + 512)) != 0 && (*(_DWORD *)(v35 + 24) & 6) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741533, 984188);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984188LL);
        }
      }
    }
  }
  LODWORD(v21) = *(_DWORD *)(v8 + 496);
  if ( (v21 & 0x10000) != 0 || (v22 = v49, (*(_DWORD *)(v49 + 4) & 1) == 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 984201);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984201LL);
  }
  if ( (v21 & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 984209);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984209LL);
  }
  if ( v10 )
  {
    if ( *(int *)(v10 + 4) >= 0 )
    {
      AlternateNameInfo = TxfSetupTransactionContextFromCcb(a1, v53, 0, 0);
      Status = AlternateNameInfo;
      if ( AlternateNameInfo )
      {
        v36 = Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, Status, 984221);
        ExRaiseStatus(v36);
      }
      v21 = *(_QWORD *)(v10 + 80);
      v23 = v21 && (*(_DWORD *)(v21 + 4) & 2) != 0 && *(_DWORD *)(v21 + 36);
      v55 = v23;
      v22 = v49;
    }
    v24 = v53;
  }
  else
  {
    v24 = v53;
    if ( *(_QWORD *)(v53 + 40) != *(_QWORD *)(v8 + 272) + 16LL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103421, 984233);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v10
    && (*(_DWORD *)(v10 + 4) & 0x2000) != 0
    && ((unsigned int)v6 > 0x3B || (v21 = 0x8410004004442F0LL, !_bittest64(&v21, v6))) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 984258);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v9, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 984259);
    local_unwind_0();
LABEL_152:
    AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v57);
    Status = AlternateNameInfo;
  }
  else if ( (_DWORD)v6 == 4 )
  {
    NtfsQueryBasicInfo(v24, v8, v47, (unsigned int)&v57, v10);
  }
  else
  {
    if ( (_DWORD)v6 != 9 )
    {
      switch ( (int)v6 )
      {
        case 5:
          NtfsQueryStandardInfo(a1, v24, v8, v47, (__int64)&v57, v10);
          goto LABEL_8;
        case 6:
          v29 = (_QWORD *)v47;
          *(_QWORD *)v47 = 0LL;
          LODWORD(v57) = v58 - 8;
          *v29 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
          goto LABEL_8;
        case 7:
          NtfsQueryEaInfo(a1, v8, v47, &v57);
          goto LABEL_8;
        case 14:
          v33 = (_QWORD *)v47;
          *(_QWORD *)v47 = 0LL;
          LODWORD(v57) = v58 - 8;
          *v33 = *(_QWORD *)(v24 + 104);
          goto LABEL_8;
        case 18:
          LODWORD(v57) = v58 - 12;
          v25 = v47;
          NtfsQueryBasicInfo(v24, v8, v47, (unsigned int)&v57, v10);
          v26 = v53;
          NtfsQueryStandardInfo(a1, v53, v8, v25 + 40, (__int64)&v57, v10);
          *(_QWORD *)(v25 + 64) = 0LL;
          LODWORD(v57) = v57 - 8;
          *(_QWORD *)(v25 + 64) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
          NtfsQueryEaInfo(a1, v8, v25 + 72, &v57);
          *(_QWORD *)(v25 + 80) = 0LL;
          LODWORD(v57) = v57 - 8;
          *(_QWORD *)(v25 + 80) = *(_QWORD *)(v26 + 104);
          AlternateNameInfo = NtfsQueryNameInfo(a1, v26, v8, 0, v25 + 96, (__int64)&v57, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 21:
          goto LABEL_152;
        case 22:
          AlternateNameInfo = NtfsQueryStreamsInfo(a1, v48, (void *)v47);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 28:
          AlternateNameInfo = NtfsQueryCompressedFileSize(a1, v24, v10, v8, v47, &v57);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 34:
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
          {
            NtfsUpdateScbFromAttribute(a1, v8, 0LL);
            v24 = v53;
          }
          LODWORD(v57) = v58 - 56;
          NtfsFillNetworkOpenInfo(a1, 0LL, v24, (_QWORD *)v47, v8, v10);
          goto LABEL_8;
        case 35:
          NtfsQueryAttributeTagInfo(a1, v24, v8, v10, v47, (__int64)&v57);
          goto LABEL_8;
        case 44:
          if ( v59 == 2 )
          {
            AlternateNameInfo = NtfsGetSfioReservation(v21, (_DWORD)a2, v24, v22, v47, (__int64)&v57);
            Status = AlternateNameInfo;
          }
          else
          {
            AlternateNameInfo = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 984376);
            Status = -1073741811;
            v10 = v52;
            v8 = v54;
            v48 = v50;
            v49 = v51;
          }
          goto LABEL_8;
        case 46:
          AlternateNameInfo = NtfsQueryLinksInfo(a1, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 48:
          LOBYTE(v9) = 1;
          AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, v9, v47, (__int64)&v57, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 54:
          LODWORD(v57) = v58 - 12;
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
            NtfsUpdateScbFromAttribute(a1, v8, 0LL);
          NtfsFillStandardLinkInfo(a1, v10);
          goto LABEL_8;
        case 59:
          NtfsQueryIdInfo(v8, v47, &v57);
          goto LABEL_8;
        default:
          AlternateNameInfo = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_87;
          v34 = 984401;
          goto LABEL_115;
      }
    }
    AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 0, v47, (__int64)&v57, v10);
    Status = AlternateNameInfo;
  }
LABEL_8:
  a2[7] = (unsigned int)(*(_DWORD *)(v5 + 8) - v57);
  v14 = *(_QWORD *)(a1 + 104);
  if ( a1 != v14 && *(_BYTE *)(a1 + 24) == 3 )
    v14 = a1;
  v15 = *(_DWORD *)(v14 + 16);
  if ( v15 < 0 )
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 0LL);
  if ( AlternateNameInfo < 0 && *(_DWORD *)(v14 + 20) )
    NtfsRaiseStatusInternal(a1, AlternateNameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges((_DWORD *)a1);
    NtfsCommitCurrentTransaction(a1);
    v37 = *(_DWORD *)(v14 + 16);
    if ( v37 < 0 )
      NtfsRaiseStatusInternal(a1, v37, 0, 0, 0LL);
  }
  if ( v44 && *(_QWORD *)(v8 + 16) )
  {
    if ( *(_WORD *)v8 != 1794 )
      v8 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
  }
  if ( v55 )
    TxfDereferenceForDefaultReader(v10);
  if ( v43 )
    NtfsReleaseFcb(a1, v48);
  if ( v45 )
    ExReleaseResourceLite((PERESOURCE)(v49 + 2176));
  v38 = Status;
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_180;
  v39 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal(a1, Status, 984462);
LABEL_180:
    v39 = v38 < 0;
  }
  v40 = !v39;
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v38, v9, v40);
  return (unsigned int)v38;
}
