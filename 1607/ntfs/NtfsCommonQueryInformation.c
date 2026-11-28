/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00C8970
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLockFsRtlHeader @ 0x1C001C0C0 (NtfsLockFsRtlHeader.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001C690 (NtfsFillNetworkOpenInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00390D0 (TxfDereferenceForDefaultReader.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsQueryNameInfo @ 0x1C00C6B60 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00C70F8 (NtfsQueryBasicInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryStandardInfo @ 0x1C00FF244 (NtfsQueryStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0109BE8 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C010AA14 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C010AF94 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C010B1B8 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0114C00 (NtfsQueryIdInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 *     NtfsGetSfioReservation @ 0x1C018E0E4 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C018E3BC (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C018E660 (NtfsQueryLinksInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 a2)
{
  int AlternateNameInfo; // r15d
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
  __int64 v22; // rdx
  BOOL v23; // eax
  __int64 v24; // r10
  _QWORD *v25; // r14
  __int64 v26; // r15
  __int64 v27; // rcx
  _QWORD *v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // ecx
  _QWORD *v34; // r14
  __int64 v35; // r8
  __int64 v36; // rax
  NTSTATUS v37; // ebx
  int v38; // edx
  NTSTATUS v39; // ebx
  bool v40; // sf
  int v41; // eax
  __int64 v43; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v44; // [rsp+20h] [rbp-B8h]
  char v45; // [rsp+40h] [rbp-98h]
  char v46; // [rsp+41h] [rbp-97h]
  char v47; // [rsp+42h] [rbp-96h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  void *v49; // [rsp+48h] [rbp-90h]
  int v50[2]; // [rsp+50h] [rbp-88h]
  __int64 v51; // [rsp+58h] [rbp-80h]
  __int64 v52; // [rsp+60h] [rbp-78h]
  __int64 v53; // [rsp+68h] [rbp-70h]
  __int64 v54; // [rsp+70h] [rbp-68h]
  BOOL v55; // [rsp+78h] [rbp-60h]
  __int64 v56; // [rsp+80h] [rbp-58h]
  __int64 v57; // [rsp+88h] [rbp-50h]
  __int64 *v58; // [rsp+90h] [rbp-48h]
  __int64 v59; // [rsp+E8h] [rbp+10h] BYREF
  int v60; // [rsp+F0h] [rbp+18h]
  int v61; // [rsp+F8h] [rbp+20h]

  v58 = &v43;
  AlternateNameInfo = 0;
  Status = 0;
  v45 = 0;
  v47 = 0;
  v46 = 0;
  v55 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v60 = *(_DWORD *)(v5 + 8);
  LODWORD(v59) = v60;
  v6 = *(int *)(v5 + 16);
  v49 = *(void **)(a2 + 24);
  v7 = *(_QWORD *)(v5 + 48);
  v56 = v7;
  v8 = *(_QWORD *)(v7 + 24);
  v57 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v51 = v9;
    v54 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v52 = v10;
    v11 = *(_QWORD *)(v8 + 168);
    *(_QWORD *)v50 = v11;
    v53 = v11;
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
    v11 = v53;
    *(_QWORD *)v50 = v53;
    v9 = v54;
    v51 = v54;
  }
  v61 = v13;
  if ( v13 == 2 )
    goto LABEL_17;
  v16 = v13 - 3;
  if ( !v16 )
    goto LABEL_17;
  v32 = v16 - 1;
  if ( !v32 )
  {
    AlternateNameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_83;
    v35 = 983872LL;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, AlternateNameInfo, v35);
    goto LABEL_83;
  }
  v33 = v32 - 1;
  if ( !v33 )
    goto LABEL_19;
  if ( v33 != 1 )
  {
    AlternateNameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_83;
    v35 = 984287LL;
    goto LABEL_111;
  }
LABEL_17:
  v17 = *(_DWORD *)(v10 + 4);
  if ( (v17 & 8) != 0 || (*(_DWORD *)(v10 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 8) != 0 && (_DWORD)v6 == 21 && !*(_QWORD *)(v10 + 72) )
    {
      AlternateNameInfo = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_83;
      v35 = 983890LL;
      goto LABEL_111;
    }
    if ( (unsigned int)v6 > 0x30 )
      goto LABEL_19;
    v30 = 0x1000000040200LL;
    if ( !_bittest64(&v30, v6) )
      goto LABEL_19;
    if ( (v17 & 0x88) != 0x88 )
    {
      LOBYTE(v11) = 1;
      v31 = v9;
      v29 = a1;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
      {
        NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v9, 1);
LABEL_68:
        v47 = 1;
        goto LABEL_22;
      }
LABEL_120:
      NtfsAcquireExclusiveVcb(v29, v31, v11);
      goto LABEL_68;
    }
    AlternateNameInfo = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 983915LL;
      goto LABEL_111;
    }
LABEL_83:
    Status = AlternateNameInfo;
    v10 = v52;
    v8 = v57;
    *(_QWORD *)v50 = v53;
    v51 = v54;
    goto LABEL_8;
  }
LABEL_19:
  if ( !v10 || (_DWORD)v6 == 48 || *(_QWORD *)(v11 + 296) && (_DWORD)v6 == 46 )
  {
    v29 = a1;
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v51 + 2184), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901494LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901494LL);
      }
      goto LABEL_68;
    }
    LOBYTE(v11) = 1;
    v31 = v9;
    goto LABEL_120;
  }
LABEL_22:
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
          v46 = 1;
          if ( (_DWORD)v6 != 54 )
            NtfsLockFsRtlHeader(a1, v8);
        }
        NtfsAcquireExclusiveFcb(a1, *(__int64 *)v50, v8, 0);
        v45 = 1;
      }
    }
  }
  if ( !v46 && *(_QWORD *)(v8 + 16) )
  {
    v19 = *(_WORD *)v8 == 1794 ? v8 : *(_QWORD *)(v8 + 168);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 104), 1u);
    v46 = 1;
    if ( (_DWORD)v6 != 54 )
    {
      FsRtlAcquireEofLock(v8 + 104, v8 + 144);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v8;
    }
  }
  if ( (unsigned int)v6 <= 0x30 && (v20 = 0x1000000040200LL, _bittest64(&v20, v6)) )
  {
    if ( v45 )
      goto LABEL_38;
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v50, v8, 8);
  }
  else
  {
    if ( v45 )
      goto LABEL_38;
    NtfsAcquireSharedFcb(a1, *(__int64 *)v50, v8, 0);
  }
  v45 = 1;
LABEL_38:
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)v50 + 296LL);
      if ( v27 )
      {
        if ( (*(_DWORD *)(v27 + 4) & 0x200000) != 0
          || (v36 = *(_QWORD *)(v8 + 512)) != 0 && (*(_DWORD *)(v36 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 984066LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984066LL);
        }
      }
    }
  }
  v21 = *(unsigned int *)(v8 + 496);
  if ( (v21 & 0x10000) != 0 || (v22 = v51, (*(_DWORD *)(v51 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 984079LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984079LL);
  }
  if ( (v21 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 984087LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984087LL);
  }
  if ( v10 )
  {
    if ( *(int *)(v10 + 4) >= 0 )
    {
      AlternateNameInfo = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)a1, v56, 0, 0, v44);
      Status = AlternateNameInfo;
      if ( AlternateNameInfo )
      {
        v37 = Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, Status, 984099LL);
        ExRaiseStatus(v37);
      }
      v21 = *(_QWORD *)(v10 + 80);
      v23 = v21 && (*(_DWORD *)(v21 + 4) & 2) != 0 && *(_DWORD *)(v21 + 36);
      v55 = v23;
      v22 = v51;
    }
    v24 = v56;
  }
  else
  {
    v24 = v56;
    if ( *(_QWORD *)(v56 + 40) != *(_QWORD *)(v8 + 272) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 984111LL);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v10
    && (*(_DWORD *)(v10 + 4) & 0x2000) != 0
    && ((unsigned int)v6 > 0x3B || (v21 = 0x8410004004442F0LL, !_bittest64(&v21, v6))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984136LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 984137LL);
    local_unwind_0();
LABEL_149:
    AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v59);
    Status = AlternateNameInfo;
  }
  else if ( (_DWORD)v6 == 4 )
  {
    NtfsQueryBasicInfo(v24, v8, v49, &v59, v10);
  }
  else
  {
    if ( (_DWORD)v6 != 9 )
    {
      switch ( (int)v6 )
      {
        case 5:
          NtfsQueryStandardInfo(a1, (__int64)&v59, v10);
          goto LABEL_8;
        case 6:
          v28 = v49;
          *(_QWORD *)v49 = 0LL;
          LODWORD(v59) = v60 - 8;
          *v28 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
          goto LABEL_8;
        case 7:
          NtfsQueryEaInfo(a1);
          goto LABEL_8;
        case 14:
          v34 = v49;
          *(_QWORD *)v49 = 0LL;
          LODWORD(v59) = v60 - 8;
          *v34 = *(_QWORD *)(v24 + 104);
          goto LABEL_8;
        case 18:
          LODWORD(v59) = v60 - 12;
          v25 = v49;
          NtfsQueryBasicInfo(v24, v8, v49, &v59, v10);
          v26 = v56;
          NtfsQueryStandardInfo(a1, (__int64)&v59, v10);
          v25[8] = 0LL;
          LODWORD(v59) = v59 - 8;
          v25[8] = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
          NtfsQueryEaInfo(a1);
          v25[10] = 0LL;
          LODWORD(v59) = v59 - 8;
          v25[10] = *(_QWORD *)(v26 + 104);
          AlternateNameInfo = NtfsQueryNameInfo(a1, v26, v8, 0, (__int64)(v25 + 12), (int *)&v59, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 21:
          goto LABEL_149;
        case 22:
          AlternateNameInfo = NtfsQueryStreamsInfo(a1, v50[0], v49);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 28:
          AlternateNameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v49, (__int64)&v59);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 34:
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
          {
            NtfsUpdateScbFromAttribute(a1);
            v24 = v56;
          }
          LODWORD(v59) = v60 - 56;
          NtfsFillNetworkOpenInfo(a1, 0LL, v24, v49, v8, v10);
          goto LABEL_8;
        case 35:
          NtfsQueryAttributeTagInfo(a1, v24, v8, v10, (__int64)v49, (__int64)&v59);
          goto LABEL_8;
        case 44:
          if ( v61 == 2 )
          {
            AlternateNameInfo = NtfsGetSfioReservation(v21, a2, v24, v22, v49, &v59);
            Status = AlternateNameInfo;
          }
          else
          {
            AlternateNameInfo = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 984254LL);
            Status = -1073741811;
            v10 = v52;
            v8 = v57;
            *(_QWORD *)v50 = v53;
            v51 = v54;
          }
          goto LABEL_8;
        case 46:
          AlternateNameInfo = NtfsQueryLinksInfo(a1, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 48:
          AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 1, (__int64)v49, (int *)&v59, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 54:
          LODWORD(v59) = v60 - 12;
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
            NtfsUpdateScbFromAttribute(a1);
          NtfsFillStandardLinkInfo(a1, v10);
          goto LABEL_8;
        case 59:
          NtfsQueryIdInfo(v8, v49, &v59);
          goto LABEL_8;
        default:
          AlternateNameInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v35 = 984279LL;
          goto LABEL_111;
      }
    }
    AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 0, (__int64)v49, (int *)&v59, v10);
    Status = AlternateNameInfo;
  }
LABEL_8:
  *(_QWORD *)(a2 + 56) = (unsigned int)(*(_DWORD *)(v5 + 8) - v59);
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
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v38 = *(_DWORD *)(v14 + 16);
    if ( v38 < 0 )
      NtfsRaiseStatusInternal(a1, v38, 0, 0, 0LL);
  }
  if ( v46 && *(_QWORD *)(v8 + 16) )
  {
    if ( *(_WORD *)v8 != 1794 )
      v8 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
  }
  if ( v55 )
    TxfDereferenceForDefaultReader(v10);
  if ( v45 )
    NtfsReleaseFcb(a1, *(__int64 *)v50);
  if ( v47 )
    ExReleaseResourceLite((PERESOURCE)(v51 + 2184));
  v39 = Status;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_177;
  v40 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal(a1, Status, 984340LL);
LABEL_177:
    v40 = v39 < 0;
  }
  v41 = !v40;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v39, 1u, v41);
  return (unsigned int)v39;
}
