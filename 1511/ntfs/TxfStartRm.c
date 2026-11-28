/*
 * XREFs of TxfStartRm @ 0x1C012A7B8
 * Callers:
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C01CE70C (TxfFsctlStartRm.c)
 * Callees:
 *     ClfsPrivGetBaseLogFileFromFileObjectPointer_0 @ 0x1C0001000 (ClfsPrivGetBaseLogFileFromFileObjectPointer_0.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0024AFC (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C00250D0 (TxfCreateTmInstance.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00253F4 (TxfUpdateHighestFlushedLsn.c)
 *     TxfMarkRmForShutdown @ 0x1C0027D48 (TxfMarkRmForShutdown.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     WPP_SF_sdq_guid_ @ 0x1C00465B8 (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C0046700 (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C00467B0 (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0046890 (WPP_SF_sq_guid__guid_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0127D58 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C012814C (TxfScanForHighestTxfFileId.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C0129A50 (TxfReadRmRootFlags.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012C864 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C012D2A4 (TxfCreateKtmResourceManagerObject.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, __int64 a2, unsigned int *a3, char *a4)
{
  __int64 v7; // rsi
  ULONGLONG v8; // rbx
  ULONGLONG v9; // rax
  char *v10; // rdi
  UNICODE_STRING *PoolWithTag; // rbx
  UNICODE_STRING *v12; // r15
  _UNICODE_STRING *v13; // rcx
  _UNICODE_STRING *v14; // rbx
  __int64 v15; // rcx
  USHORT v16; // cx
  WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r9
  struct _FAST_MUTEX *v20; // rdi
  struct _FAST_MUTEX *v21; // rcx
  USHORT v22; // ax
  UNICODE_STRING *v23; // rcx
  _UNICODE_STRING *v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  ULONG cbContext; // r8d
  void *pvContext; // r10
  int v29; // ecx
  NTSTATUS LogFile; // eax
  int RmLive; // ebx
  char v32; // bl
  char v33; // r9
  __int16 v34; // ax
  __int64 v35; // rax
  PCLFS_MGMT_CLIENT_REGISTRATION v36; // r12
  PLOG_FILE_OBJECT *v37; // rdi
  int MarshallingArea; // eax
  const void **v39; // rbx
  struct _CLFS_MGMT_POLICY *v40; // r12
  USHORT v41; // ax
  _UNICODE_STRING *v42; // rbx
  HANDLE *v43; // rdi
  unsigned __int32 v44; // eax
  CLFS_INFORMATION *v45; // r13
  _QWORD *v46; // rcx
  const void *v47; // r12
  NTSTATUS v48; // eax
  const CLFS_LSN *v49; // r13
  const CLFS_LSN *v50; // r12
  BOOLEAN v51; // al
  struct _FAST_MUTEX *v52; // rcx
  volatile signed __int64 *v53; // rdi
  signed __int64 v54; // rcx
  __int64 v55; // rdi
  __int64 v56; // r12
  int v57; // r13d
  __int64 v58; // r12
  __int64 v59; // rdx
  ULONG v60; // r8d
  void *v61; // r10
  int v62; // ecx
  NTSTATUS v63; // ebx
  UUID *v64; // r12
  UUID v65; // xmm0
  NTSTATUS restarted; // eax
  unsigned int v67; // eax
  int appended; // eax
  volatile signed __int64 *v69; // rbx
  int v70; // r8d
  int v71; // r8d
  int v72; // r8d
  unsigned __int64 v73; // rax
  __int64 v74; // r12
  unsigned __int64 v75; // rax
  __int64 v76; // rcx
  int v77; // r13d
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned __int64 v79; // rax
  __int64 v80; // r12
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  int v83; // r13d
  unsigned int v84; // eax
  unsigned int v85; // eax
  signed __int64 v86; // rdx
  __int64 v87; // r12
  __int64 v88; // rcx
  int v89; // r13d
  volatile signed __int64 *v90; // rbx
  signed __int64 v91; // rcx
  unsigned int v92; // eax
  __int64 v93; // r12
  __int64 v94; // rcx
  char *v95; // r15
  UNICODE_STRING *v96; // r15
  PWCH Buffer; // rcx
  int v99; // [rsp+118h] [rbp-1D8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+118h] [rbp-1D8h]
  __int64 v101; // [rsp+120h] [rbp-1D0h]
  char v102; // [rsp+129h] [rbp-1C7h]
  char v103[22]; // [rsp+12Ah] [rbp-1C6h] BYREF
  PCUNICODE_STRING Source; // [rsp+140h] [rbp-1B0h]
  UUID *Uuid; // [rsp+148h] [rbp-1A8h]
  void *Source1; // [rsp+150h] [rbp-1A0h]
  CLFS_LSN plsn1; // [rsp+158h] [rbp-198h] BYREF
  char *v108; // [rsp+160h] [rbp-190h]
  unsigned int v109; // [rsp+168h] [rbp-188h] BYREF
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+170h] [rbp-180h]
  ULONG v111; // [rsp+178h] [rbp-178h] BYREF
  ULONG NestingLevel; // [rsp+17Ch] [rbp-174h] BYREF
  ULONG pcbRestartBuffer; // [rsp+180h] [rbp-170h] BYREF
  PVOID P; // [rsp+188h] [rbp-168h]
  PUNICODE_STRING DestinationString; // [rsp+190h] [rbp-160h]
  ULONG pcbInfoBuffer; // [rsp+198h] [rbp-158h] BYREF
  ULONG v117; // [rsp+19Ch] [rbp-154h] BYREF
  PVOID ppvRestartBuffer; // [rsp+1A0h] [rbp-150h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+1A8h] [rbp-148h] BYREF
  ULONGLONG ResultingSizeInContainers[2]; // [rsp+1B0h] [rbp-140h] BYREF
  __int64 v121; // [rsp+1C0h] [rbp-130h]
  __int64 v122; // [rsp+1C8h] [rbp-128h]
  UNICODE_STRING *v123; // [rsp+1D0h] [rbp-120h]
  UNICODE_STRING *v124; // [rsp+1D8h] [rbp-118h]
  PCUNICODE_STRING SourceString; // [rsp+1E0h] [rbp-110h]
  __int64 v126; // [rsp+1E8h] [rbp-108h]
  ULONGLONG NewSizeInContainers[2]; // [rsp+1F0h] [rbp-100h] BYREF
  LARGE_INTEGER Interval; // [rsp+200h] [rbp-F0h] BYREF
  CLFS_LSN plsn; // [rsp+210h] [rbp-E0h] BYREF
  UNICODE_STRING *v131; // [rsp+218h] [rbp-D8h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+220h] [rbp-D0h] BYREF
  SIZE_T v133; // [rsp+230h] [rbp-C0h]
  _BYTE TransactionManagerInformation[16]; // [rsp+238h] [rbp-B8h] BYREF
  _QWORD v135[12]; // [rsp+248h] [rbp-A8h] BYREF

  ResultingSizeInContainers[1] = (ULONGLONG)a1;
  v126 = a2;
  v7 = *(_QWORD *)(a2 + 280);
  v122 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v101 = v8;
  NewSizeInContainers[1] = v8;
  pcbRestartBuffer = 0;
  v102 = 0;
  v103[2] = 0;
  *(_QWORD *)&v103[6] = 0LL;
  RegistrationData = 0LL;
  if ( (*a3 & 2) != 0 )
    v9 = a3[4];
  else
    v9 = 2LL;
  NewSizeInContainers[0] = v9;
  ResultingSizeInContainers[0] = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  v109 = 0;
  v10 = &v103[2];
  if ( a4 )
    v10 = a4;
  v108 = v10;
  if ( *v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
    *v10 = 0;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    RegistrationData = (PCLFS_MGMT_CLIENT_REGISTRATION)ExAllocatePoolWithTag((POOL_TYPE)17, 0x38uLL, 0x75667854u);
    memset(RegistrationData, 0, sizeof(struct _CLFS_MGMT_CLIENT_REGISTRATION));
    Source1 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x30667854u);
    Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x30667854u);
    PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    Source = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    v12 = PoolWithTag + 1;
    v124 = PoolWithTag + 1;
    DestinationString = PoolWithTag + 1;
    v123 = PoolWithTag + 2;
    v13 = PoolWithTag + 3;
    v131 = PoolWithTag + 3;
    v14 = PoolWithTag + 4;
    SourceString = v14;
    RtlInitUnicodeString(v13, L"%BLF%\\$TxfLogContainer");
    RtlInitUnicodeString(v14, L"\\??\\log:");
    v15 = -1LL;
    do
      ++v15;
    while ( aTxflog_0[v15] );
    v16 = v14->Length + 514 + 2 * v15;
    v12->MaximumLength = v16;
    v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v16, 0x30667854u);
    v12->Buffer = v17;
    memset(v17, 0, v12->MaximumLength);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 3 )
    {
      RmLive = TxfShutdownRm((int)a1, v7, 1, 0LL);
      v99 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_87;
    }
    NtfsAcquireSharedVcb((__int64)a1, v101, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v101 + 4) & 0x8000823) == 1 )
    {
      v20 = (struct _FAST_MUTEX *)(v101 + 6320);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v101 + 6320));
      v21 = (struct _FAST_MUTEX *)(v101 + 6320);
      if ( (*(_DWORD *)(v101 + 6500) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v21);
        RmLive = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_328;
        v71 = 2648696;
        goto LABEL_327;
      }
      ExReleaseFastMutexUnsafe(v21);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_328;
        v71 = 2648716;
        goto LABEL_327;
      }
      if ( (*a3 & 0x200) != 0 )
        *(_DWORD *)(v7 + 128) |= 0x2000u;
      else
        *(_DWORD *)(v7 + 128) &= ~0x2000u;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v101 + 6320));
      ++*(_DWORD *)(v101 + 6496);
      KeResetEvent((PRKEVENT)(v101 + 6504));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v101 + 6320));
      v102 = 1;
      NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
      TxfReadRmRootFlags((__int64)a1, a2, &v109);
      NtfsReleaseFcb((__int64)a1, a2);
      ExReleaseResourceLite((PERESOURCE)(v101 + 2176));
      *v108 = 0;
      if ( (v109 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
            "TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 2648795);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, 0, 2648795LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        v18 = *(_QWORD *)(v101 + 288)
            - (*(__int64 *)(v101 + 312) >> 8)
            - *(_QWORD *)(v101 + 312)
            - *(_QWORD *)(v101 + 6432);
        if ( v18 <= (*(unsigned int *)(v101 + 464) + 0x400000LL) >> *(_BYTE *)(v101 + 472) )
        {
          RmLive = -1073741697;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_328;
          v71 = 2648822;
          goto LABEL_327;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v101 + 6440));
        *(_QWORD *)(v101 + 6432) += (*(unsigned int *)(v101 + 464) + 0x400000LL) >> *(_BYTE *)(v101 + 472);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v101 + 6440));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v22 = *((_WORD *)a3 + 20);
      v23 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v22;
      v23->Length = v22;
      v23->Buffer = (PWCH)(a3 + 11);
      if ( v23->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_328;
        v71 = 2648840;
        goto LABEL_327;
      }
      v24 = DestinationString;
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(v24, Source);
      v25 = *(_DWORD *)(v7 + 128);
      if ( (v25 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v25 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v99 = -1072037879;
        goto LABEL_87;
      }
      NtfsPurgeFileRecordCache((__int64)a1);
      a1[1] |= 0x200u;
      v26 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL);
      cbContext = 0;
      if ( v7 == v26 )
      {
        cbContext = 336;
        pvContext = *(void **)(*(_QWORD *)(v101 + 232) + 8LL);
      }
      else
      {
        pvContext = 0LL;
      }
      v29 = 0;
      if ( v7 == v26 )
        v29 = 16;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  v24,
                  0xC0000000,
                  (v26 != v7 ? 2 : 0) | 1,
                  0LL,
                  1u,
                  0,
                  0,
                  v29 | 8,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v99 = LogFile;
      a1[1] &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v32 = 1;
      }
      else
      {
        if ( LogFile < 0 )
          goto LABEL_87;
        v32 = 0;
      }
      v103[1] = v32;
      NtfsAcquireExclusiveVcb((__int64)a1, v101, 1);
      *v108 = 1;
      if ( (*(_DWORD *)(v101 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v20);
        if ( (*(_DWORD *)(v101 + 6500) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v20);
          RmLive = -1073741790;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_328;
          v71 = 2648973;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v20);
          TxfInitializeRootDirScb((__int64)a1, v7, a2);
          TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL), 1, v32);
          TxfInitializeTopsStream(a1, v7, v32);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v32 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) )
          {
            NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute((_DWORD)a1, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          a1[1] |= 0x400u;
          NtfsCleanupIrpContext((__int64)a1, 0LL);
          ExReleaseResourceLite((PERESOURCE)(v101 + 2176));
          *v108 = 0;
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (a1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x22u,
                (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                "TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_86;
            v72 = 2649039;
            goto LABEL_160;
          }
          NtfsPurgeFileRecordCache((__int64)a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings((__int64)a1, *(_QWORD *)(a2 + 280), (int *)a3, v33);
          v99 = RmLive;
          if ( RmLive )
            goto LABEL_87;
          v34 = *((_WORD *)a3 + 19) & 3;
          if ( v34 == 1 )
          {
            *(_DWORD *)(v7 + 128) &= ~0x10u;
          }
          else
          {
            if ( v34 != 2 )
            {
              RmLive = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v71 = 2649103;
                goto LABEL_327;
              }
              goto LABEL_328;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v18 = *a3;
          if ( (*a3 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_328;
            v71 = 2649125;
          }
          else
          {
            v35 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v35 + 6312)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 232) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C0073F50 & 0x100000) != 0 )
            {
              if ( (v18 & 0x1000) != 0 )
                *(_DWORD *)(v7 + 128) &= ~0x40000u;
              if ( (*a3 & 0x2000) == 0 )
                goto LABEL_44;
              goto LABEL_43;
            }
            if ( (v18 & 0x2000) != 0 )
            {
LABEL_43:
              *(_DWORD *)(v7 + 128) |= 0x40000u;
LABEL_44:
              if ( !v103[1] )
                goto LABEL_368;
              *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
              NtfsPurgeFileRecordCache((__int64)a1);
              a1[1] |= 0x200u;
              v59 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL);
              v60 = 0;
              if ( v7 == v59 )
              {
                v60 = 336;
                v61 = *(void **)(*(_QWORD *)(v101 + 232) + 8LL);
              }
              else
              {
                v61 = 0LL;
              }
              v62 = 0;
              if ( v7 == v59 )
                v62 = 16;
              MarshallingArea = ClfsCreateLogFile(
                                  (PPLOG_FILE_OBJECT)(v7 + 496),
                                  DestinationString,
                                  0xC0000000,
                                  (v59 != v7 ? 2 : 0) | 1,
                                  0LL,
                                  2u,
                                  0,
                                  0,
                                  v62 | 8,
                                  v61,
                                  v60);
              RmLive = MarshallingArea;
              v99 = MarshallingArea;
              a1[1] &= ~0x200u;
              if ( MarshallingArea >= 0 )
              {
LABEL_368:
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) )
                {
                  v121 = 0LL;
                  NestingLevel = 0;
                  v111 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer_0();
                  if ( v121 )
                  {
                    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v121 + 8));
                    VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(
                                                AttachedDeviceReference,
                                                &NestingLevel,
                                                0LL);
                    ObfDereferenceObject(AttachedDeviceReference);
                    if ( VirtualDiskNestingLevel >= 0 )
                    {
                      v58 = v101;
                      if ( FsRtlGetVirtualDiskNestingLevel(
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(v101 + 232) + 16LL),
                             &v111,
                             0LL) >= 0 )
                      {
                        v18 = NestingLevel;
                        if ( NestingLevel > v111 )
                        {
                          RmLive = -1073740761;
                          v99 = -1073740761;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v101 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                          }
                          goto LABEL_330;
                        }
                      }
                    }
                  }
                }
                v36 = RegistrationData;
                RegistrationData->Version = 1;
                v36->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
                v36->AdvanceTailCallbackData = (PVOID)v7;
                v36->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
                v36->LogGrowthCompleteCallbackData = (PVOID)v7;
                v36->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
                v36->LogUnpinnedCallbackData = (PVOID)v7;
                NtfsPurgeFileRecordCache((__int64)a1);
                a1[1] |= 0x200u;
                v37 = (PLOG_FILE_OBJECT *)(v7 + 496);
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v36,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v99 = MarshallingArea;
                a1[1] &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies((int)a1);
                  RmLive = MarshallingArea;
                  v99 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v39 = (const void **)v131;
                    v40 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v131->Length + 24LL,
                                                        0x30667854u);
                    P = v40;
                    memset(v40, 0, *(unsigned __int16 *)v39 + 24LL);
                    v40->Version = 1;
                    v40->LengthInBytes = *(unsigned __int16 *)v39 + 24;
                    v40->PolicyFlags |= 1u;
                    v40->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v40->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v39;
                    memmove((char *)&v40->PolicyParameters + 2, v39[1], *(unsigned __int16 *)v39);
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtInstallPolicy(*v37, v40, *(unsigned __int16 *)v39 + 24);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v99 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_195;
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v37, NewSizeInContainers, ResultingSizeInContainers, 0LL, 0LL);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v99 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers[0] < 2) )
                    {
LABEL_195:
                      if ( RmLive == -1073741801 )
                        goto LABEL_183;
                      v73 = (unsigned int)(RmLive + 1073741697);
                      goto LABEL_170;
                    }
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v37,
                                        PagedPool,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v99 = MarshallingArea;
                    a1[1] &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v41 = *((_WORD *)a3 + 18);
                      v42 = v123;
                      v123->MaximumLength = v41;
                      v42->Length = v41;
                      v42->Buffer = (PWCH)((char *)a3 + a3[8]);
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v43 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v42, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v99 = MarshallingArea;
                      a1[1] &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v99 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          v44 = ZwRecoverTransactionManager(*v43);
                          v18 = v44;
                          a1[1] &= ~0x200u;
                          if ( v44 )
                          {
                            if ( v44 == -1073741801
                              || (v79 = v44 + 1073741697, (unsigned int)v79 <= 0x22)
                              && (v80 = 0x408000001LL, _bittest64(&v80, v79)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( (_DWORD)v18 == -1072037845
                                   || (_DWORD)v18 == -1073741202
                                   || (_DWORD)v18 == -1073741435
                                   || (_DWORD)v18 == -1073741496
                                   || (v81 = (unsigned int)(v18 + 1073741667), (unsigned int)v81 <= 0x23)
                                   && (v82 = 0x800000041LL, _bittest64(&v82, v81))
                                   || (unsigned int)(v18 + 1073741811) <= 0x15
                                   && (v83 = 2097219, _bittest(&v83, v18 + 1073741811))
                                   || (_DWORD)v18 == -2147483626
                                   || (_DWORD)v18 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !(_BYTE)NtfsStatusDebugFlags )
                              goto LABEL_328;
                            v71 = 2649496;
                            goto LABEL_327;
                          }
                          v45 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                          *(_QWORD *)&v103[6] = v45;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(
                                              *(PLOG_FILE_OBJECT *)(v7 + 496),
                                              v45,
                                              &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v99 = MarshallingArea;
                          a1[1] &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v43,
                                                TransactionManagerLogInformation,
                                                TransactionManagerInformation,
                                                0x10u,
                                                0LL);
                            RmLive = MarshallingArea;
                            v99 = MarshallingArea;
                            if ( MarshallingArea >= 0 )
                            {
                              v133 = RtlCompareMemory(
                                       TransactionManagerInformation,
                                       (const void *)(*(_QWORD *)&v103[6] + 104LL),
                                       0x10uLL);
                              if ( v133 == 16 )
                                *(_DWORD *)(v7 + 128) |= 0x80000000;
                              v46 = Source1;
                              *(_QWORD *)Source1 = 0LL;
                              v46[1] = 0LL;
                              v47 = (const void *)(v7 + 672);
                              if ( RtlCompareMemory(v46, (const void *)(v7 + 672), 0x10uLL) == 16 )
                              {
                                while ( 1 )
                                {
                                  v63 = ExUuidCreate(Uuid);
                                  if ( v63 != -1073741267 )
                                    break;
                                  Interval.QuadPart = -10000000LL;
                                  KeDelayExecutionThread(0, 0, &Interval);
                                }
                                if ( v63 && v63 != 1073872982 )
                                {
                                  if ( (_BYTE)NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal((__int64)a1, v63, 2649599);
                                  NtfsRaiseStatusInternal((__int64)a1, v63, 0, 0, 2649599LL);
                                }
                                NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v7 + 288), 0);
                                v64 = Uuid;
                                TxfUpdateTopsMetadataStream(
                                  (__int64)a1,
                                  *(_QWORD *)(v7 + 288),
                                  0LL,
                                  Uuid,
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
                                  0LL);
                                NtfsCheckpointCurrentTransaction((__int64)a1);
                                v65 = *v64;
                                v47 = (const void *)(v7 + 672);
                                *(UUID *)(v7 + 672) = v65;
                                NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL));
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                v103[0] = 0;
                                *(_DWORD *)(v7 + 128) &= ~2u;
                                NtfsPurgeFileRecordCache((__int64)a1);
                                a1[1] |= 0x200u;
                                restarted = ClfsReadRestartArea(
                                              *(PVOID *)(v7 + 512),
                                              &ppvRestartBuffer,
                                              &pcbRestartBuffer,
                                              &plsn,
                                              (PVOID *)(v7 + 520));
                                RmLive = restarted;
                                v99 = restarted;
                                a1[1] &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v67 = restarted + 1073741697, v56 = 0x408000001LL, v67 <= 0x22)
                                  && _bittest64(&v56, (int)v67) )
                                {
                                  ++*((_DWORD *)TxfData + 3);
                                  goto LABEL_87;
                                }
                                if ( RmLive != -1072037845
                                  && RmLive != -1073741202
                                  && RmLive != -1073741435
                                  && RmLive != -1073741496 )
                                {
                                  v55 = 0x800000041LL;
                                  if ( (unsigned int)(RmLive + 1073741667) > 0x23
                                    || !_bittest64(&v55, RmLive + 1073741667) )
                                  {
                                    v57 = 2097219;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15
                                      || !_bittest(&v57, RmLive + 1073741811) )
                                    {
                                      if ( RmLive == 1075445772 )
                                      {
                                        plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
                                        memset(v135, 0, 0x54uLL);
                                        LOWORD(v135[0]) = 1;
                                        HIDWORD(v135[0]) = 24;
                                        LODWORD(v135[8]) = 84;
                                        rgWriteEntries.Buffer = v135;
                                        rgWriteEntries.ByteLength = 84;
                                        NtfsPurgeFileRecordCache((__int64)a1);
                                        a1[1] |= 0x200u;
                                        appended = ClfsReserveAndAppendLog(
                                                     *(PVOID *)(v7 + 512),
                                                     &rgWriteEntries,
                                                     1u,
                                                     &plsnUndoNext,
                                                     &plsnUndoNext,
                                                     0,
                                                     0LL,
                                                     0,
                                                     &plsn1);
                                        RmLive = appended;
                                        v99 = appended;
                                        a1[1] &= ~0x200u;
                                        if ( appended < 0 )
                                          goto LABEL_236;
                                        ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                        v69 = (volatile signed __int64 *)(v7 + 464);
                                        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v86 = _InterlockedCompareExchange64(
                                                    v69,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v86 != _InterlockedCompareExchange64(v69, plsn1.ullOffset, v86) );
                                        }
                                        ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                        KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                                        v103[0] = 1;
                                        appended = TxfTransMgrCheckpoint(
                                                     (__int64)a1,
                                                     v7,
                                                     &plsn1,
                                                     &plsn1,
                                                     0LL,
                                                     0,
                                                     v103,
                                                     1,
                                                     0,
                                                     0);
                                        RmLive = appended;
                                        v99 = appended;
                                        if ( appended < 0 )
                                          goto LABEL_236;
                                        TxfUpdateHighestFlushedLsn(v7, &plsn1);
LABEL_80:
                                        v18 = 2LL;
                                        if ( (*(_DWORD *)(v7 + 128) & 2) != 0 )
                                        {
                                          _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                          _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
LABEL_82:
                                          *(_DWORD *)(v7 + 128) |= 0x20000u;
                                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                            && (a1[3] & 0x100000) == 0 )
                                          {
                                            WPP_SF_sq_guid_(
                                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                                              0x2Au,
                                              (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                                              "TxfStartRm",
                                              v7,
                                              v7 + 672);
                                          }
                                          RmLive = 0;
                                          goto LABEL_86;
                                        }
                                        appended = TxfCreateKtmResourceManagerObject((_DWORD)a1, v7);
                                        RmLive = appended;
                                        v99 = appended;
                                        if ( appended >= 0 )
                                        {
                                          appended = TxfScanForHighestTxfFileId((__int64)a1, v7);
                                          RmLive = appended;
                                          v99 = appended;
                                          if ( appended >= 0 )
                                          {
                                            _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                            _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                            RmLive = TxfMakeRmLive((__int64)a1, v7);
                                            v99 = RmLive;
                                            if ( RmLive < 0 )
                                              goto LABEL_87;
                                            goto LABEL_82;
                                          }
                                        }
LABEL_236:
                                        if ( appended != -1073741801 )
                                        {
                                          v84 = appended + 1073741697;
                                          if ( v84 > 0x22 || !_bittest64(&v56, (int)v84) )
                                          {
                                            if ( RmLive == -1072037845
                                              || RmLive == -1073741202
                                              || RmLive == -1073741435
                                              || RmLive == -1073741496
                                              || (unsigned int)(RmLive + 1073741667) <= 0x23
                                              && _bittest64(&v55, RmLive + 1073741667) )
                                            {
                                              goto LABEL_249;
                                            }
                                            v85 = RmLive + 1073741811;
                                            if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                              goto LABEL_247;
                                            goto LABEL_246;
                                          }
                                        }
LABEL_251:
                                        if ( !TxfBreakOnHardError )
                                          goto LABEL_87;
                                        goto LABEL_183;
                                      }
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                      {
                                        v58 = v101;
                                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                          && (*(_DWORD *)(v101 + 12) & 0x100000) == 0 )
                                        {
                                          WPP_SF_sq_guid_(
                                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                                            0x24u,
                                            (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                                            "TxfStartRm",
                                            v7,
                                            v7 + 672);
                                        }
                                        RmLive = -1072103418;
                                        if ( (_BYTE)NtfsStatusDebugFlags )
                                          NtfsStatusTraceAndDebugInternal(0LL, -1072103418, 2649695);
                                        v99 = -1072103418;
                                        goto LABEL_330;
                                      }
                                    }
                                  }
                                }
                                ++*((_DWORD *)TxfData + 4);
                                goto LABEL_87;
                              }
                              v117 = 120;
                              NtfsPurgeFileRecordCache((__int64)a1);
                              a1[1] |= 0x200u;
                              v48 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v48;
                              v99 = v48;
                              a1[1] &= ~0x200u;
                              if ( v48 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v101 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    (__int64)v47);
                                }
                                RmLive = -1072103418;
                                if ( !(_BYTE)NtfsStatusDebugFlags )
                                  goto LABEL_86;
                                v72 = 2649816;
                                goto LABEL_160;
                              }
                              if ( v48 < 0 )
                              {
                                if ( v48 != -1073741801 )
                                {
                                  v92 = v48 + 1073741697;
                                  if ( v92 > 0x22 || (v93 = 0x408000001LL, !_bittest64(&v93, (int)v92)) )
                                  {
                                    switch ( RmLive )
                                    {
                                      case -1072037845:
                                        goto LABEL_249;
                                      case -1073741202:
                                        goto LABEL_249;
                                      case -1073741435:
                                        goto LABEL_249;
                                      case -1073741496:
                                        goto LABEL_249;
                                    }
                                    if ( (unsigned int)(RmLive + 1073741667) <= 0x23 )
                                    {
                                      v94 = 0x800000041LL;
                                      if ( _bittest64(&v94, RmLive + 1073741667) )
                                        goto LABEL_249;
                                    }
                                    v85 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                    {
LABEL_247:
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                        goto LABEL_87;
LABEL_249:
                                      if ( !TxfBreakOnHardError )
                                        goto LABEL_87;
                                      goto LABEL_182;
                                    }
                                    v57 = 2097219;
LABEL_246:
                                    if ( _bittest(&v57, v85) )
                                      goto LABEL_249;
                                    goto LABEL_247;
                                  }
                                }
                                goto LABEL_251;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, v47, 0x10uLL) != 16 )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v101 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v47,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !(_BYTE)NtfsStatusDebugFlags )
                                    goto LABEL_86;
                                  v72 = 2649852;
                                  goto LABEL_160;
                                }
                                if ( !*(_QWORD *)&v103[6] )
                                  *(_QWORD *)&v103[6] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                                memset(*(void **)&v103[6], 0, 0x78uLL);
                                NtfsPurgeFileRecordCache((__int64)a1);
                                a1[1] |= 0x200u;
                                RmLive = ClfsGetLogFileInformation(
                                           *(PLOG_FILE_OBJECT *)(v7 + 496),
                                           *(PCLFS_INFORMATION *)&v103[6],
                                           &v117);
                                v99 = RmLive;
                                a1[1] &= ~0x200u;
                                if ( RmLive )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v101 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sdq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      v18,
                                      0LL,
                                      v19,
                                      RmLive,
                                      v7,
                                      (__int64)v47);
                                  }
                                  if ( RmLive == -1073741801
                                    || (unsigned int)(RmLive + 1073741697) <= 0x22
                                    && (v87 = 0x408000001LL, _bittest64(&v87, RmLive + 1073741697)) )
                                  {
                                    if ( TxfBreakOnHardError )
                                      ++*((_DWORD *)TxfData + 3);
                                  }
                                  else if ( RmLive == -1072037845
                                         || RmLive == -1073741202
                                         || RmLive == -1073741435
                                         || RmLive == -1073741496
                                         || (unsigned int)(RmLive + 1073741667) <= 0x23
                                         && (v88 = 0x800000041LL, _bittest64(&v88, RmLive + 1073741667))
                                         || (unsigned int)(RmLive + 1073741811) <= 0x15
                                         && (v89 = 2097219, _bittest(&v89, RmLive + 1073741811))
                                         || RmLive == -2147483626
                                         || RmLive == -1072037841 )
                                  {
                                    if ( TxfBreakOnHardError )
                                      ++*((_DWORD *)TxfData + 4);
                                  }
                                  goto LABEL_87;
                                }
                                v49 = *(const CLFS_LSN **)&v103[6];
                                v50 = (const CLFS_LSN *)(*(_QWORD *)&v103[6] + 72LL);
                                if ( ClfsLsnGreater(
                                       (const CLFS_LSN *)(*(_QWORD *)&v103[6] + 72LL),
                                       (const CLFS_LSN *)(v7 + 408))
                                  && ClfsLsnGreater(v49 + 8, (const CLFS_LSN *)(v7 + 408)) )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (a1[3] & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x28u,
                                      (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672);
                                  }
                                  RmLive = -1072103418;
                                  if ( !(_BYTE)NtfsStatusDebugFlags )
                                    goto LABEL_86;
                                  v72 = 2649915;
LABEL_160:
                                  NtfsStatusTraceAndDebugInternal(0LL, -1072103418, v72);
LABEL_86:
                                  v99 = RmLive;
LABEL_87:
                                  v58 = v101;
LABEL_330:
                                  v95 = v108;
                                  if ( *v108 )
                                  {
                                    ExReleaseResourceLite((PERESOURCE)(v58 + 2176));
                                    *v95 = 0;
                                  }
                                  v96 = v124;
                                  Buffer = v124->Buffer;
                                  if ( Buffer )
                                  {
                                    ExFreePoolWithTag(Buffer, 0);
                                    v96->Buffer = 0LL;
                                  }
                                  if ( *(_QWORD *)&v103[6] )
                                    ExFreePoolWithTag(*(PVOID *)&v103[6], 0);
                                  if ( RegistrationData )
                                    ExFreePoolWithTag(RegistrationData, 0);
                                  if ( P )
                                    ExFreePoolWithTag(P, 0);
                                  if ( Source )
                                    ExFreePoolWithTag((PVOID)Source, 0);
                                  if ( Uuid )
                                    ExFreePoolWithTag(Uuid, 0);
                                  if ( Source1 )
                                    ExFreePoolWithTag(Source1, 0);
                                  if ( RmLive < 0 && v102 )
                                  {
                                    if ( RmLive != -1073741608
                                      && RmLive != -1073741432
                                      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (!a1 || (a1[3] & 0x100000) == 0) )
                                    {
                                      WPP_SF_sq_guid_Ds(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        v18,
                                        0LL,
                                        v19,
                                        v7,
                                        v7 + 672,
                                        RmLive,
                                        (const char *)qword_1C014AEA0);
                                    }
                                    _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
                                    if ( TxfMarkRmForShutdown(v7) )
                                    {
                                      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
                                      TxfQueueDelayedRmWorkItem(v7);
                                    }
                                    RmLive = v99;
                                  }
                                  if ( *(_QWORD *)(v7 + 520) )
                                  {
                                    NtfsPurgeFileRecordCache((__int64)a1);
                                    a1[1] |= 0x200u;
                                    ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
                                    *(_QWORD *)(v7 + 520) = 0LL;
                                    a1[1] &= ~0x200u;
                                  }
                                  return (unsigned int)RmLive;
                                }
                                if ( !ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                                  && ClfsLsnLess(
                                       (const CLFS_LSN *)(*(_QWORD *)&v103[6] + 88LL),
                                       (const CLFS_LSN *)(v7 + 432)) )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (a1[3] & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x29u,
                                      (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672);
                                  }
                                  RmLive = -1072103418;
                                  if ( !(_BYTE)NtfsStatusDebugFlags )
                                    goto LABEL_86;
                                  v72 = 2649937;
                                  goto LABEL_160;
                                }
                                *(CLFS_LSN *)(v7 + 416) = *v50;
                                if ( ClfsLsnGreater(v50, (const CLFS_LSN *)(v7 + 408)) )
                                  _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v103[6] + 64LL);
                                *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                                v51 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                                v52 = *(struct _FAST_MUTEX **)(v7 + 472);
                                if ( v51 )
                                {
                                  ExAcquireFastMutex(v52);
                                  v90 = (volatile signed __int64 *)(v7 + 464);
                                  if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                                  {
                                    do
                                      v91 = _InterlockedCompareExchange64(v90, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                    while ( v91 != _InterlockedCompareExchange64(v90, *(_QWORD *)(v7 + 408), v91) );
                                  }
                                }
                                else
                                {
                                  ExAcquireFastMutex(v52);
                                  v53 = (volatile signed __int64 *)(v7 + 464);
                                  if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
                                  {
                                    do
                                      v54 = _InterlockedCompareExchange64(v53, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                    while ( v54 != _InterlockedCompareExchange64(v53, *(_QWORD *)(v7 + 432), v54) );
                                  }
                                }
                                ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                ExFreePoolWithTag(*(PVOID *)&v103[6], 0);
                                *(_QWORD *)&v103[6] = 0LL;
                                v55 = 0x800000041LL;
                                v56 = 0x408000001LL;
                                v57 = 2097219;
                                goto LABEL_80;
                              }
                              RmLive = -1072037879;
                              if ( (_BYTE)NtfsStatusDebugFlags )
                              {
                                v71 = 2649831;
                                goto LABEL_327;
                              }
LABEL_328:
                              v99 = RmLive;
                              goto LABEL_87;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              if ( MarshallingArea == -1073741801 )
                goto LABEL_183;
              v73 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_170:
              if ( (unsigned int)v73 > 0x22 || (v74 = 0x408000001LL, !_bittest64(&v74, v73)) )
              {
                if ( RmLive != -1072037845 && RmLive != -1073741202 && RmLive != -1073741435 && RmLive != -1073741496 )
                {
                  v75 = (unsigned int)(RmLive + 1073741667);
                  if ( (unsigned int)v75 > 0x23 || (v76 = 0x800000041LL, !_bittest64(&v76, v75)) )
                  {
                    if ( (unsigned int)(RmLive + 1073741811) > 0x15
                      || (v77 = 2097219, !_bittest(&v77, RmLive + 1073741811)) )
                    {
                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                        goto LABEL_87;
                    }
                  }
                }
LABEL_182:
                ++*((_DWORD *)TxfData + 4);
                goto LABEL_87;
              }
LABEL_183:
              ++*((_DWORD *)TxfData + 3);
              goto LABEL_87;
            }
            RmLive = -1073741811;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_328;
            v71 = 2649141;
          }
        }
LABEL_327:
        NtfsStatusTraceAndDebugInternal(0LL, RmLive, v71);
        goto LABEL_328;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v70 = 2648959;
        goto LABEL_126;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v70 = 2648688;
LABEL_126:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v70);
    }
    RmLive = -1073741202;
    goto LABEL_328;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2648615);
  return 3221225634LL;
}
