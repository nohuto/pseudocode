/*
 * XREFs of TxfInitializeVolume @ 0x1C01204C8
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0047770 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C010A84C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0045B80 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C00484C0 (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C0048540 (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C00485D4 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C0048AB0 (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C0048B4C (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 */

void __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v3; // r15
  ULONG_PTR v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int RmLive; // ebx
  int v15; // eax
  __int64 v16; // r8
  struct _FAST_MUTEX *v17; // rcx
  _QWORD *PoolWithTag; // r13
  int v19; // r8d
  __int64 v20; // rbx
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  PCUNICODE_STRING v24; // rdx
  unsigned int v25; // ebx
  unsigned int v26; // ecx
  char *v27; // rdx
  WCHAR *v28; // rax
  _UNICODE_STRING *v29; // rcx
  _UNICODE_STRING *v30; // rdi
  _WORD *v31; // rcx
  int started; // eax
  __int64 v33; // r13
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r13
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // r12d
  __int64 v41; // r9
  const char *v42; // r8
  __int64 v43; // rcx
  char v44[8]; // [rsp+20h] [rbp-118h]
  __int64 v45; // [rsp+38h] [rbp-100h]
  int v46; // [rsp+50h] [rbp-E8h]
  int v47[2]; // [rsp+58h] [rbp-E0h] BYREF
  char v48; // [rsp+60h] [rbp-D8h]
  bool v49; // [rsp+61h] [rbp-D7h]
  __int16 v50; // [rsp+64h] [rbp-D4h]
  PVOID v51; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+78h] [rbp-C0h]
  PVOID v53; // [rsp+80h] [rbp-B8h]
  PUNICODE_STRING DestinationString; // [rsp+88h] [rbp-B0h]
  PUNICODE_STRING v55; // [rsp+90h] [rbp-A8h]
  PCUNICODE_STRING Source; // [rsp+98h] [rbp-A0h]
  PCUNICODE_STRING v57; // [rsp+A0h] [rbp-98h]
  __int64 v58; // [rsp+A8h] [rbp-90h]
  unsigned int v59; // [rsp+B0h] [rbp-88h]
  _UNICODE_STRING *v60; // [rsp+B8h] [rbp-80h]
  _BYTE v61[104]; // [rsp+D0h] [rbp-68h] BYREF
  char v63; // [rsp+150h] [rbp+18h]
  PUNICODE_STRING Destination; // [rsp+158h] [rbp+20h]
  int Destinationa; // [rsp+158h] [rbp+20h]

  memset(v61, 0, 0x28uLL);
  *(_QWORD *)v47 = 0LL;
  v51 = 0LL;
  P = 0LL;
  v63 = 0;
  v50 = 0;
  v48 = 0;
  v53 = 0LL;
  v49 = 0;
  v3 = *(_QWORD *)(a1 + 6320);
  v58 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v61, 1, 1);
  v46 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v47);
  v5 = *(_QWORD *)v47;
  if ( !*(_QWORD *)v47 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
    {
      v7 = v46;
    }
    else
    {
      v7 = v46;
      WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v6, "TxfInitializeVolume", v46);
    }
    if ( v7 == -1073741801
      || (v8 = (unsigned int)(v7 + 1073741697), (unsigned int)v8 <= 0x22) && (v9 = 0x408000001LL, _bittest64(&v9, v8)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( v7 == -1072037841
           || v7 == -1072037845
           || v7 == -1073741496
           || (unsigned int)(v7 + 1073741811) <= 0x15 && (v10 = 2097219, _bittest(&v10, v7 + 1073741811))
           || (v11 = (unsigned int)(v7 + 1073741667), (unsigned int)v11 <= 0x23)
           && (v12 = 0x800000041LL, _bittest64(&v12, v11))
           || v7 == -1073741202
           || v7 == -2147483626
           || v7 == -1073741435 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  NtfsSetIrpContextVcb(*(__int64 *)v47, a1);
  NtfsUpdateIrpContextWithTopLevel(v13, v4);
  *(_DWORD *)(v5 + 8) |= 0x10001u;
  *(_DWORD *)(v5 + 396) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 24) & 0x100000) != 0 )
    goto LABEL_127;
  while ( 1 )
  {
    do
    {
      v49 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
      if ( TxfSkipStart || (dword_1C0078E70 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2646733LL);
        RmLive = -1072103419;
        goto LABEL_33;
      }
      RmLive = v46;
      if ( v46 == -1073741432 )
        NtfsCheckpointForLogFileFull(*(_QWORD *)v47);
      Destination = (PUNICODE_STRING)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
      P = Destination;
      memset(Destination, 0, 0x50uLL);
      v60 = Destination;
      v55 = Destination + 1;
      Source = Destination + 2;
      DestinationString = Destination + 3;
      v57 = Destination + 4;
      RtlInitUnicodeString(Destination + 2, L"$TxfLog");
      RtlInitUnicodeString(DestinationString, L"::TxfLog");
      RtlInitUnicodeString(Destination + 4, L"::KtmLog");
      NtfsAcquireExclusiveVcb(*(__int64 *)v47, (struct _ERESOURCE *)a1, 1);
      v63 = 1;
      v15 = *(_DWORD *)(a1 + 4);
      if ( (v15 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2646778LL);
        RmLive = -1073741662;
        goto LABEL_33;
      }
      if ( *(_BYTE *)(a1 + 794) < 3u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 2646784LL);
        RmLive = -1073741156;
        goto LABEL_33;
      }
      if ( (v15 & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 2646796LL;
          goto LABEL_41;
        }
        goto LABEL_42;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6328));
      v17 = (struct _FAST_MUTEX *)(a1 + 6328);
      if ( (*(_DWORD *)(a1 + 6508) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v17);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2646810LL);
        RmLive = -1073741790;
        goto LABEL_33;
      }
      ExReleaseFastMutexUnsafe(v17);
      if ( !v48 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
        v53 = PoolWithTag;
        *PoolWithTag = 0LL;
        v19 = NtfsDeviceIoControl(
                *(__int64 *)v47,
                *(_DEVICE_OBJECT **)(a1 + 216),
                0x560038u,
                0,
                PoolWithTag,
                8u,
                PoolWithTag,
                8u,
                0LL);
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!*(_QWORD *)v47 || (*(_DWORD *)(*(_QWORD *)v47 + 12LL) & 0x100000) == 0) )
          {
            *(_DWORD *)v44 = v19;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x19u,
              (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
              "TxfInitializeVolume",
              *(_QWORD *)v44,
              a1);
          }
        }
        else
        {
          v48 = 1;
          if ( (*PoolWithTag & 0x2000000000000000LL) != 0 )
            *(_DWORD *)(a1 + 6508) |= 4u;
        }
      }
      if ( v46 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 252), 1u);
        ExReleaseResourceLite((PERESOURCE)(a1 + 2184));
        v20 = *(_QWORD *)v47;
        *(_DWORD *)(*(_QWORD *)v47 + 4LL) &= ~0x2000u;
        while ( 1 )
        {
          v21 = (_QWORD *)(v20 + 112);
          if ( (_QWORD *)*v21 == v21 )
            break;
          NtfsReleaseFcb(v20, *v21 - 72LL);
        }
        TxfShutdownRm(v20, v3, 0, 0LL);
        v46 = TxfResetRm(v20, v3, *(_QWORD *)(a1 + 32));
        NtfsAcquireExclusiveVcb(v20, (struct _ERESOURCE *)a1, 1);
        v63 = 1;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v16 = 2646935LL;
LABEL_41:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v16);
          }
LABEL_42:
          RmLive = -1073741202;
LABEL_33:
          v46 = RmLive;
          goto LABEL_99;
        }
        RmLive = v46;
        Destination = v60;
      }
      if ( *(_QWORD *)(a1 + 6304)
        || (v22 = TxfInitializeTxfSystemDirectory(v47[0]), (*(_QWORD *)(a1 + 6304) = v22) != 0LL) )
      {
        if ( *(_QWORD *)(a1 + 6312)
          || (v23 = TxfInitializeTxfSystemDirectory(v47[0]), (*(_QWORD *)(a1 + 6312) = v23) != 0LL) )
        {
          if ( *(_DWORD *)(*(_QWORD *)v47 + 20LL) )
            NtfsCheckpointCurrentTransaction(*(__int64 *)v47);
          NtfsCleanupIrpContext(*(__int64 *)v47, 0LL);
          ExReleaseResourceLite((PERESOURCE)(a1 + 2184));
          v24 = Source;
          Destination->MaximumLength = *(_WORD *)(a1 + 7856) + Source->Length + DestinationString->Length + 58;
          LOWORD(v24) = v24->Length + 58 + v57->Length + *(_WORD *)(a1 + 7856);
          v55->MaximumLength = (unsigned __int16)v24;
          v59 = (unsigned __int16)v24 + 48 + ((Destination->MaximumLength + 1) & 0xFFFFFFFE);
          v25 = v59;
          v51 = ExAllocatePoolWithTag((POOL_TYPE)17, v59, 0x73667854u);
          memset(v51, 0, v25);
          Destination->Buffer = (PWCH)((char *)v51 + 44);
          RtlCopyUnicodeString(Destination, (PCUNICODE_STRING)(a1 + 7856));
          RtlAppendUnicodeToString(Destination, L"\\");
          RtlAppendUnicodeStringToString(Destination, &NtfsExtendName);
          RtlAppendUnicodeToString(Destination, L"\\");
          RtlAppendUnicodeStringToString(Destination, &NtfsTxfRmMetadataName);
          RtlAppendUnicodeToString(Destination, L"\\");
          RtlAppendUnicodeStringToString(Destination, &NtfsTxfLogName);
          RtlAppendUnicodeToString(Destination, L"\\");
          RtlAppendUnicodeStringToString(Destination, Source);
          RtlAppendUnicodeStringToString(Destination, DestinationString);
          v26 = ((Destination->Length + 1) & 0xFFFFFFFE) + 48;
          v27 = (char *)v51;
          *((_DWORD *)v51 + 8) = v26;
          v28 = (WCHAR *)&v27[v26];
          v29 = v55;
          v55->Buffer = v28;
          v30 = v29;
          RtlCopyUnicodeString(v29, (PCUNICODE_STRING)(a1 + 7856));
          RtlAppendUnicodeToString(v30, L"\\");
          RtlAppendUnicodeStringToString(v30, &NtfsExtendName);
          RtlAppendUnicodeToString(v30, L"\\");
          RtlAppendUnicodeStringToString(v30, &NtfsTxfRmMetadataName);
          RtlAppendUnicodeToString(v30, L"\\");
          RtlAppendUnicodeStringToString(v30, &NtfsTxfLogName);
          RtlAppendUnicodeToString(v30, L"\\");
          RtlAppendUnicodeStringToString(v30, Source);
          RtlAppendUnicodeStringToString(v30, v57);
          v31 = v51;
          *((_WORD *)v51 + 20) = Destination->Length;
          v31[18] = v30->Length;
          v31[19] = 1;
          *(_DWORD *)v31 |= 0x400u;
          *(_DWORD *)v31 |= 0x200u;
          NtfsAcquireSharedVcb(*(__int64 *)v47, (struct _ERESOURCE *)a1, 1);
          v63 = 1;
          if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2647103LL);
            RmLive = -1073741202;
LABEL_76:
            v46 = RmLive;
            goto LABEL_99;
          }
          started = TxfStartRm(v47[0]);
          RmLive = started;
          v46 = started;
          if ( started >= 0 )
          {
            if ( TxfSkipRecovery )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2647125LL);
              RmLive = -1072103419;
              goto LABEL_76;
            }
            if ( !started || started == 1075380277 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) != 1 )
                goto LABEL_95;
              if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
                TxfCleanTxfDir(*(_FILE_OBJECT **)v47, v3);
              *(_DWORD *)(v3 + 128) |= 8u;
              v33 = *(_QWORD *)v47;
              NtfsPurgeFileRecordCache(*(__int64 *)v47);
              *(_DWORD *)(v33 + 4) |= 0x200u;
              RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
              *(_DWORD *)(v33 + 4) &= ~0x200u;
              if ( RmLive == 1075380276 )
                RmLive = 0;
              v46 = RmLive;
              if ( !RmLive )
              {
                NtfsPurgeFileRecordCache(v33);
                *(_DWORD *)(v33 + 4) |= 0x200u;
                RmLive = TxfRollforwardUndo(v3);
                *(_DWORD *)(v33 + 4) &= ~0x200u;
                if ( RmLive == 1075380276 )
                  RmLive = 0;
                v46 = RmLive;
                if ( !RmLive )
                {
                  *(_DWORD *)(v3 + 128) &= ~2u;
                  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) != 3 )
                  {
                    RmLive = TxfMakeRmLive(v47[0]);
                    v46 = RmLive;
                    goto LABEL_99;
                  }
LABEL_95:
                  RmLive = v46;
                }
              }
            }
          }
        }
      }
LABEL_99:
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      if ( v53 )
      {
        ExFreePoolWithTag(v53, 0);
        v53 = 0LL;
      }
      if ( v51 )
      {
        ExFreePoolWithTag(v51, 0);
        v51 = 0LL;
      }
      if ( v63 )
      {
        ExReleaseResourceLite((PERESOURCE)(a1 + 2184));
        v63 = 0;
      }
      if ( !RmLive )
        goto LABEL_124;
      if ( RmLive == -1072103419 )
        goto LABEL_124;
      v34 = (unsigned int)(RmLive + 1073741662);
      if ( (unsigned int)v34 <= 0x36 )
      {
        v35 = 0x40000002000001LL;
        if ( _bittest64(&v35, v34) )
          goto LABEL_124;
      }
      if ( RmLive == -1073741156 )
        goto LABEL_124;
    }
    while ( RmLive == -1073741432 );
    if ( RmLive != -1073741202 )
    {
      Destinationa = RmLive;
      v36 = *(_QWORD *)v47;
      RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v47, v3, RmLive);
      v46 = RmLive;
      if ( RmLive == -31 && (unsigned __int16)++v50 > 3u )
        break;
    }
LABEL_124:
    if ( RmLive != -1073741432 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_127;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v36 && (*(_DWORD *)(v36 + 12) & 0x100000) != 0 )
  {
    v40 = Destinationa;
  }
  else
  {
    v40 = Destinationa;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3), v37, v38, v39, a1);
  }
  v46 = v40;
LABEL_127:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v49 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v47 || (*(_DWORD *)(*(_QWORD *)v47 + 12LL) & 0x100000) == 0) )
    {
      v42 = "Succeeded";
      if ( v46 < 0 )
        v42 = "FAILED";
      LODWORD(v45) = v46;
      WPP_SF_ssq_guid_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned int)v46,
        (__int64)v42,
        v41,
        v42,
        v3,
        v3 + 672,
        v45);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v47, (struct _ERESOURCE *)a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v47, (_DWORD *)a1);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v47, (struct _ERESOURCE *)a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v47, (_DWORD *)a1);
  }
  v43 = *(_QWORD *)v47;
  *(_DWORD *)(*(_QWORD *)v47 + 8LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v43, 0LL);
}
