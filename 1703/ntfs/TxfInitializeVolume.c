/*
 * XREFs of TxfInitializeVolume @ 0x1C0121CB0
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C00491A0 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C010FCC0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0047ED8 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C0049D4C (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C0049DCC (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C0049E40 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C004A2DC (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C004A360 (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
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
  __int64 v13; // r8
  _QWORD *v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  const UNICODE_STRING *v18; // rsi
  PUNICODE_STRING v19; // r13
  PCUNICODE_STRING v20; // r12
  const UNICODE_STRING *v21; // rdi
  const UNICODE_STRING *v22; // r15
  __int64 v23; // rdx
  PUNICODE_STRING v24; // r14
  __int64 v25; // rbx
  size_t v26; // r8
  char *v27; // rbx
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // ecx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r14
  int v47; // r14d
  const char *v48; // r8
  char v49[8]; // [rsp+20h] [rbp-118h]
  int v50; // [rsp+50h] [rbp-E8h]
  int v51[2]; // [rsp+58h] [rbp-E0h] BYREF
  char v52; // [rsp+60h] [rbp-D8h]
  bool v53; // [rsp+61h] [rbp-D7h]
  unsigned __int16 v54; // [rsp+64h] [rbp-D4h]
  PVOID v55; // [rsp+70h] [rbp-C8h]
  __int64 v56; // [rsp+78h] [rbp-C0h]
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID v58; // [rsp+88h] [rbp-B0h]
  __int64 v59; // [rsp+90h] [rbp-A8h]
  PUNICODE_STRING DestinationString; // [rsp+98h] [rbp-A0h]
  PCUNICODE_STRING Source; // [rsp+A0h] [rbp-98h]
  PCUNICODE_STRING v62; // [rsp+A8h] [rbp-90h]
  PCUNICODE_STRING v63; // [rsp+B0h] [rbp-88h]
  PUNICODE_STRING Destination; // [rsp+B8h] [rbp-80h]
  _BYTE v65[104]; // [rsp+D0h] [rbp-68h] BYREF
  char v68; // [rsp+150h] [rbp+18h]
  int v69; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v65, 0, 0x28uLL);
  *(_QWORD *)v51 = 0LL;
  v55 = 0LL;
  P = 0LL;
  v68 = 0;
  v54 = 0;
  v52 = 0;
  v58 = 0LL;
  v53 = 0;
  v3 = *(_QWORD *)(v2 + 6368);
  v56 = v3;
  v59 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v65, 1, 1);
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
      WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v38, "TxfInitializeVolume", started);
    }
    if ( started == -1073741801
      || (v39 = (unsigned int)(started + 1073741697), (unsigned int)v39 <= 0x22)
      && (v40 = 0x408000001LL, _bittest64(&v40, v39)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( started == -1072037845
           || started == -1073741202
           || started == -1073741435
           || started == -1073741496
           || (v41 = (unsigned int)(started + 1073741667), (unsigned int)v41 <= 0x23)
           && (v42 = 0x800000041LL, _bittest64(&v42, v41))
           || (unsigned int)(started + 1073741811) <= 0x15 && (v43 = 2097219, _bittest(&v43, started + 1073741811))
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
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_93;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C007F1D0 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2646633LL);
      started = -1072103419;
      goto LABEL_43;
    }
    if ( started == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v51);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v62 = PoolWithTag + 3;
    PoolWithTag += 4;
    v63 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v51, v2, 1);
    v68 = 1;
    v11 = *(_DWORD *)(v2 + 4);
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2646678LL);
      started = -1073741662;
      goto LABEL_43;
    }
    if ( *(_BYTE *)(v2 + 842) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 2646684LL);
      started = -1073741156;
      goto LABEL_43;
    }
    if ( (v11 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v30 = 2646696LL;
        goto LABEL_49;
      }
LABEL_50:
      started = -1073741202;
LABEL_43:
      v50 = started;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
    v12 = (struct _FAST_MUTEX *)(v2 + 6376);
    if ( (*(_DWORD *)(v2 + 6556) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2646710LL);
      started = -1073741790;
      goto LABEL_43;
    }
    ExReleaseFastMutexUnsafe(v12);
    v53 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v52 )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
      v58 = v14;
      *v14 = 0LL;
      v15 = NtfsDeviceIoControl(*(__int64 *)v51, *(_DEVICE_OBJECT **)(v2 + 216), 0x560038u, 0, v14, 8u, v14, 8u, 0LL);
      v13 = (unsigned int)v15;
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v51 || (*(_DWORD *)(*(_QWORD *)v51 + 12LL) & 0x100000) == 0) )
        {
          *(_DWORD *)v49 = v15;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
            "TxfInitializeVolume",
            *(_QWORD *)v49,
            v2);
        }
      }
      else
      {
        v52 = 1;
        if ( (*v14 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6556) |= 4u;
      }
    }
    started = v50;
    if ( v50 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 252), 1u);
      ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
      v32 = *(_QWORD *)v51;
      *(_DWORD *)(*(_QWORD *)v51 + 4LL) &= ~0x2000u;
      while ( 1 )
      {
        v33 = *(_QWORD *)(v32 + 112);
        if ( v33 == v32 + 112 )
          break;
        NtfsReleaseFcb(v32, v33 - 72, v31);
      }
      TxfShutdownRm(v32, v3, 0, 0LL);
      v50 = TxfResetRm(v32, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v32, v2, 1);
      v68 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) == 1 )
      {
        started = v50;
        goto LABEL_17;
      }
      if ( NtfsStatusDebugFlags )
      {
        v30 = 2646844LL;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v30);
      }
      goto LABEL_50;
    }
LABEL_17:
    if ( *(_QWORD *)(v2 + 6352)
      || (v16 = TxfInitializeTxfSystemDirectory(*(__int64 *)v51, v2, *(_QWORD *)(v2 + 96), &NtfsTxfRmMetadataName),
          (*(_QWORD *)(v2 + 6352) = v16) != 0LL) )
    {
      if ( *(_QWORD *)(v2 + 6360)
        || (v17 = TxfInitializeTxfSystemDirectory(*(__int64 *)v51, v2, *(_QWORD *)(v2 + 6352), &NtfsTxfLogName),
            (*(_QWORD *)(v2 + 6360) = v17) != 0LL) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v51 + 20LL) )
          NtfsCheckpointCurrentTransaction(*(__int64 *)v51);
        NtfsCleanupIrpContext(*(__int64 *)v51, 0LL, v13);
        ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
        v18 = (const UNICODE_STRING *)(v2 + 7920);
        v19 = DestinationString;
        v20 = Source;
        v21 = v62;
        DestinationString->MaximumLength = *(_WORD *)(v2 + 7920) + Source->Length + 58 + v62->Length;
        v22 = v63;
        v23 = (unsigned __int16)(*(_WORD *)(v2 + 7920) + v20->Length + 58 + v63->Length);
        v24 = Destination;
        Destination->MaximumLength = v23;
        v25 = v23 + ((v19->MaximumLength + 1LL) & 0xFFFFFFFELL);
        v55 = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + 48, 0x73667854u);
        v26 = v25 + 48;
        v27 = (char *)v55;
        memset(v55, 0, v26);
        v19->Buffer = (PWCH)(v27 + 44);
        RtlCopyUnicodeString(v19, v18);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsExtendName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, v20);
        RtlAppendUnicodeStringToString(v19, v21);
        v28 = ((v19->Length + 1) & 0xFFFFFFFE) + 48;
        *((_DWORD *)v27 + 8) = v28;
        v24->Buffer = (PWCH)&v27[v28];
        RtlCopyUnicodeString(v24, v18);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, &NtfsExtendName);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, v20);
        RtlAppendUnicodeStringToString(v24, v22);
        *((_WORD *)v27 + 20) = v19->Length;
        *((_WORD *)v27 + 18) = v24->Length;
        *((_WORD *)v27 + 19) = 1;
        *(_DWORD *)v27 |= 0x400u;
        *(_DWORD *)v27 |= 0x200u;
        v2 = a1;
        NtfsAcquireSharedVcb(*(__int64 *)v51, a1, 1);
        v68 = 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2647012LL);
          started = -1073741202;
          goto LABEL_71;
        }
        started = TxfStartRm(v51[0]);
        v50 = started;
        if ( started < 0 )
          goto LABEL_78;
        if ( TxfSkipRecovery )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2647034LL);
          started = -1072103419;
LABEL_71:
          v50 = started;
LABEL_78:
          v3 = v56;
          goto LABEL_79;
        }
        if ( started && started != 1075380277 )
          goto LABEL_78;
        v3 = v56;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v56 + 132), 4, 4) != 1 )
          goto LABEL_38;
        if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
          TxfCleanTxfDir(v51[0]);
        *(_DWORD *)(v3 + 128) |= 8u;
        v29 = *(_QWORD *)v51;
        NtfsPurgeFileRecordCache(*(__int64 *)v51);
        *(_DWORD *)(v29 + 4) |= 0x200u;
        started = TxfRollforwardRedo(v3, 0LL, 0LL);
        *(_DWORD *)(v29 + 4) &= ~0x200u;
        if ( started == 1075380276 )
          started = 0;
        v50 = started;
        if ( !started )
        {
          NtfsPurgeFileRecordCache(v29);
          *(_DWORD *)(v29 + 4) |= 0x200u;
          started = TxfRollforwardUndo(v3);
          *(_DWORD *)(v29 + 4) &= ~0x200u;
          if ( started == 1075380276 )
            started = 0;
          v50 = started;
          if ( !started )
          {
            *(_DWORD *)(v3 + 128) &= ~2u;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) != 3 )
            {
              started = TxfMakeRmLive(v51[0]);
              v50 = started;
              goto LABEL_79;
            }
LABEL_38:
            started = v50;
          }
        }
      }
    }
LABEL_79:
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
    if ( v68 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
      v68 = 0;
    }
    if ( !started || started == -1073741156 || started == -1073741202 )
      goto LABEL_88;
    v34 = started == -1073741432;
    if ( started != -1073741432 )
      break;
LABEL_89:
    v2 = a1;
    if ( !v34 && started != -1073741608 && started != -31 )
      goto LABEL_92;
  }
  v44 = (unsigned int)(started + 1073741662);
  if ( (unsigned int)v44 <= 0x36 && (v45 = 0x40000002000001LL, _bittest64(&v45, v44))
    || started == -1072103419
    || (v69 = started,
        v46 = *(_QWORD *)v51,
        started = TxfConvertRmStartFailureStatusCode(*(__int64 *)v51, v3, started),
        v50 = started,
        started != -31)
    || (++v54, v54 <= 3u) )
  {
LABEL_88:
    v34 = started == -1073741432;
    goto LABEL_89;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v46 && (*(_DWORD *)(v46 + 12) & 0x100000) != 0 )
  {
    v47 = v69;
  }
  else
  {
    v47 = v69;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v50 = v47;
LABEL_92:
  v2 = a1;
LABEL_93:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v53 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v51 || (*(_DWORD *)(*(_QWORD *)v51 + 12LL) & 0x100000) == 0) )
    {
      v48 = "Succeeded";
      if ( v50 < 0 )
        v48 = "FAILED";
      WPP_SF_ssq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), (unsigned int)v50, (__int64)v48, v36, (__int64)v48);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v51, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v51, (_DWORD *)v2);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v51, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v51, (_DWORD *)v2);
  }
  v37 = *(_QWORD *)v51;
  *(_DWORD *)(*(_QWORD *)v51 + 8LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v37, 0LL, v35);
}
