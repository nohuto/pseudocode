/*
 * XREFs of TxfFsctlModifyRm @ 0x1C016C9B4
 * Callers:
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C004CAE4 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004D4B8 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C004E418 (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0052D04 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0053190 (TxfUpdateTopsExceptionFilter.c)
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  ULONGLONG v13; // rax
  int NewRMGuid; // ebx
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  int v25; // r13d
  int v26; // eax
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // r15
  int v30; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  __int64 v35; // [rsp+40h] [rbp-138h]
  char v36[4]; // [rsp+90h] [rbp-E8h] BYREF
  int v37; // [rsp+94h] [rbp-E4h]
  char v38; // [rsp+98h] [rbp-E0h]
  bool v39; // [rsp+99h] [rbp-DFh]
  char v40; // [rsp+9Ah] [rbp-DEh]
  char v41; // [rsp+9Bh] [rbp-DDh]
  char v42[4]; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 v43; // [rsp+A0h] [rbp-D8h] BYREF
  __int16 v44; // [rsp+A8h] [rbp-D0h] BYREF
  int v45; // [rsp+ACh] [rbp-CCh]
  int v46; // [rsp+B0h] [rbp-C8h] BYREF
  int v47; // [rsp+B4h] [rbp-C4h]
  int v48; // [rsp+B8h] [rbp-C0h]
  unsigned int v49; // [rsp+BCh] [rbp-BCh] BYREF
  int v50; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v51[3]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v52[2]; // [rsp+E0h] [rbp-98h] BYREF
  ULONGLONG NewSizeInContainers[2]; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v54; // [rsp+100h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  struct _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v57; // [rsp+128h] [rbp-50h] BYREF

  v51[2] = a1;
  NewSizeInContainers[1] = a2;
  v52[1] = a4;
  v54 = a4;
  v37 = 0;
  v52[0] = 0LL;
  v51[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 288);
  v51[1] = v7;
  v36[0] = 0;
  v38 = 0;
  v41 = 0;
  v40 = 0;
  v48 = 0;
  v47 = 0;
  v43 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v32 = 2687820LL;
      goto LABEL_183;
    }
    return (unsigned int)NewRMGuid;
  }
  v8 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFC0200) != 0 || !v8 )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v32 = 2687830LL;
      goto LABEL_183;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( (v8 & 0x84) == 0x84
    || (*(_DWORD *)a4 & 0x108) == 0x108
    || (v8 & 0x30) == 0x30
    || (*(_DWORD *)a4 & 0xC00) == 0xC00
    || (v10 = *(_DWORD *)a4 & 0xC000, v10 == 49152)
    || (v9 = v8 & 0x30000, v9 == 196608) )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v32 = 2687855LL;
      goto LABEL_183;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v10 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL) )
  {
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v32 = 2687866LL;
LABEL_183:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v32);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v9
    || (v33 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v33 + 6304))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 240) + 16LL) + 48LL) & 0x100) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
    {
      if ( (*(_DWORD *)a4 & 0xFFFF3FFF) != 0 )
      {
        NewRMGuid = -1072103419;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v20 = 2687902LL;
LABEL_56:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewRMGuid, v20);
        }
LABEL_58:
        v37 = NewRMGuid;
        goto LABEL_157;
      }
      v40 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_58;
      v20 = 2687920LL;
      goto LABEL_56;
    }
    v16 = *(_DWORD *)a4;
    v17 = v48;
    if ( (*(_DWORD *)a4 & 0x4000) != 0 )
      v17 = 0x200000;
    v48 = v17;
    v18 = v47;
    if ( (v16 & 0x8000) != 0 )
      v18 = 0x200000;
    v47 = v18;
    if ( (v16 & 0x10000) != 0 )
      v43 = 0x400000008LL;
    if ( (v16 & 0x20000) != 0 )
      v43 |= 0x800000004uLL;
    if ( v17 || v18 )
    {
      NewRMGuid = v37;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(a1, a2, v21, v22, CompletionRoutine, v48, v47, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v40 || !v43 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        NewRMGuid = 0;
        v37 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    else
    {
      NewRMGuid = v37;
    }
    if ( v40 )
      goto LABEL_157;
    if ( v43 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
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
        (_DWORD *)&v43 + 1,
        &v43);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0LL);
      NewRMGuid = 0;
      v37 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      v57 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      v37 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_157;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_521eadedbd28311cade8ac1f486a6937_Traceguids,
          "TxfFsctlModifyRm",
          v7,
          (__int64)&v57,
          v7 + 672);
      }
    }
    if ( (*(_DWORD *)a4 & 4) != 0 )
    {
      v19 = *(_DWORD *)(a4 + 4);
      if ( v19 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_58;
        v20 = 2688111LL;
        goto LABEL_56;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v19;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
LABEL_157:
        if ( v36[0] )
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
        if ( v51[0] )
          TxfDereferenceTransaction(v51, 0);
        if ( v38 )
          TxfDereferenceTransaction(v52, 0);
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
    }
    if ( (*(_DWORD *)a4 & 0x80u) != 0 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_157;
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
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_157;
    }
    if ( (*(_DWORD *)a4 & 0x100) != 0 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_157;
    }
    v11 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0x30) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
      if ( (v11 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
      }
      else if ( (v11 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
      }
      Policy.PolicyFlags |= 1u;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_157;
    }
    if ( (*(_DWORD *)a4 & 0x40) != 0 )
    {
      v23 = *(_DWORD *)(a4 + 20);
      if ( v23 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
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
      v37 = v24;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v24;
      if ( v24 < 0 )
        goto LABEL_157;
    }
    v12 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xC00) != 0 )
    {
      v13 = *(unsigned int *)(a4 + 12);
      NewSizeInContainers[0] = v13;
      if ( (v12 & 0x1800) == 0x1800 )
        v13 = 0LL;
      NewSizeInContainers[0] = v13;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtSetLogFileSizeAsClient(
                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                    *(PCLFS_MGMT_CLIENT *)(v7 + 560),
                    NewSizeInContainers,
                    &ResultingSizeInContainers,
                    0LL,
                    0LL);
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    v15 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 1) == 0 )
      goto LABEL_27;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL) )
    {
      NewRMGuid = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_58;
      v20 = 2688347LL;
      goto LABEL_56;
    }
    if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) <= 1u )
    {
LABEL_27:
      if ( (v15 & 0x2000) != 0 )
      {
        v25 = 0;
        v45 = 0;
        v46 = 0;
        v50 = 0;
        v49 = 0;
        v44 = 0;
        if ( (v15 & 0x84) != 0 )
        {
          v25 = 4;
          v45 = 4;
          v26 = *(_DWORD *)(a4 + 4);
          v46 = v26;
          if ( (v15 & 0x80u) != 0 )
            v26 = 0;
          v46 = v26;
        }
        if ( (v15 & 0x108) != 0 )
        {
          v25 |= 8u;
          v45 = v25;
          v27 = *(_DWORD *)(a4 + 8);
          v50 = v27;
          if ( (v15 & 0x100) != 0 )
            v27 = 0;
          v50 = v27;
        }
        if ( (v15 & 0x30) != 0 )
        {
          v25 |= 0x10u;
          v45 = v25;
          v28 = *(_DWORD *)(a4 + 16);
          v49 = v28;
          if ( (v15 & 0x20) != 0 )
            v49 = v28 | 0x80000000;
        }
        if ( (v15 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
        {
          v25 |= 0x40u;
          v45 = v25;
          v44 = *(_WORD *)(a4 + 20);
        }
        if ( NewRMGuid == -1073741432 )
          NtfsCheckpointForLogFileFull(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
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
          (_DWORD *)((unsigned __int64)&v46 & -(__int64)((v25 & 4) != 0)),
          (_DWORD *)((unsigned __int64)&v50 & -(__int64)((v25 & 8) != 0)),
          (_DWORD *)((unsigned __int64)&v49 & -(__int64)((v25 & 0x10) != 0)),
          (_WORD *)((unsigned __int64)&v44 & -(__int64)((v25 & 0x40) != 0)),
          (_WORD *)((v54 + 32) & -(__int64)((*(_BYTE *)a4 & 1) != 0)),
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        NewRMGuid = 0;
        v37 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      if ( (*(_DWORD *)a4 & 1) == 0 )
        goto LABEL_157;
      v39 = *(_WORD *)(a4 + 32) == 2;
      if ( !v39 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
      {
        if ( v39 )
        {
          *(_DWORD *)(v7 + 128) |= 0x10u;
LABEL_122:
          v41 = 1;
          v29 = v52[0];
          while ( 1 )
          {
            if ( !v36[0] )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v36[0] = 1;
            }
            if ( v29 )
            {
              if ( v38 )
              {
                v51[0] = v29;
                v38 = 0;
              }
              v29 = *(_QWORD *)(v29 + 104);
            }
            else
            {
              v29 = *(_QWORD *)(v7 + 152);
            }
            v52[0] = v29;
            if ( !v29 )
              goto LABEL_157;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v29 + 4);
            v38 = 1;
            if ( (*(_DWORD *)(v29 + 16) & 0x20000) == 0
              || (v42[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v29, v42, v7 + 144, v36), v42[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
            }
            if ( v36[0] )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v36[0] = 0;
            }
            if ( v51[0] )
              TxfDereferenceTransaction(v51, 0);
            if ( *(_QWORD *)(v29 + 232) )
            {
              v30 = TxfTransSwitchLoggingMode(v29, v39);
              v37 = v30;
              if ( (unsigned int)(v30 + 1072103403) > 1 && v30 != -1073741431 && v30 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(v35) = v30;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xBu,
                    (__int64)&WPP_521eadedbd28311cade8ac1f486a6937_Traceguids,
                    "TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v29,
                    v29 + 256,
                    v35);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v29, 0, 0);
                v37 = NewRMGuid;
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v29 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_58;
                    v20 = 2688677LL;
                    goto LABEL_56;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v29, 0, 0);
                  v37 = NewRMGuid;
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_157;
              }
              NewRMGuid = 0;
              v37 = 0;
            }
          }
        }
        if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0 )
        {
          *(_DWORD *)(v7 + 128) &= ~0x10u;
          goto LABEL_122;
        }
      }
      NewRMGuid = 0;
      goto LABEL_58;
    }
    NewRMGuid = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v20 = 2688354LL;
      goto LABEL_56;
    }
    goto LABEL_58;
  }
  NewRMGuid = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v32 = 2687879LL;
    goto LABEL_183;
  }
  return (unsigned int)NewRMGuid;
}
