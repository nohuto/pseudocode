/*
 * XREFs of TxfFsctlModifyRm @ 0x1C01D7F3C
 * Callers:
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C0047D0C (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004893C (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C004999C (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004ED5C (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C004F218 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfCreateNewRMGuid @ 0x1C01D60AC (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  signed __int32 NewRMGuid; // ebx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  NTSTATUS v23; // eax
  int v24; // ecx
  ULONGLONG v25; // rax
  int v26; // ecx
  int v27; // r13d
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  _WORD *v31; // r10
  __int64 v32; // r15
  int v33; // eax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  __int64 v36; // [rsp+40h] [rbp-138h]
  char v37[4]; // [rsp+90h] [rbp-E8h] BYREF
  signed __int32 v38; // [rsp+94h] [rbp-E4h]
  char v39; // [rsp+98h] [rbp-E0h]
  bool v40; // [rsp+99h] [rbp-DFh]
  char v41; // [rsp+9Ah] [rbp-DEh]
  char v42; // [rsp+9Bh] [rbp-DDh]
  char v43[4]; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 v44; // [rsp+A0h] [rbp-D8h] BYREF
  __int16 v45; // [rsp+A8h] [rbp-D0h] BYREF
  int v46; // [rsp+ACh] [rbp-CCh]
  int v47; // [rsp+B0h] [rbp-C8h] BYREF
  int v48; // [rsp+B4h] [rbp-C4h]
  int v49; // [rsp+B8h] [rbp-C0h]
  unsigned int v50; // [rsp+BCh] [rbp-BCh] BYREF
  int v51; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v52[3]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v53[2]; // [rsp+E0h] [rbp-98h] BYREF
  ULONGLONG NewSizeInContainers[2]; // [rsp+F0h] [rbp-88h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+100h] [rbp-78h] BYREF
  struct _CLFS_MGMT_POLICY Policy; // [rsp+108h] [rbp-70h] BYREF
  __int128 v57; // [rsp+120h] [rbp-58h] BYREF

  v52[2] = a1;
  NewSizeInContainers[1] = a2;
  v53[1] = a4;
  v38 = 0;
  v53[0] = 0LL;
  v52[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 280);
  v52[1] = v7;
  v37[0] = 0;
  v39 = 0;
  v42 = 0;
  v41 = 0;
  v49 = 0;
  v48 = 0;
  v44 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687821LL;
      goto LABEL_170;
    }
    return (unsigned int)NewRMGuid;
  }
  v8 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFC0200) != 0 || !v8 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687831LL;
      goto LABEL_170;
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
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687856LL;
      goto LABEL_170;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL) )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687867LL;
LABEL_170:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v10
    || (v13 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v13 + 6320))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 240) + 16LL) + 48LL) & 0x100) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
    {
      if ( (*(_DWORD *)a4 & 0xFFFF3FFF) != 0 )
      {
        NewRMGuid = -1072103419;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_25:
          v38 = NewRMGuid;
LABEL_152:
          if ( v37[0] )
            ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
          if ( v52[0] )
            TxfDereferenceTransaction(v52, 0);
          if ( v39 )
            TxfDereferenceTransaction(v53, 0);
          if ( v42 && NewRMGuid < 0 )
          {
            if ( v40 )
              *(_DWORD *)(v7 + 128) &= ~0x10u;
            else
              *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
          return (unsigned int)NewRMGuid;
        }
        v14 = 2687903LL;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v14);
        goto LABEL_25;
      }
      v41 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v14 = 2687921LL;
      goto LABEL_24;
    }
    v15 = *(_DWORD *)a4;
    v16 = v49;
    if ( (*(_DWORD *)a4 & 0x4000) != 0 )
      v16 = 0x200000;
    v49 = v16;
    v17 = v48;
    if ( (v15 & 0x8000) != 0 )
      v17 = 0x200000;
    v48 = v17;
    if ( (v15 & 0x10000) != 0 )
      v44 = 0x400000008LL;
    if ( (v15 & 0x20000) != 0 )
      v44 |= 0x800000004uLL;
    if ( v16 || v17 )
    {
      NewRMGuid = v38;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(a1, a2, v18, v19, CompletionRoutine, v49, v48, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v41 || !v44 )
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
    if ( v41 )
      goto LABEL_152;
    if ( v44 )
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
        (_DWORD *)&v44 + 1,
        &v44);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0LL);
      NewRMGuid = 0;
      v38 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      v57 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      v38 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_152;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_199853f8ed7d38d603b7952a52e3277b_Traceguids,
          "TxfFsctlModifyRm",
          v7,
          (__int64)&v57,
          v7 + 672);
      }
    }
    if ( (*(_DWORD *)a4 & 4) != 0 )
    {
      v20 = *(_DWORD *)(a4 + 4);
      if ( v20 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v14 = 2688112LL;
        goto LABEL_24;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v20;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_152;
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
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_152;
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
        goto LABEL_152;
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
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_152;
    }
    v21 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0x30) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
      if ( (v21 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
      }
      else if ( (v21 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
      }
      Policy.PolicyFlags |= 1u;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v38 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_152;
    }
    if ( (*(_DWORD *)a4 & 0x40) != 0 )
    {
      v22 = *(_DWORD *)(a4 + 20);
      if ( v22 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v22;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v23 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v23 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), ClfsMgmtPolicyAutoShrink);
      }
      v38 = v23;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v23;
      if ( v23 < 0 )
        goto LABEL_152;
    }
    v24 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xC00) != 0 )
    {
      v25 = *(unsigned int *)(a4 + 12);
      NewSizeInContainers[0] = v25;
      if ( (v24 & 0x1800) == 0x1800 )
        v25 = 0LL;
      NewSizeInContainers[0] = v25;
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
    v26 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 1) != 0 )
    {
      if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL) )
      {
        NewRMGuid = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v14 = 2688348LL;
        goto LABEL_24;
      }
      if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) > 1u )
      {
        NewRMGuid = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v14 = 2688355LL;
        goto LABEL_24;
      }
    }
    if ( (v26 & 0x2000) != 0 )
    {
      v27 = 0;
      v46 = 0;
      v47 = 0;
      v51 = 0;
      v50 = 0;
      v45 = 0;
      if ( (v26 & 0x84) != 0 )
      {
        v27 = 4;
        v46 = 4;
        v28 = *(_DWORD *)(a4 + 4);
        v47 = v28;
        if ( (v26 & 0x80u) != 0 )
          v28 = 0;
        v47 = v28;
      }
      if ( (v26 & 0x108) != 0 )
      {
        v27 |= 8u;
        v46 = v27;
        v29 = *(_DWORD *)(a4 + 8);
        v51 = v29;
        if ( (v26 & 0x100) != 0 )
          v29 = 0;
        v51 = v29;
      }
      if ( (v26 & 0x30) != 0 )
      {
        v27 |= 0x10u;
        v46 = v27;
        v30 = *(_DWORD *)(a4 + 16);
        v50 = v30;
        if ( (v26 & 0x20) != 0 )
          v50 = v30 | 0x80000000;
      }
      if ( (v26 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
      {
        v27 |= 0x40u;
        v46 = v27;
        v45 = *(_WORD *)(a4 + 20);
      }
      if ( NewRMGuid == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
      v31 = (_WORD *)(a4 + 32);
      if ( (*(_DWORD *)a4 & 1) == 0 )
        v31 = 0LL;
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
        (_DWORD *)((unsigned __int64)&v47 & -(__int64)((v27 & 4) != 0)),
        (_DWORD *)((unsigned __int64)&v51 & -(__int64)((v27 & 8) != 0)),
        (_DWORD *)((unsigned __int64)&v50 & -(__int64)((v27 & 0x10) != 0)),
        (_WORD *)((unsigned __int64)&v45 & -(__int64)((v27 & 0x40) != 0)),
        v31,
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
      goto LABEL_152;
    v40 = *(_WORD *)(a4 + 32) == 2;
    if ( !v40 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
    {
      if ( v40 )
      {
        *(_DWORD *)(v7 + 128) |= 0x10u;
      }
      else
      {
        if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
          goto LABEL_116;
        *(_DWORD *)(v7 + 128) &= ~0x10u;
      }
      v42 = 1;
      v32 = v53[0];
      while ( 1 )
      {
        if ( !v37[0] )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
          v37[0] = 1;
        }
        if ( v32 )
        {
          if ( v39 )
          {
            v52[0] = v32;
            v39 = 0;
          }
          v32 = *(_QWORD *)(v32 + 104);
        }
        else
        {
          v32 = *(_QWORD *)(v7 + 152);
        }
        v53[0] = v32;
        if ( !v32 )
          goto LABEL_152;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
        ++*(_DWORD *)(v32 + 4);
        v39 = 1;
        if ( (*(_DWORD *)(v32 + 16) & 0x20000) == 0
          || (v43[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v32, v43, v7 + 144, v37), v43[0]) )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
        }
        if ( v37[0] )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
          v37[0] = 0;
        }
        if ( v52[0] )
          TxfDereferenceTransaction(v52, 0);
        if ( *(_QWORD *)(v32 + 232) )
        {
          v33 = TxfTransSwitchLoggingMode(v32, v40);
          v38 = v33;
          if ( (unsigned int)(v33 + 1072103403) > 1 && v33 != -1073741431 && v33 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(v36) = v33;
              WPP_SF_sq_guid_q_guid_D(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_199853f8ed7d38d603b7952a52e3277b_Traceguids,
                "TxfFsctlModifyRm",
                v7,
                v7 + 672,
                v32,
                v32 + 256,
                v36);
            }
            NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v32, 0, 0);
            v38 = NewRMGuid;
            if ( NewRMGuid < 0 )
            {
              if ( (*(_DWORD *)(v32 + 16) & 1) != 0 )
              {
                NewRMGuid = -1073741670;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_25;
                v14 = 2688678LL;
                goto LABEL_24;
              }
              NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v32, 0, 0);
              v38 = NewRMGuid;
            }
            if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
              goto LABEL_152;
          }
          NewRMGuid = 0;
          v38 = 0;
        }
      }
    }
LABEL_116:
    NewRMGuid = 0;
    goto LABEL_25;
  }
  NewRMGuid = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 2687880LL;
    goto LABEL_170;
  }
  return (unsigned int)NewRMGuid;
}
