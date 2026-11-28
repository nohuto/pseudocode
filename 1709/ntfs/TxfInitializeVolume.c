/*
 * XREFs of TxfInitializeVolume @ 0x1C011D86C
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C004C800 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0133D84 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C004B624 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C004D09C (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C004D11C (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C004D190 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C004D62C (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C004D6B0 (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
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
  __int64 v11; // r8
  int v12; // eax
  struct _FAST_MUTEX *v13; // rcx
  _QWORD *v14; // rdi
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rax
  const UNICODE_STRING *v18; // rsi
  PUNICODE_STRING v19; // r13
  const UNICODE_STRING *v20; // rdi
  PCUNICODE_STRING v21; // r12
  const UNICODE_STRING *v22; // r15
  int v23; // edx
  PUNICODE_STRING v24; // r14
  unsigned int v25; // ebx
  size_t v26; // r8
  char *v27; // rbx
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r8
  bool v34; // zf
  __int64 v35; // r9
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ecx
  __int64 v45; // r14
  int v46; // r14d
  const char *v47; // r8
  char v48[8]; // [rsp+20h] [rbp-118h]
  int v49; // [rsp+50h] [rbp-E8h]
  int v50[2]; // [rsp+58h] [rbp-E0h] BYREF
  char v51; // [rsp+60h] [rbp-D8h]
  bool v52; // [rsp+61h] [rbp-D7h]
  unsigned __int16 v53; // [rsp+64h] [rbp-D4h]
  PVOID v54; // [rsp+70h] [rbp-C8h]
  int v55[2]; // [rsp+78h] [rbp-C0h]
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID v57; // [rsp+88h] [rbp-B0h]
  __int64 v58; // [rsp+90h] [rbp-A8h]
  unsigned int v59; // [rsp+98h] [rbp-A0h]
  PUNICODE_STRING DestinationString; // [rsp+A0h] [rbp-98h]
  PCUNICODE_STRING v61; // [rsp+A8h] [rbp-90h]
  PCUNICODE_STRING Source; // [rsp+B0h] [rbp-88h]
  PCUNICODE_STRING v63; // [rsp+B8h] [rbp-80h]
  PUNICODE_STRING Destination; // [rsp+C0h] [rbp-78h]
  _BYTE v65[96]; // [rsp+D8h] [rbp-60h] BYREF
  char v68; // [rsp+150h] [rbp+18h]
  int v69; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v65, 0, 0x28uLL);
  *(_QWORD *)v50 = 0LL;
  v54 = 0LL;
  P = 0LL;
  v68 = 0;
  v53 = 0;
  v51 = 0;
  v57 = 0LL;
  v52 = 0;
  v3 = *(_QWORD *)(v2 + 6304);
  *(_QWORD *)v55 = v3;
  v58 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v65, 1, 1);
  started = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v50);
  v49 = started;
  if ( !*(_QWORD *)v50 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v39, "TxfInitializeVolume", started);
    }
    if ( started == -1073741801
      || (v40 = (unsigned int)(started + 1073741697), (unsigned int)v40 <= 0x22)
      && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( started == -1072037845
           || started == -1073741202
           || started == -1073741435
           || started == -1073741496
           || (v42 = (unsigned int)(started + 1073741667), (unsigned int)v42 <= 0x23)
           && (v43 = 0x800000041LL, _bittest64(&v43, v42))
           || (unsigned int)(started + 1073741811) <= 0x15 && (v44 = 2097219, _bittest(&v44, started + 1073741811))
           || started == -2147483626
           || started == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  v6 = *(_QWORD *)v50;
  NtfsSetIrpContextVcb(*(__int64 *)v50, v2);
  NtfsUpdateIrpContextWithTopLevel(v7, v4);
  *(_DWORD *)(v6 + 8) |= 0x10001u;
  *(_DWORD *)(v6 + 396) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_93;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C00841F0 & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2646634LL);
      started = -1072103419;
      goto LABEL_42;
    }
    if ( started == -1073741432 )
      NtfsCheckpointForLogFileFull(*(_QWORD *)v50);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v61 = PoolWithTag + 3;
    PoolWithTag += 4;
    v63 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(*(_QWORD *)v50, v2, v11);
    v68 = 1;
    v12 = *(_DWORD *)(v2 + 4);
    if ( (v12 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2646679LL);
      started = -1073741662;
      goto LABEL_42;
    }
    if ( *(_BYTE *)(v2 + 842) < 3u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2646685LL);
      started = -1073741156;
      goto LABEL_42;
    }
    if ( (v12 & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v30 = 2646697LL;
        goto LABEL_48;
      }
LABEL_49:
      started = -1073741202;
LABEL_42:
      v49 = started;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6312));
    v13 = (struct _FAST_MUTEX *)(v2 + 6312);
    if ( (*(_DWORD *)(v2 + 6492) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v13);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2646711LL);
      started = -1073741790;
      goto LABEL_42;
    }
    ExReleaseFastMutexUnsafe(v13);
    v52 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v51 )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
      v57 = v14;
      *v14 = 0LL;
      v15 = NtfsDeviceIoControl(*(_QWORD *)v50, *(_QWORD *)(v2 + 216), 5636152LL, 0LL, v14, 8, v14, 8, 0LL);
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v50 || (*(_DWORD *)(*(_QWORD *)v50 + 12LL) & 0x100000) == 0) )
        {
          *(_DWORD *)v48 = v15;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
            "TxfInitializeVolume",
            *(_QWORD *)v48,
            v2);
        }
      }
      else
      {
        v51 = 1;
        if ( (*v14 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6492) |= 4u;
      }
    }
    started = v49;
    if ( v49 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 252), 1u);
      ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
      v31 = *(_QWORD *)v50;
      *(_DWORD *)(*(_QWORD *)v50 + 4LL) &= ~0x2000u;
      while ( 1 )
      {
        v32 = *(_QWORD *)(v31 + 112);
        if ( v32 == v31 + 112 )
          break;
        NtfsReleaseFcb(v31, v32 - 72);
      }
      TxfShutdownRm(v31, v3, 0, 0LL);
      v49 = TxfResetRm(v31, v3, *(_QWORD *)(v2 + 32));
      LOBYTE(v33) = 1;
      NtfsAcquireExclusiveVcb(v31, v2, v33);
      v68 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
      started = v49;
      if ( v49 < 0 )
        goto LABEL_79;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v30 = 2646853LL;
LABEL_48:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v30);
        }
        goto LABEL_49;
      }
    }
    if ( *(_QWORD *)(v2 + 6288)
      || (v16 = TxfInitializeTxfSystemDirectory(
                  *(__int64 *)v50,
                  v2,
                  *(const UNICODE_STRING **)(v2 + 96),
                  &NtfsTxfRmMetadataName),
          (*(_QWORD *)(v2 + 6288) = v16) != 0LL) )
    {
      if ( *(_QWORD *)(v2 + 6296)
        || (v17 = TxfInitializeTxfSystemDirectory(
                    *(__int64 *)v50,
                    v2,
                    *(const UNICODE_STRING **)(v2 + 6288),
                    &NtfsTxfLogName),
            (*(_QWORD *)(v2 + 6296) = v17) != 0LL) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v50 + 20LL) )
          NtfsCheckpointCurrentTransaction(*(__int64 *)v50);
        NtfsCleanupIrpContext(*(__int64 *)v50, 0LL);
        ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
        v18 = (const UNICODE_STRING *)(v2 + 7856);
        v19 = DestinationString;
        v20 = v61;
        v21 = Source;
        DestinationString->MaximumLength = Source->Length + v61->Length + 58 + *(_WORD *)(v2 + 7856);
        v22 = v63;
        v23 = (unsigned __int16)(v21->Length + v63->Length + 58 + *(_WORD *)(v2 + 7856));
        v24 = Destination;
        Destination->MaximumLength = v23;
        v59 = v23 + ((v19->MaximumLength + 1) & 0xFFFFFFFE) + 48;
        v25 = v59;
        v54 = ExAllocatePoolWithTag((POOL_TYPE)17, v59, 0x73667854u);
        v26 = v25;
        v27 = (char *)v54;
        memset(v54, 0, v26);
        v19->Buffer = (PWCH)(v27 + 44);
        RtlCopyUnicodeString(v19, v18);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsExtendName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, v21);
        RtlAppendUnicodeStringToString(v19, v20);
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
        RtlAppendUnicodeStringToString(v24, v21);
        RtlAppendUnicodeStringToString(v24, v22);
        *((_WORD *)v27 + 20) = v19->Length;
        *((_WORD *)v27 + 18) = v24->Length;
        *((_WORD *)v27 + 19) = 1;
        *(_DWORD *)v27 |= 0x400u;
        *(_DWORD *)v27 |= 0x200u;
        v2 = a1;
        NtfsAcquireSharedVcb(*(__int64 *)v50, a1, 1);
        v68 = 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2647021LL);
          started = -1073741202;
          goto LABEL_70;
        }
        started = TxfStartRm(v50[0]);
        v49 = started;
        if ( started < 0 )
          goto LABEL_78;
        if ( TxfSkipRecovery )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2647043LL);
          started = -1072103419;
LABEL_70:
          v49 = started;
LABEL_78:
          v3 = *(_QWORD *)v55;
          goto LABEL_79;
        }
        if ( started && started != 1075380277 )
          goto LABEL_78;
        v3 = *(_QWORD *)v55;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v55 + 132LL), 4, 4) != 1 )
          goto LABEL_28;
        if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
          TxfCleanTxfDir(v50[0]);
        *(_DWORD *)(v3 + 128) |= 8u;
        v29 = *(_QWORD *)v50;
        NtfsPurgeFileRecordCache(*(__int64 *)v50);
        *(_DWORD *)(v29 + 4) |= 0x200u;
        started = TxfRollforwardRedo(v3, 0LL, 0LL);
        *(_DWORD *)(v29 + 4) &= ~0x200u;
        if ( started == 1075380276 )
          started = 0;
        v49 = started;
        if ( !started )
        {
          NtfsPurgeFileRecordCache(v29);
          *(_DWORD *)(v29 + 4) |= 0x200u;
          started = TxfRollforwardUndo(v3);
          *(_DWORD *)(v29 + 4) &= ~0x200u;
          if ( started == 1075380276 )
            started = 0;
          v49 = started;
          if ( !started )
          {
            *(_DWORD *)(v3 + 128) &= ~2u;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
            {
LABEL_28:
              started = v49;
              goto LABEL_79;
            }
            started = TxfMakeRmLive(v50[0]);
            v49 = started;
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
    if ( v57 )
    {
      ExFreePoolWithTag(v57, 0);
      v57 = 0LL;
    }
    if ( v54 )
    {
      ExFreePoolWithTag(v54, 0);
      v54 = 0LL;
    }
    if ( v68 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
      v68 = 0;
    }
    if ( !started )
      goto LABEL_88;
    v37 = (unsigned int)(started + 1073741662);
    if ( (unsigned int)v37 <= 0x36 )
    {
      v38 = 0x40000002000001LL;
      if ( _bittest64(&v38, v37) )
        goto LABEL_88;
    }
    if ( started == -1073741202 )
      goto LABEL_88;
    v34 = started == -1073741432;
    if ( started != -1073741432 )
      break;
LABEL_89:
    v2 = a1;
    if ( !v34 && started != -1073741608 && started != -31 )
      goto LABEL_92;
  }
  if ( started == -1073741156
    || started == -1072103419
    || (v69 = started,
        v45 = *(_QWORD *)v50,
        started = TxfConvertRmStartFailureStatusCode(*(__int64 *)v50, v3, started),
        v49 = started,
        started != -31)
    || (++v53, v53 <= 3u) )
  {
LABEL_88:
    v34 = started == -1073741432;
    goto LABEL_89;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v45 && (*(_DWORD *)(v45 + 12) & 0x100000) != 0 )
  {
    v46 = v69;
  }
  else
  {
    v46 = v69;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v49 = v46;
LABEL_92:
  v2 = a1;
LABEL_93:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v52 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v50 || (*(_DWORD *)(*(_QWORD *)v50 + 12LL) & 0x100000) == 0) )
    {
      v47 = "Succeeded";
      if ( v49 < 0 )
        v47 = "FAILED";
      WPP_SF_ssq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), (unsigned int)v49, (__int64)v47, v35, (__int64)v47);
    }
    NtfsAcquireExclusiveVcb(*(_QWORD *)v50, v2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v50, v2);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v3);
    NtfsAcquireExclusiveVcb(*(_QWORD *)v50, v2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v50, v2);
  }
  v36 = *(_QWORD *)v50;
  *(_DWORD *)(*(_QWORD *)v50 + 8LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v36, 0LL);
}
