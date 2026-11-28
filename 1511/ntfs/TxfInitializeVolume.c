/*
 * XREFs of TxfInitializeVolume @ 0x1C010F9A4
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0045B70 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0101074 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C00449B0 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C0046414 (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C0046494 (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C0046528 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C0046A04 (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C0046AA0 (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     TxfCleanTxfDir @ 0x1C01240F4 (TxfCleanTxfDir.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // r13
  int started; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  _UNICODE_STRING *PoolWithTag; // rdi
  _UNICODE_STRING *v9; // rcx
  _UNICODE_STRING *v10; // rbx
  int v11; // eax
  struct _FAST_MUTEX *v12; // rcx
  _QWORD *v13; // rdi
  int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rax
  const UNICODE_STRING *v17; // rsi
  PUNICODE_STRING v18; // r13
  const UNICODE_STRING *v19; // rdi
  PCUNICODE_STRING v20; // r12
  const UNICODE_STRING *v21; // r15
  USHORT v22; // dx
  PUNICODE_STRING v23; // r14
  unsigned int v24; // ebx
  size_t v25; // r8
  char *v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rdi
  int v29; // r8d
  __int64 v30; // rbx
  _QWORD *v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  __int64 v42; // r14
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // ebx
  const char *v47; // r8
  char v48[8]; // [rsp+20h] [rbp-118h]
  __int64 v49; // [rsp+38h] [rbp-100h]
  int v50; // [rsp+50h] [rbp-E8h]
  int v51[2]; // [rsp+58h] [rbp-E0h] BYREF
  bool v52; // [rsp+60h] [rbp-D8h]
  char v53; // [rsp+61h] [rbp-D7h]
  __int16 v54; // [rsp+64h] [rbp-D4h]
  PVOID v55; // [rsp+68h] [rbp-D0h]
  int v56[2]; // [rsp+78h] [rbp-C0h]
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID v58; // [rsp+88h] [rbp-B0h]
  __int64 v59; // [rsp+90h] [rbp-A8h]
  PCUNICODE_STRING Source; // [rsp+98h] [rbp-A0h]
  PCUNICODE_STRING v61; // [rsp+A0h] [rbp-98h]
  PUNICODE_STRING Destination; // [rsp+A8h] [rbp-90h]
  PCUNICODE_STRING v63; // [rsp+B0h] [rbp-88h]
  PUNICODE_STRING DestinationString; // [rsp+B8h] [rbp-80h]
  unsigned int v65; // [rsp+C0h] [rbp-78h]
  _BYTE v66[96]; // [rsp+D8h] [rbp-60h] BYREF
  char v69; // [rsp+150h] [rbp+18h]
  int v70; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v66, 0, 40);
  *(_QWORD *)v51 = 0LL;
  v55 = 0LL;
  P = 0LL;
  v69 = 0;
  v54 = 0;
  v53 = 0;
  v58 = 0LL;
  v52 = 0;
  v3 = *(_QWORD *)(a1 + 6312);
  *(_QWORD *)v56 = v3;
  v59 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v66, 1, 1);
  started = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v51);
  v50 = started;
  if ( !*(_QWORD *)v51 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v36, "TxfInitializeVolume", started);
    }
    if ( started == -1073741801
      || (v37 = (unsigned int)(started + 1073741697), (unsigned int)v37 <= 0x22)
      && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( started == -1072037845
           || started == -1073741202
           || started == -1073741435
           || started == -1073741496
           || (v39 = (unsigned int)(started + 1073741667), (unsigned int)v39 <= 0x23)
           && (v40 = 0x800000041LL, _bittest64(&v40, v39))
           || (unsigned int)(started + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, started + 1073741811))
           || started == -2147483626
           || started == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  v6 = *(_QWORD *)v51;
  NtfsSetIrpContextVcb(*(__int64 *)v51, v2);
  NtfsUpdateIrpContextWithTopLevel(v7, v4);
  *(_DWORD *)(v6 + 8) |= 0x10001u;
  *(_DWORD *)(v6 + 396) |= 0x100000u;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C0073F50 & 0x1000000) != 0 || (*(_DWORD *)(v2 + 24) & 0x80000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2646657);
      started = -1072103419;
      goto LABEL_42;
    }
    if ( started == -1073741432 )
      NtfsCheckpointForLogFileFull(*(_QWORD *)v51);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v63 = PoolWithTag + 3;
    PoolWithTag += 4;
    v61 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v51, v2, 1);
    v69 = 1;
    v11 = *(_DWORD *)(v2 + 4);
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2646702);
      started = -1073741662;
      goto LABEL_42;
    }
    if ( *(_BYTE *)(v2 + 786) < 3u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 2646708);
      started = -1073741156;
      goto LABEL_42;
    }
    if ( (v11 & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v29 = 2646720;
        goto LABEL_49;
      }
LABEL_50:
      started = -1073741202;
LABEL_42:
      v50 = started;
      goto LABEL_80;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6320));
    v12 = (struct _FAST_MUTEX *)(v2 + 6320);
    if ( (*(_DWORD *)(v2 + 6500) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v12);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2646734);
      started = -1073741790;
      goto LABEL_42;
    }
    ExReleaseFastMutexUnsafe(v12);
    v52 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v53 )
    {
      v13 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
      v58 = v13;
      *v13 = 0LL;
      v14 = NtfsDeviceIoControl(*(__int64 *)v51, *(_DEVICE_OBJECT **)(v2 + 208), 0x560038u, 0, v13, 8u, v13, 8u, 0LL);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v51 || (*(_DWORD *)(*(_QWORD *)v51 + 12LL) & 0x100000) == 0) )
        {
          *(_DWORD *)v48 = v14;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
            "TxfInitializeVolume",
            *(_QWORD *)v48,
            v2);
        }
      }
      else
      {
        v53 = 1;
        if ( (*v13 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6500) |= 4u;
      }
    }
    started = v50;
    if ( v50 != -31 && (*(_DWORD *)(v3 + 136) & 0x1000000) == 0 )
      goto LABEL_18;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
    _InterlockedAdd((volatile signed __int32 *)(v2 + 244), 1u);
    ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
    v30 = *(_QWORD *)v51;
    *(_DWORD *)(*(_QWORD *)v51 + 4LL) &= ~0x2000u;
    while ( 1 )
    {
      v31 = (_QWORD *)(v30 + 112);
      if ( (_QWORD *)*v31 == v31 )
        break;
      NtfsReleaseFcb(v30, *v31 - 72LL);
    }
    TxfShutdownRm(v30, v3, 0, 0LL);
    v50 = TxfResetRm(v30, v3, *(_QWORD *)(v2 + 32));
    NtfsAcquireExclusiveVcb(v30, v2, 1);
    v69 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 244));
    if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v29 = 2646868;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v29);
      }
      goto LABEL_50;
    }
    started = v50;
LABEL_18:
    if ( !*(_QWORD *)(v2 + 6296) )
    {
      v15 = TxfInitializeTxfSystemDirectory(*(__int64 *)v51, v2, *(_QWORD *)(v2 + 96), &NtfsTxfRmMetadataName);
      *(_QWORD *)(v2 + 6296) = v15;
      if ( !v15 )
        goto LABEL_80;
    }
    if ( !*(_QWORD *)(v2 + 6304) )
    {
      v16 = TxfInitializeTxfSystemDirectory(*(__int64 *)v51, v2, *(_QWORD *)(v2 + 6296), &NtfsTxfLogName);
      *(_QWORD *)(v2 + 6304) = v16;
      if ( !v16 )
        goto LABEL_80;
    }
    if ( *(_DWORD *)(*(_QWORD *)v51 + 20LL) )
      NtfsCheckpointCurrentTransaction(*(__int64 *)v51);
    NtfsCleanupIrpContext(*(__int64 *)v51, 0LL);
    ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
    v17 = (const UNICODE_STRING *)(v2 + 7832);
    v18 = DestinationString;
    v19 = v63;
    v20 = Source;
    DestinationString->MaximumLength = *(_WORD *)(v2 + 7832) + Source->Length + v63->Length + 58;
    v21 = v61;
    v22 = v20->Length + v61->Length + 58 + *(_WORD *)(v2 + 7832);
    v23 = Destination;
    Destination->MaximumLength = v22;
    v65 = v22 + ((v18->MaximumLength + 1) & 0xFFFFFFFE) + 48;
    v24 = v65;
    v55 = ExAllocatePoolWithTag((POOL_TYPE)17, v65, 0x73667854u);
    v25 = v24;
    v26 = (char *)v55;
    memset(v55, 0, v25);
    v18->Buffer = (PWCH)(v26 + 44);
    RtlCopyUnicodeString(v18, v17);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, &NtfsExtendName);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, v20);
    RtlAppendUnicodeStringToString(v18, v19);
    v27 = ((v18->Length + 1) & 0xFFFFFFFE) + 48;
    *((_DWORD *)v26 + 8) = v27;
    v23->Buffer = (PWCH)&v26[v27];
    RtlCopyUnicodeString(v23, v17);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, &NtfsExtendName);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, v20);
    RtlAppendUnicodeStringToString(v23, v21);
    *((_WORD *)v26 + 20) = v18->Length;
    *((_WORD *)v26 + 18) = v23->Length;
    *((_WORD *)v26 + 19) = 1;
    *(_DWORD *)v26 |= 0x400u;
    *(_DWORD *)v26 |= 0x200u;
    v2 = a1;
    NtfsAcquireSharedVcb(*(__int64 *)v51, a1, 1);
    v69 = 1;
    if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2647036);
      started = -1073741202;
      goto LABEL_71;
    }
    started = TxfStartRm(v51[0]);
    v50 = started;
    if ( started < 0 )
      goto LABEL_79;
    if ( TxfSkipRecovery )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2647058);
      started = -1072103419;
LABEL_71:
      v50 = started;
LABEL_79:
      v3 = *(_QWORD *)v56;
      goto LABEL_80;
    }
    if ( started && started != 1075380277 )
      goto LABEL_79;
    v3 = *(_QWORD *)v56;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v56 + 132LL), 4, 4) != 1 )
      goto LABEL_43;
    if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
      TxfCleanTxfDir(v51[0]);
    *(_DWORD *)(v3 + 128) |= 8u;
    v28 = *(_QWORD *)v51;
    NtfsPurgeFileRecordCache(*(__int64 *)v51);
    *(_DWORD *)(v28 + 4) |= 0x200u;
    started = TxfRollforwardRedo(v3, 0LL, 0LL);
    *(_DWORD *)(v28 + 4) &= ~0x200u;
    if ( started == 1075380276 )
      started = 0;
    v50 = started;
    if ( started )
      goto LABEL_80;
    NtfsPurgeFileRecordCache(v28);
    *(_DWORD *)(v28 + 4) |= 0x200u;
    started = TxfRollforwardUndo(v3);
    *(_DWORD *)(v28 + 4) &= ~0x200u;
    if ( started == 1075380276 )
      started = 0;
    v50 = started;
    if ( started )
      goto LABEL_80;
    *(_DWORD *)(v3 + 128) &= ~2u;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
    {
LABEL_43:
      started = v50;
    }
    else
    {
      started = TxfMakeRmLive(v51[0]);
      v50 = started;
    }
LABEL_80:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v58 )
    {
      ExFreePoolWithTag(v58, 0);
      v58 = 0LL;
    }
    if ( v55 )
    {
      ExFreePoolWithTag(v55, 0);
      v55 = 0LL;
    }
    if ( v69 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
      v69 = 0;
    }
    if ( started )
    {
      v34 = (unsigned int)(started + 1073741662);
      if ( (unsigned int)v34 > 0x36 || (v35 = 0x40000002000001LL, !_bittest64(&v35, v34)) )
      {
        if ( started != -1073741202 )
        {
          if ( started == -1073741432 )
            goto LABEL_123;
          if ( started != -1073741156 && started != -1072103419 )
          {
            v70 = started;
            v42 = *(_QWORD *)v51;
            started = TxfConvertRmStartFailureStatusCode(*(__int64 *)v51, v3, started);
            v50 = started;
            if ( started == -31 && (unsigned __int16)++v54 > 3u )
              break;
          }
        }
      }
    }
    if ( started != -1073741432 && started != -1073741608 && started != -31 )
      goto LABEL_92;
LABEL_123:
    v2 = a1;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v42 && (*(_DWORD *)(v42 + 12) & 0x100000) != 0 )
  {
    v46 = v70;
  }
  else
  {
    v46 = v70;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3), v43, v44, v45, a1);
  }
  v50 = v46;
LABEL_92:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v52 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v51 || (*(_DWORD *)(*(_QWORD *)v51 + 12LL) & 0x100000) == 0) )
    {
      v47 = "Succeeded";
      if ( v50 < 0 )
        v47 = "FAILED";
      LODWORD(v49) = v50;
      WPP_SF_ssq_guid_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned int)v50,
        (__int64)v47,
        v32,
        v47,
        v3,
        v3 + 672,
        v49);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v51, a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 244));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v51, (_DWORD *)a1);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v51, a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 244));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v51, (_DWORD *)a1);
  }
  v33 = *(_QWORD *)v51;
  *(_DWORD *)(*(_QWORD *)v51 + 8LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v33, 0LL);
}
