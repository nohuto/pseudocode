/*
 * XREFs of TxfFsctlModifyRm @ 0x1C0141EA0
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C0045E4C (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0046890 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C00477FC (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004BC54 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C004C110 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfCreateNewRMGuid @ 0x1C0149004 (TxfCreateNewRMGuid.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  int v13; // eax
  NTSTATUS NewRMGuid; // edi
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ecx
  ULONGLONG v18; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  int v25; // r13d
  int v26; // ecx
  int v27; // ecx
  unsigned int v28; // eax
  _WORD *v29; // r10
  __int64 v30; // r15
  int v31; // eax
  int v33; // r8d
  __int64 v34; // rax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  __int64 v36; // [rsp+40h] [rbp-138h]
  char v37[4]; // [rsp+90h] [rbp-E8h] BYREF
  NTSTATUS v38; // [rsp+94h] [rbp-E4h]
  bool v39; // [rsp+98h] [rbp-E0h]
  char v40; // [rsp+99h] [rbp-DFh]
  char v41; // [rsp+9Ah] [rbp-DEh]
  char v42; // [rsp+9Bh] [rbp-DDh]
  char v43[4]; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 v44; // [rsp+A0h] [rbp-D8h] BYREF
  int v45; // [rsp+A8h] [rbp-D0h] BYREF
  int v46; // [rsp+ACh] [rbp-CCh]
  __int16 v47; // [rsp+B0h] [rbp-C8h] BYREF
  int v48; // [rsp+B4h] [rbp-C4h]
  int v49; // [rsp+B8h] [rbp-C0h]
  __int64 v50; // [rsp+C0h] [rbp-B8h] BYREF
  int v51; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-A8h]
  unsigned int v53; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-98h]
  __int64 v55[2]; // [rsp+E8h] [rbp-90h] BYREF
  ULONGLONG NewSizeInContainers[2]; // [rsp+F8h] [rbp-80h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  struct _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v59; // [rsp+128h] [rbp-50h] BYREF

  v54 = a1;
  NewSizeInContainers[1] = a2;
  v55[1] = a4;
  v38 = 0;
  v55[0] = 0LL;
  v50 = 0LL;
  v7 = *(_QWORD *)(a2 + 280);
  v52 = v7;
  v37[0] = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v48 = 0;
  v49 = 0;
  v44 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v33 = 2687816;
      goto LABEL_181;
    }
    return (unsigned int)NewRMGuid;
  }
  v8 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFC0200) != 0 || !v8 )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v33 = 2687826;
      goto LABEL_181;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( (v8 & 0x84) == 0x84
    || (*(_DWORD *)a4 & 0x108) == 0x108
    || (v8 & 0x30) == 0x30
    || (*(_DWORD *)a4 & 0xC00) == 0xC00
    || (v9 = *(_DWORD *)a4 & 0xC000, v9 == 49152)
    || (v10 = v8 & 0x30000, v10 == 196608) )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v33 = 2687851;
      goto LABEL_181;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v33 = 2687862;
LABEL_181:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v33);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v10
    || (v34 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v34 + 6312))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 232) + 16LL) + 48LL) & 0x100) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
    {
      if ( (*(_DWORD *)a4 & 0xFFFF3FFF) != 0 )
      {
        NewRMGuid = -1072103419;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v20 = 2687898;
LABEL_52:
          NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v20);
        }
LABEL_53:
        v38 = NewRMGuid;
        goto LABEL_155;
      }
      v42 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_53;
      v20 = 2687916;
      goto LABEL_52;
    }
    v11 = *(_DWORD *)a4;
    v12 = v48;
    if ( (*(_DWORD *)a4 & 0x4000) != 0 )
      v12 = 0x200000;
    v48 = v12;
    v13 = v49;
    if ( (v11 & 0x8000) != 0 )
      v13 = 0x200000;
    v49 = v13;
    if ( (v11 & 0x10000) != 0 )
      v44 = 0x800000004LL;
    if ( (v11 & 0x20000) != 0 )
      v44 |= 0x400000008uLL;
    if ( v12 || v13 )
    {
      NewRMGuid = v38;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(a1, a2, v21, v22, CompletionRoutine, v48, v49, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v42 || !v44 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        NewRMGuid = 0;
        v38 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    else
    {
      NewRMGuid = v38;
    }
    if ( v42 )
      goto LABEL_155;
    if ( v44 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(v7 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        &v44,
        (_DWORD *)&v44 + 1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0LL);
      NewRMGuid = 0;
      v38 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      v59 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      v38 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_155;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4bceace12f09c88006e8b8f5855d84bc_Traceguids,
          "TxfFsctlModifyRm",
          v7,
          (__int64)&v59,
          v7 + 672);
      }
    }
    if ( (*(_DWORD *)a4 & 4) != 0 )
    {
      v15 = *(_DWORD *)(a4 + 4);
      if ( v15 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_53;
        v20 = 2688107;
        goto LABEL_52;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      *(_QWORD *)&Policy.PolicyFlags = 1LL;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v15;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_155;
    }
    if ( (*(_DWORD *)a4 & 0x80u) != 0 )
    {
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      *(_QWORD *)&Policy.PolicyFlags = 1LL;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_155;
    }
    if ( (*(_DWORD *)a4 & 8) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 8);
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_155;
    }
    if ( (*(_DWORD *)a4 & 0x100) != 0 )
    {
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_155;
    }
    v16 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0x30) != 0 )
    {
      *(_QWORD *)&Policy.PolicyFlags = 0x300000000LL;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      if ( (v16 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
      }
      else if ( (v16 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
      }
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_155;
    }
    if ( (*(_DWORD *)a4 & 0x40) != 0 )
    {
      v23 = *(_DWORD *)(a4 + 20);
      if ( v23 )
      {
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v23;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v24 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v24 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), ClfsMgmtPolicyAutoShrink);
      }
      v38 = v24;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v24;
      if ( v24 < 0 )
        goto LABEL_155;
    }
    v17 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xC00) != 0 )
    {
      v18 = *(unsigned int *)(a4 + 12);
      NewSizeInContainers[0] = v18;
      if ( (v17 & 0x1800) == 0x1800 )
        v18 = 0LL;
      NewSizeInContainers[0] = v18;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtSetLogFileSizeAsClient(
                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                    *(PCLFS_MGMT_CLIENT *)(v7 + 560),
                    NewSizeInContainers,
                    &ResultingSizeInContainers,
                    0LL,
                    0LL);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    v19 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 1) == 0 )
      goto LABEL_46;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) )
    {
      NewRMGuid = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_53;
      v20 = 2688343;
      goto LABEL_52;
    }
    if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) <= 1u )
    {
LABEL_46:
      if ( (v19 & 0x2000) != 0 )
      {
        v25 = 0;
        v46 = 0;
        v45 = 0;
        v51 = 0;
        v53 = 0;
        v47 = 0;
        if ( (v19 & 0x84) != 0 )
        {
          v25 = 4;
          v46 = 4;
          v26 = *(_DWORD *)(a4 + 4);
          v45 = v26;
          if ( (v19 & 0x80u) != 0 )
            v26 = 0;
          v45 = v26;
        }
        if ( (v19 & 0x108) != 0 )
        {
          v25 |= 8u;
          v46 = v25;
          v27 = *(_DWORD *)(a4 + 8);
          v51 = v27;
          if ( (v19 & 0x100) != 0 )
            v27 = 0;
          v51 = v27;
        }
        if ( (v19 & 0x30) != 0 )
        {
          v25 |= 0x10u;
          v46 = v25;
          v28 = *(_DWORD *)(a4 + 16);
          v53 = v28;
          if ( (v19 & 0x20) != 0 )
            v53 = v28 | 0x80000000;
        }
        if ( (v19 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
        {
          v25 |= 0x40u;
          v46 = v25;
          v47 = *(_WORD *)(a4 + 20);
        }
        if ( NewRMGuid == -1073741432 )
          NtfsCheckpointForLogFileFull(a1);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
        v29 = (_WORD *)(a4 + 32);
        if ( (*(_DWORD *)a4 & 1) == 0 )
          v29 = 0LL;
        TxfUpdateTopsMetadataStream(
          a1,
          *(_QWORD *)(v7 + 288),
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          (_DWORD *)((unsigned __int64)&v45 & -(__int64)((v25 & 4) != 0)),
          (_DWORD *)((unsigned __int64)&v51 & -(__int64)((v25 & 8) != 0)),
          (_DWORD *)((unsigned __int64)&v53 & -(__int64)((v25 & 0x10) != 0)),
          (_WORD *)((unsigned __int64)&v47 & -(__int64)((v25 & 0x40) != 0)),
          v29,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        NewRMGuid = 0;
        v38 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      if ( (*(_DWORD *)a4 & 1) == 0 )
        goto LABEL_155;
      v39 = *(_WORD *)(a4 + 32) == 2;
      if ( !v39 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
      {
        if ( v39 )
        {
          *(_DWORD *)(v7 + 128) |= 0x10u;
LABEL_120:
          v41 = 1;
          v30 = v55[0];
          while ( 1 )
          {
            if ( !v37[0] )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v37[0] = 1;
            }
            if ( v30 )
            {
              if ( v40 )
              {
                v50 = v30;
                v40 = 0;
              }
              v30 = *(_QWORD *)(v30 + 104);
            }
            else
            {
              v30 = *(_QWORD *)(v7 + 152);
            }
            v55[0] = v30;
            if ( !v30 )
              goto LABEL_155;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v30 + 4);
            v40 = 1;
            if ( (*(_DWORD *)(v30 + 16) & 0x20000) == 0
              || (v43[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v30, v43, v7 + 144, v37), v43[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
            }
            if ( v37[0] )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v37[0] = 0;
            }
            if ( v50 )
              TxfDereferenceTransaction(&v50, 0);
            if ( *(_QWORD *)(v30 + 232) )
            {
              v31 = TxfTransSwitchLoggingMode(v30, v39);
              v38 = v31;
              if ( (unsigned int)(v31 + 1072103403) > 1 && v31 != -1073741431 && v31 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(v36) = v31;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xBu,
                    (__int64)&WPP_4bceace12f09c88006e8b8f5855d84bc_Traceguids,
                    "TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v30,
                    v30 + 256,
                    v36);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v30, 0, 0);
                v38 = NewRMGuid;
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v30 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_53;
                    v20 = 2688673;
                    goto LABEL_52;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v30, 0, 0);
                  v38 = NewRMGuid;
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_155;
              }
              NewRMGuid = 0;
              v38 = 0;
            }
          }
        }
        if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0 )
        {
          *(_DWORD *)(v7 + 128) &= ~0x10u;
          goto LABEL_120;
        }
      }
      NewRMGuid = 0;
      v38 = 0;
LABEL_155:
      if ( v37[0] )
        ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
      if ( v50 )
        TxfDereferenceTransaction(&v50, 0);
      if ( v40 )
        TxfDereferenceTransaction(v55, 0);
      if ( v41 && NewRMGuid < 0 )
      {
        if ( v39 )
          *(_DWORD *)(v7 + 128) &= ~0x10u;
        else
          *(_DWORD *)(v7 + 128) |= 0x10u;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
      return (unsigned int)NewRMGuid;
    }
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v20 = 2688350;
      goto LABEL_52;
    }
    goto LABEL_53;
  }
  NewRMGuid = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v33 = 2687875;
    goto LABEL_181;
  }
  return (unsigned int)NewRMGuid;
}
