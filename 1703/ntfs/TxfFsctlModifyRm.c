/*
 * XREFs of TxfFsctlModifyRm @ 0x1C0156D70
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C0049780 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004A168 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C004B0D0 (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004F848 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C004FCD4 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0207228 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  signed __int32 NewRMGuid; // ebx
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ecx
  ULONGLONG v18; // rax
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r8
  unsigned int v25; // eax
  NTSTATUS v26; // eax
  int v27; // r13d
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // r8
  __int64 v32; // r15
  int v33; // eax
  __int64 v35; // r8
  __int64 v36; // rax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  __int64 v38; // [rsp+40h] [rbp-138h]
  char v39[4]; // [rsp+90h] [rbp-E8h] BYREF
  signed __int32 v40; // [rsp+94h] [rbp-E4h]
  char v41; // [rsp+98h] [rbp-E0h]
  bool v42; // [rsp+99h] [rbp-DFh]
  char v43; // [rsp+9Ah] [rbp-DEh]
  char v44; // [rsp+9Bh] [rbp-DDh]
  char v45[4]; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 v46; // [rsp+A0h] [rbp-D8h] BYREF
  __int16 v47; // [rsp+A8h] [rbp-D0h] BYREF
  int v48; // [rsp+ACh] [rbp-CCh]
  int v49; // [rsp+B0h] [rbp-C8h] BYREF
  int v50; // [rsp+B4h] [rbp-C4h]
  int v51; // [rsp+B8h] [rbp-C0h]
  unsigned int v52; // [rsp+BCh] [rbp-BCh] BYREF
  int v53; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v54[3]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v55[2]; // [rsp+E0h] [rbp-98h] BYREF
  ULONGLONG NewSizeInContainers[2]; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v57; // [rsp+100h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  struct _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v60; // [rsp+128h] [rbp-50h] BYREF

  v54[2] = a1;
  NewSizeInContainers[1] = a2;
  v55[1] = a4;
  v57 = a4;
  v40 = 0;
  v55[0] = 0LL;
  v54[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 288);
  v54[1] = v7;
  v39[0] = 0;
  v41 = 0;
  v44 = 0;
  v43 = 0;
  v51 = 0;
  v50 = 0;
  v46 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2687821LL;
      goto LABEL_179;
    }
    return (unsigned int)NewRMGuid;
  }
  v8 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFC0200) != 0 || !v8 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2687831LL;
      goto LABEL_179;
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
      v35 = 2687856LL;
      goto LABEL_179;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL) )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2687867LL;
LABEL_179:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v35);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v10
    || (v36 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v36 + 6368))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 240) + 16LL) + 48LL) & 0x100) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
    {
      if ( (*(_DWORD *)a4 & 0xFFFF3FFF) != 0 )
      {
        NewRMGuid = -1072103419;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 2687903LL;
LABEL_52:
          NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v20);
        }
LABEL_54:
        v40 = NewRMGuid;
        goto LABEL_153;
      }
      v43 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v20 = 2687921LL;
      goto LABEL_52;
    }
    v11 = *(_DWORD *)a4;
    v12 = v51;
    if ( (*(_DWORD *)a4 & 0x4000) != 0 )
      v12 = 0x200000;
    v51 = v12;
    v13 = v50;
    if ( (v11 & 0x8000) != 0 )
      v13 = 0x200000;
    v50 = v13;
    if ( (v11 & 0x10000) != 0 )
      v46 = 0x400000008LL;
    if ( (v11 & 0x20000) != 0 )
      v46 |= 0x800000004uLL;
    if ( v12 || v13 )
    {
      NewRMGuid = v40;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(a1, a2, v21, v22, CompletionRoutine, v51, v50, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v43 || !v46 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL, v23);
        NewRMGuid = 0;
        v40 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    else
    {
      NewRMGuid = v40;
    }
    if ( v43 )
      goto LABEL_153;
    if ( v46 )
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
        (_DWORD *)&v46 + 1,
        &v46);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0LL, v24);
      NewRMGuid = 0;
      v40 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      v60 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      v40 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_153;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_90500baa731a3b7d145b6b18afb19078_Traceguids,
          "TxfFsctlModifyRm",
          v7,
          (__int64)&v60,
          v7 + 672);
      }
    }
    if ( (*(_DWORD *)a4 & 4) != 0 )
    {
      v15 = *(_DWORD *)(a4 + 4);
      if ( v15 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v20 = 2688112LL;
        goto LABEL_52;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v15;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
LABEL_153:
        if ( v39[0] )
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
        if ( v54[0] )
          TxfDereferenceTransaction(v54, 0);
        if ( v41 )
          TxfDereferenceTransaction(v55, 0);
        if ( v44 && NewRMGuid < 0 )
        {
          if ( v42 )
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_153;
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_153;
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_153;
    }
    v16 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0x30) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
      if ( (v16 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
      }
      else if ( (v16 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
      }
      Policy.PolicyFlags |= 1u;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_153;
    }
    if ( (*(_DWORD *)a4 & 0x40) != 0 )
    {
      v25 = *(_DWORD *)(a4 + 20);
      if ( v25 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v25;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v26 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v26 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), ClfsMgmtPolicyAutoShrink);
      }
      v40 = v26;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v26;
      if ( v26 < 0 )
        goto LABEL_153;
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    v19 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 1) == 0 )
      goto LABEL_46;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v20 = 2688348LL;
      goto LABEL_52;
    }
    if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) <= 1u )
    {
LABEL_46:
      if ( (v19 & 0x2000) != 0 )
      {
        v27 = 0;
        v48 = 0;
        v49 = 0;
        v53 = 0;
        v52 = 0;
        v47 = 0;
        if ( (v19 & 0x84) != 0 )
        {
          v27 = 4;
          v48 = 4;
          v28 = *(_DWORD *)(a4 + 4);
          v49 = v28;
          if ( (v19 & 0x80u) != 0 )
            v28 = 0;
          v49 = v28;
        }
        if ( (v19 & 0x108) != 0 )
        {
          v27 |= 8u;
          v48 = v27;
          v29 = *(_DWORD *)(a4 + 8);
          v53 = v29;
          if ( (v19 & 0x100) != 0 )
            v29 = 0;
          v53 = v29;
        }
        if ( (v19 & 0x30) != 0 )
        {
          v27 |= 0x10u;
          v48 = v27;
          v30 = *(_DWORD *)(a4 + 16);
          v52 = v30;
          if ( (v19 & 0x20) != 0 )
            v52 = v30 | 0x80000000;
        }
        if ( (v19 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
        {
          v27 |= 0x40u;
          v48 = v27;
          v47 = *(_WORD *)(a4 + 20);
        }
        if ( NewRMGuid == -1073741432 )
          NtfsCheckpointForLogFileFull(a1);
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
          (_DWORD *)((unsigned __int64)&v49 & -(__int64)((v27 & 4) != 0)),
          (_DWORD *)((unsigned __int64)&v53 & -(__int64)((v27 & 8) != 0)),
          (_DWORD *)((unsigned __int64)&v52 & -(__int64)((v27 & 0x10) != 0)),
          (_WORD *)((unsigned __int64)&v47 & -(__int64)((v27 & 0x40) != 0)),
          (_WORD *)((v57 + 32) & -(__int64)((*(_BYTE *)a4 & 1) != 0)),
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL, v31);
        NewRMGuid = 0;
        v40 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      if ( (*(_DWORD *)a4 & 1) == 0 )
        goto LABEL_153;
      v42 = *(_WORD *)(a4 + 32) == 2;
      if ( !v42 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
      {
        if ( v42 )
        {
          *(_DWORD *)(v7 + 128) |= 0x10u;
LABEL_118:
          v44 = 1;
          v32 = v55[0];
          while ( 1 )
          {
            if ( !v39[0] )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v39[0] = 1;
            }
            if ( v32 )
            {
              if ( v41 )
              {
                v54[0] = v32;
                v41 = 0;
              }
              v32 = *(_QWORD *)(v32 + 104);
            }
            else
            {
              v32 = *(_QWORD *)(v7 + 152);
            }
            v55[0] = v32;
            if ( !v32 )
              goto LABEL_153;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v32 + 4);
            v41 = 1;
            if ( (*(_DWORD *)(v32 + 16) & 0x20000) == 0
              || (v45[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v32, v45, v7 + 144, v39), v45[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
            }
            if ( v39[0] )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v39[0] = 0;
            }
            if ( v54[0] )
              TxfDereferenceTransaction(v54, 0);
            if ( *(_QWORD *)(v32 + 232) )
            {
              v33 = TxfTransSwitchLoggingMode(v32, v42);
              v40 = v33;
              if ( (unsigned int)(v33 + 1072103403) > 1 && v33 != -1073741431 && v33 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(v38) = v33;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xBu,
                    (__int64)&WPP_90500baa731a3b7d145b6b18afb19078_Traceguids,
                    "TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v32,
                    v32 + 256,
                    v38);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v32, 0, 0);
                v40 = NewRMGuid;
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v32 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_54;
                    v20 = 2688678LL;
                    goto LABEL_52;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v32, 0, 0);
                  v40 = NewRMGuid;
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_153;
              }
              NewRMGuid = 0;
              v40 = 0;
            }
          }
        }
        if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0 )
        {
          *(_DWORD *)(v7 + 128) &= ~0x10u;
          goto LABEL_118;
        }
      }
      NewRMGuid = 0;
      goto LABEL_54;
    }
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 2688355LL;
      goto LABEL_52;
    }
    goto LABEL_54;
  }
  NewRMGuid = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v35 = 2687880LL;
    goto LABEL_179;
  }
  return (unsigned int)NewRMGuid;
}
