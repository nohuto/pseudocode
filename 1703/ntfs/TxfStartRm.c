/*
 * XREFs of TxfStartRm @ 0x1C0146DCC
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C01EDDFC (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00254C4 (TxfUpdateHighestFlushedLsn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0026A20 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C002700C (TxfCreateTmInstance.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfMarkRmForShutdown @ 0x1C00489C8 (TxfMarkRmForShutdown.c)
 *     WPP_SF_sdq_guid_ @ 0x1C0049ED0 (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C004A000 (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C004A090 (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004A168 (WPP_SF_sq_guid__guid_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0136954 (TxfCreateKtmResourceManagerObject.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C014438C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0144790 (TxfScanForHighestTxfFileId.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C0146080 (TxfReadRmRootFlags.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0148E40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, __int64 a2, unsigned int *a3, char *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rbx
  ULONGLONG v9; // rax
  char *v10; // rdi
  _UNICODE_STRING *PoolWithTag; // rbx
  _UNICODE_STRING *v12; // r15
  _UNICODE_STRING *v13; // rcx
  USHORT v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  struct _FAST_MUTEX *v18; // rdi
  struct _FAST_MUTEX *v19; // rcx
  __int64 v20; // r8
  USHORT v21; // ax
  UNICODE_STRING *v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  ULONG cbContext; // edx
  void *pvContext; // r8
  ULONG fLogOptionFlag; // eax
  ULONG v28; // r9d
  NTSTATUS LogFile; // eax
  int RmLive; // ebx
  __int64 v31; // r8
  char v32; // r9
  ULONG v33; // ebx
  __int16 v34; // ax
  __int64 v35; // rax
  _QWORD *v36; // rdi
  PCLFS_MGMT_CLIENT_REGISTRATION v37; // r12
  PLOG_FILE_OBJECT *v38; // rdi
  int MarshallingArea; // eax
  const void **v40; // rbx
  struct _CLFS_MGMT_POLICY *v41; // r12
  USHORT v42; // ax
  _UNICODE_STRING *v43; // rbx
  HANDLE *v44; // rdi
  unsigned __int32 v45; // eax
  CLFS_INFORMATION *v46; // r13
  _QWORD *v47; // rcx
  const void *v48; // r12
  NTSTATUS v49; // eax
  const CLFS_LSN *v50; // r13
  BOOLEAN v51; // al
  struct _FAST_MUTEX *v52; // rcx
  volatile signed __int64 *v53; // rdi
  signed __int64 v54; // rcx
  __int64 v55; // rdi
  __int64 v56; // r12
  int v57; // r13d
  __int64 v58; // r12
  __int64 v59; // rcx
  ULONG v60; // edx
  void *v61; // r8
  ULONG v62; // eax
  NTSTATUS v63; // ebx
  UUID *v64; // r12
  UUID v65; // xmm0
  __int64 v66; // r8
  NTSTATUS restarted; // eax
  unsigned int v68; // eax
  int appended; // eax
  volatile signed __int64 *v70; // rbx
  __int64 v71; // r8
  __int64 v72; // r8
  __int64 v73; // r8
  unsigned __int64 v74; // rax
  __int64 v75; // r12
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  int v78; // r13d
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned __int64 v80; // rax
  __int64 v81; // r12
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // r13d
  unsigned int v85; // eax
  unsigned int v86; // eax
  signed __int64 v87; // rdx
  __int64 v88; // r12
  __int64 v89; // rcx
  int v90; // r13d
  volatile signed __int64 *v91; // rbx
  signed __int64 v92; // rcx
  unsigned int v93; // eax
  __int64 v94; // r12
  __int64 v95; // rcx
  char *v96; // r15
  _UNICODE_STRING *v97; // r15
  PWCH Buffer; // rcx
  int v100; // [rsp+118h] [rbp-1D8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+118h] [rbp-1D8h]
  __int64 v102; // [rsp+120h] [rbp-1D0h]
  char v103; // [rsp+129h] [rbp-1C7h]
  char v104; // [rsp+12Ah] [rbp-1C6h]
  char v105[21]; // [rsp+12Bh] [rbp-1C5h] BYREF
  PCUNICODE_STRING Source; // [rsp+140h] [rbp-1B0h]
  UUID *Uuid; // [rsp+148h] [rbp-1A8h]
  PUNICODE_STRING DestinationString; // [rsp+150h] [rbp-1A0h]
  unsigned int v109; // [rsp+158h] [rbp-198h] BYREF
  ULONG NestingLevel; // [rsp+15Ch] [rbp-194h] BYREF
  ULONG v111; // [rsp+160h] [rbp-190h] BYREF
  ULONG pcbRestartBuffer; // [rsp+164h] [rbp-18Ch] BYREF
  char *v113; // [rsp+168h] [rbp-188h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+170h] [rbp-180h]
  void *Source1; // [rsp+178h] [rbp-178h]
  CLFS_LSN plsn1; // [rsp+180h] [rbp-170h] BYREF
  PVOID P; // [rsp+188h] [rbp-168h]
  ULONG pcbInfoBuffer; // [rsp+190h] [rbp-160h] BYREF
  ULONG v119; // [rsp+194h] [rbp-15Ch] BYREF
  PVOID ppvRestartBuffer; // [rsp+198h] [rbp-158h] BYREF
  __int64 v121; // [rsp+1A0h] [rbp-150h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+1A8h] [rbp-148h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+1B0h] [rbp-140h] BYREF
  _DWORD *v124; // [rsp+1B8h] [rbp-138h]
  __int64 v125; // [rsp+1C0h] [rbp-130h]
  PCUNICODE_STRING SourceString; // [rsp+1D0h] [rbp-120h]
  PERESOURCE Resource; // [rsp+1D8h] [rbp-118h]
  _UNICODE_STRING *v129; // [rsp+1E0h] [rbp-110h]
  ULONGLONG NewSizeInContainers; // [rsp+1E8h] [rbp-108h] BYREF
  _UNICODE_STRING *v131; // [rsp+1F0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-F8h] BYREF
  CLFS_LSN plsn; // [rsp+200h] [rbp-F0h] BYREF
  _UNICODE_STRING *v134; // [rsp+208h] [rbp-E8h]
  __int64 v135; // [rsp+210h] [rbp-E0h]
  __int64 v136; // [rsp+218h] [rbp-D8h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+220h] [rbp-D0h] BYREF
  SIZE_T v138; // [rsp+230h] [rbp-C0h]
  _BYTE TransactionManagerInformation[16]; // [rsp+238h] [rbp-B8h] BYREF
  _QWORD v140[12]; // [rsp+248h] [rbp-A8h] BYREF

  v124 = a1;
  v135 = a2;
  v7 = *(_QWORD *)(a2 + 288);
  v125 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v102 = v8;
  v136 = v8;
  pcbRestartBuffer = 0;
  v103 = 0;
  v105[1] = 0;
  *(_QWORD *)&v105[5] = 0LL;
  RegistrationData = 0LL;
  if ( (*a3 & 2) != 0 )
    v9 = a3[4];
  else
    v9 = 2LL;
  NewSizeInContainers = v9;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  v109 = 0;
  v10 = &v105[1];
  if ( a4 )
    v10 = a4;
  v113 = v10;
  if ( *v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
    *v10 = 0;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    RegistrationData = (PCLFS_MGMT_CLIENT_REGISTRATION)ExAllocatePoolWithTag((POOL_TYPE)17, 0x38uLL, 0x75667854u);
    memset(RegistrationData, 0, sizeof(struct _CLFS_MGMT_CLIENT_REGISTRATION));
    Source1 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x30667854u);
    Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x30667854u);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    Source = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    v12 = PoolWithTag + 1;
    v134 = PoolWithTag + 1;
    DestinationString = PoolWithTag + 1;
    v131 = PoolWithTag + 2;
    v13 = PoolWithTag + 3;
    v129 = PoolWithTag + 3;
    PoolWithTag += 4;
    SourceString = PoolWithTag;
    RtlInitUnicodeString(v13, L"%BLF%\\$TxfLogContainer");
    RtlInitUnicodeString(PoolWithTag, L"\\??\\log:");
    v14 = PoolWithTag->Length + 530;
    v12->MaximumLength = v14;
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x30667854u);
    v12->Buffer = v15;
    memset(v15, 0, v12->MaximumLength);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 3 )
    {
      RmLive = TxfShutdownRm((int)a1, v7, 1, 0LL);
      v100 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_87;
    }
    NtfsAcquireSharedVcb((__int64)a1, v102, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
    {
      v18 = (struct _FAST_MUTEX *)(v102 + 6376);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6376));
      v19 = (struct _FAST_MUTEX *)(v102 + 6376);
      if ( (*(_DWORD *)(v102 + 6556) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v19);
        RmLive = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_330;
        v72 = 2648674LL;
        goto LABEL_329;
      }
      ExReleaseFastMutexUnsafe(v19);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_330;
        v72 = 2648694LL;
        goto LABEL_329;
      }
      if ( (*a3 & 0x200) != 0 )
        *(_DWORD *)(v7 + 128) |= 0x2000u;
      else
        *(_DWORD *)(v7 + 128) &= ~0x2000u;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6376));
      ++*(_DWORD *)(v102 + 6552);
      KeResetEvent((PRKEVENT)(v102 + 6560));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6376));
      v103 = 1;
      NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
      TxfReadRmRootFlags((__int64)a1, a2, &v109);
      NtfsReleaseFcb((__int64)a1, a2, v20);
      Resource = (PERESOURCE)(v102 + 2232);
      ExReleaseResourceLite((PERESOURCE)(v102 + 2232));
      *v113 = 0;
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
            (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
            "TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 2648773LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, 0, 2648773LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        v16 = *(_QWORD *)(v102 + 296)
            - (*(__int64 *)(v102 + 320) >> 8)
            - *(_QWORD *)(v102 + 320)
            - *(_QWORD *)(v102 + 6488);
        if ( v16 <= (*(unsigned int *)(v102 + 472) + 0x400000LL) >> *(_BYTE *)(v102 + 480) )
        {
          RmLive = -1073741697;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_330;
          v72 = 2648800LL;
          goto LABEL_329;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6496));
        *(_QWORD *)(v102 + 6488) += (*(unsigned int *)(v102 + 472) + 0x400000LL) >> *(_BYTE *)(v102 + 480);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6496));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v21 = *((_WORD *)a3 + 20);
      v22 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v21;
      v22->Length = v21;
      v22->Buffer = (PWCH)(a3 + 11);
      if ( v22->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_330;
        v72 = 2648818LL;
        goto LABEL_329;
      }
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(DestinationString, Source);
      v23 = *(_DWORD *)(v7 + 128);
      if ( (v23 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v23 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v100 = -1072037879;
        goto LABEL_87;
      }
      NtfsPurgeFileRecordCache((__int64)a1);
      a1[1] |= 0x200u;
      v24 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL);
      cbContext = 0;
      if ( v7 == v24 )
      {
        cbContext = 336;
        pvContext = *(void **)(*(_QWORD *)(v102 + 240) + 8LL);
      }
      else
      {
        pvContext = 0LL;
      }
      fLogOptionFlag = 24;
      if ( v7 != v24 )
        fLogOptionFlag = 8;
      v28 = 3;
      if ( v7 == v24 )
        v28 = 1;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  DestinationString,
                  0xC0000000,
                  v28,
                  0LL,
                  1u,
                  0,
                  0,
                  fLogOptionFlag,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v100 = LogFile;
      a1[1] &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v104 = 1;
      }
      else
      {
        if ( LogFile < 0 )
          goto LABEL_87;
        v104 = 0;
      }
      NtfsAcquireExclusiveVcb((__int64)a1, v102, 1);
      *v113 = 1;
      if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v18);
        if ( (*(_DWORD *)(v102 + 6556) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v18);
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_330;
          v72 = 2648951LL;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v18);
          TxfInitializeRootDirScb((__int64)a1, v7, a2);
          TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL), 1, v104);
          TxfInitializeTopsStream((int)a1);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v104 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL) )
          {
            NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute((_DWORD)a1, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          a1[1] |= 0x400u;
          NtfsCleanupIrpContext((__int64)a1, 0LL, v31);
          ExReleaseResourceLite(Resource);
          *v113 = 0;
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
                (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                "TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_86;
            v73 = 2649017LL;
            goto LABEL_161;
          }
          NtfsPurgeFileRecordCache((__int64)a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings((__int64)a1, *(_QWORD *)(a2 + 288), (int *)a3, v32);
          v100 = RmLive;
          if ( RmLive )
            goto LABEL_87;
          v33 = 3;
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
              if ( NtfsStatusDebugFlags )
              {
                v72 = 2649081LL;
                goto LABEL_329;
              }
              goto LABEL_330;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v16 = *a3;
          if ( (*a3 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_330;
            v72 = 2649103LL;
          }
          else
          {
            v35 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v35 + 6368)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 240) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C007F1D0 & 0x100000) != 0 )
            {
              if ( (v16 & 0x1000) != 0 )
                *(_DWORD *)(v7 + 128) &= ~0x40000u;
              if ( (*a3 & 0x2000) == 0 )
              {
LABEL_44:
                if ( v104 )
                {
                  *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                  NtfsPurgeFileRecordCache((__int64)a1);
                  a1[1] |= 0x200u;
                  v59 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL);
                  v60 = 0;
                  if ( v7 == v59 )
                  {
                    v60 = 336;
                    v61 = *(void **)(*(_QWORD *)(v102 + 240) + 8LL);
                  }
                  else
                  {
                    v61 = 0LL;
                  }
                  v62 = 24;
                  if ( v7 == v59 )
                    v33 = 1;
                  else
                    v62 = 8;
                  v36 = (_QWORD *)(v7 + 496);
                  MarshallingArea = ClfsCreateLogFile(
                                      (PPLOG_FILE_OBJECT)(v7 + 496),
                                      DestinationString,
                                      0xC0000000,
                                      v33,
                                      0LL,
                                      2u,
                                      0,
                                      0,
                                      v62,
                                      v61,
                                      v60);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  a1[1] &= ~0x200u;
                  if ( MarshallingArea < 0 )
                    goto LABEL_169;
                }
                else
                {
                  v36 = (_QWORD *)(v7 + 496);
                }
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6368LL) )
                {
                  v121 = 0LL;
                  NestingLevel = 0;
                  v111 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer(*v36, &v121);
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
                      v58 = v102;
                      if ( FsRtlGetVirtualDiskNestingLevel(
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(v102 + 240) + 16LL),
                             &v111,
                             0LL) >= 0 )
                      {
                        v16 = NestingLevel;
                        if ( NestingLevel > v111 )
                        {
                          RmLive = -1073740761;
                          v100 = -1073740761;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                          }
                          goto LABEL_332;
                        }
                      }
                    }
                  }
                }
                v37 = RegistrationData;
                RegistrationData->Version = 1;
                v37->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
                v37->AdvanceTailCallbackData = (PVOID)v7;
                v37->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
                v37->LogGrowthCompleteCallbackData = (PVOID)v7;
                v37->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
                v37->LogUnpinnedCallbackData = (PVOID)v7;
                NtfsPurgeFileRecordCache((__int64)a1);
                a1[1] |= 0x200u;
                v38 = (PLOG_FILE_OBJECT *)(v7 + 496);
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v37,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v100 = MarshallingArea;
                a1[1] &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies((int)a1);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v40 = (const void **)v129;
                    v41 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v129->Length + 24LL,
                                                        0x30667854u);
                    P = v41;
                    memset(v41, 0, *(unsigned __int16 *)v40 + 24LL);
                    v41->Version = 1;
                    v41->LengthInBytes = *(unsigned __int16 *)v40 + 24;
                    v41->PolicyFlags |= 1u;
                    v41->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v41->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v40;
                    memmove((char *)&v41->PolicyParameters + 2, v40[1], *(unsigned __int16 *)v40);
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtInstallPolicy(*v38, v41, *(unsigned __int16 *)v40 + 24);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_196;
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v38, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers < 2) )
                    {
LABEL_196:
                      if ( RmLive == -1073741801 )
                        goto LABEL_184;
                      v74 = (unsigned int)(RmLive + 1073741697);
                      goto LABEL_171;
                    }
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v38,
                                        PagedPool,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v100 = MarshallingArea;
                    a1[1] &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v42 = *((_WORD *)a3 + 18);
                      v43 = v131;
                      v131->MaximumLength = v42;
                      v43->Length = v42;
                      v43->Buffer = (PWCH)((char *)a3 + a3[8]);
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v44 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v43, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v100 = MarshallingArea;
                      a1[1] &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v100 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          v45 = ZwRecoverTransactionManager(*v44);
                          v16 = v45;
                          a1[1] &= ~0x200u;
                          if ( v45 )
                          {
                            if ( v45 == -1073741801
                              || (v80 = v45 + 1073741697, (unsigned int)v80 <= 0x22)
                              && (v81 = 0x408000001LL, _bittest64(&v81, v80)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( (_DWORD)v16 == -1072037845
                                   || (_DWORD)v16 == -1073741202
                                   || (_DWORD)v16 == -1073741435
                                   || (_DWORD)v16 == -1073741496
                                   || (v82 = (unsigned int)(v16 + 1073741667), (unsigned int)v82 <= 0x23)
                                   && (v83 = 0x800000041LL, _bittest64(&v83, v82))
                                   || (unsigned int)(v16 + 1073741811) <= 0x15
                                   && (v84 = 2097219, _bittest(&v84, v16 + 1073741811))
                                   || (_DWORD)v16 == -2147483626
                                   || (_DWORD)v16 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_330;
                            v72 = 2649474LL;
                            goto LABEL_329;
                          }
                          v46 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                          *(_QWORD *)&v105[5] = v46;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(
                                              *(PLOG_FILE_OBJECT *)(v7 + 496),
                                              v46,
                                              &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v100 = MarshallingArea;
                          a1[1] &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v44,
                                                TransactionManagerLogInformation,
                                                TransactionManagerInformation,
                                                0x10u,
                                                0LL);
                            RmLive = MarshallingArea;
                            v100 = MarshallingArea;
                            if ( MarshallingArea >= 0 )
                            {
                              v138 = RtlCompareMemory(
                                       TransactionManagerInformation,
                                       (const void *)(*(_QWORD *)&v105[5] + 104LL),
                                       0x10uLL);
                              if ( v138 == 16 )
                                *(_DWORD *)(v7 + 128) |= 0x80000000;
                              v47 = Source1;
                              *(_QWORD *)Source1 = 0LL;
                              v47[1] = 0LL;
                              v48 = (const void *)(v7 + 672);
                              if ( RtlCompareMemory(v47, (const void *)(v7 + 672), 0x10uLL) == 16 )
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
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal((__int64)a1, v63, 2649577LL);
                                  NtfsRaiseStatusInternal((__int64)a1, v63, 0, 0, 2649577LL);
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
                                v48 = (const void *)(v7 + 672);
                                *(UUID *)(v7 + 672) = v65;
                                NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL), v66);
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                v105[0] = 0;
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
                                v100 = restarted;
                                a1[1] &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v68 = restarted + 1073741697, v56 = 0x408000001LL, v68 <= 0x22)
                                  && _bittest64(&v56, (int)v68) )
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
                                        memset(v140, 0, 0x54uLL);
                                        LOWORD(v140[0]) = 1;
                                        HIDWORD(v140[0]) = 24;
                                        LODWORD(v140[8]) = 84;
                                        rgWriteEntries.Buffer = v140;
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
                                        v100 = appended;
                                        a1[1] &= ~0x200u;
                                        if ( appended < 0 )
                                          goto LABEL_237;
                                        ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                        v70 = (volatile signed __int64 *)(v7 + 464);
                                        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v87 = _InterlockedCompareExchange64(
                                                    v70,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v87 != _InterlockedCompareExchange64(v70, plsn1.ullOffset, v87) );
                                        }
                                        ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                        KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                                        v105[0] = 1;
                                        appended = TxfTransMgrCheckpoint(
                                                     (__int64)a1,
                                                     v7,
                                                     &plsn1,
                                                     &plsn1,
                                                     0LL,
                                                     0,
                                                     v105,
                                                     1,
                                                     0,
                                                     0);
                                        RmLive = appended;
                                        v100 = appended;
                                        if ( appended < 0 )
                                          goto LABEL_237;
                                        TxfUpdateHighestFlushedLsn(v7, &plsn1);
LABEL_81:
                                        if ( (*(_DWORD *)(v7 + 128) & 2) != 0 )
                                        {
                                          _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                          _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
LABEL_83:
                                          *(_DWORD *)(v7 + 128) |= 0x20000u;
                                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                            && (a1[3] & 0x100000) == 0 )
                                          {
                                            WPP_SF_sq_guid_(
                                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                                              0x2Au,
                                              (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                                              "TxfStartRm",
                                              v7,
                                              v7 + 672);
                                          }
                                          RmLive = 0;
                                          goto LABEL_86;
                                        }
                                        appended = TxfCreateKtmResourceManagerObject((__int64)a1, v7);
                                        RmLive = appended;
                                        v100 = appended;
                                        if ( appended >= 0 )
                                        {
                                          appended = TxfScanForHighestTxfFileId((__int64)a1, v7);
                                          RmLive = appended;
                                          v100 = appended;
                                          if ( appended >= 0 )
                                          {
                                            _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                            _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                            RmLive = TxfMakeRmLive((__int64)a1, v7);
                                            v100 = RmLive;
                                            if ( RmLive < 0 )
                                              goto LABEL_87;
                                            goto LABEL_83;
                                          }
                                        }
LABEL_237:
                                        if ( RmLive != -1073741801 )
                                        {
                                          v85 = appended + 1073741697;
                                          if ( v85 > 0x22 || !_bittest64(&v56, (int)v85) )
                                          {
                                            if ( RmLive == -1072037845
                                              || RmLive == -1073741202
                                              || RmLive == -1073741435
                                              || RmLive == -1073741496
                                              || (unsigned int)(RmLive + 1073741667) <= 0x23
                                              && _bittest64(&v55, RmLive + 1073741667) )
                                            {
                                              goto LABEL_250;
                                            }
                                            v86 = RmLive + 1073741811;
                                            if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                              goto LABEL_248;
                                            goto LABEL_247;
                                          }
                                        }
LABEL_252:
                                        if ( !TxfBreakOnHardError )
                                          goto LABEL_87;
                                        goto LABEL_184;
                                      }
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                      {
                                        v58 = v102;
                                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                          && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                        {
                                          WPP_SF_sq_guid_(
                                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                                            0x24u,
                                            (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                                            "TxfStartRm",
                                            v7,
                                            v7 + 672);
                                        }
                                        RmLive = -1072103418;
                                        if ( NtfsStatusDebugFlags )
                                          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 2649673LL);
                                        v100 = -1072103418;
                                        goto LABEL_332;
                                      }
                                    }
                                  }
                                }
                                ++*((_DWORD *)TxfData + 4);
                                goto LABEL_87;
                              }
                              v119 = 120;
                              NtfsPurgeFileRecordCache((__int64)a1);
                              a1[1] |= 0x200u;
                              v49 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v49;
                              v100 = v49;
                              a1[1] &= ~0x200u;
                              if ( v49 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    (__int64)v48);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_86;
                                v73 = 2649794LL;
                                goto LABEL_161;
                              }
                              if ( v49 < 0 )
                              {
                                if ( v49 != -1073741801 )
                                {
                                  v93 = v49 + 1073741697;
                                  if ( v93 > 0x22 || (v94 = 0x408000001LL, !_bittest64(&v94, (int)v93)) )
                                  {
                                    switch ( RmLive )
                                    {
                                      case -1072037845:
                                        goto LABEL_250;
                                      case -1073741202:
                                        goto LABEL_250;
                                      case -1073741435:
                                        goto LABEL_250;
                                      case -1073741496:
                                        goto LABEL_250;
                                    }
                                    if ( (unsigned int)(RmLive + 1073741667) <= 0x23 )
                                    {
                                      v95 = 0x800000041LL;
                                      if ( _bittest64(&v95, RmLive + 1073741667) )
                                        goto LABEL_250;
                                    }
                                    v86 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                    {
LABEL_248:
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                        goto LABEL_87;
LABEL_250:
                                      if ( !TxfBreakOnHardError )
                                        goto LABEL_87;
                                      goto LABEL_183;
                                    }
                                    v57 = 2097219;
LABEL_247:
                                    if ( _bittest(&v57, v86) )
                                      goto LABEL_250;
                                    goto LABEL_248;
                                  }
                                }
                                goto LABEL_252;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, v48, 0x10uLL) != 16 )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v48,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_86;
                                  v73 = 2649830LL;
                                  goto LABEL_161;
                                }
                                if ( !*(_QWORD *)&v105[5] )
                                  *(_QWORD *)&v105[5] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                                memset(*(void **)&v105[5], 0, 0x78uLL);
                                NtfsPurgeFileRecordCache((__int64)a1);
                                a1[1] |= 0x200u;
                                RmLive = ClfsGetLogFileInformation(
                                           *(PLOG_FILE_OBJECT *)(v7 + 496),
                                           *(PCLFS_INFORMATION *)&v105[5],
                                           &v119);
                                v100 = RmLive;
                                a1[1] &= ~0x200u;
                                if ( RmLive )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sdq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      v16,
                                      0LL,
                                      v17,
                                      RmLive,
                                      v7,
                                      (__int64)v48);
                                  }
                                  if ( RmLive == -1073741801
                                    || (unsigned int)(RmLive + 1073741697) <= 0x22
                                    && (v88 = 0x408000001LL, _bittest64(&v88, RmLive + 1073741697)) )
                                  {
                                    if ( TxfBreakOnHardError )
                                      ++*((_DWORD *)TxfData + 3);
                                  }
                                  else if ( RmLive == -1072037845
                                         || RmLive == -1073741202
                                         || RmLive == -1073741435
                                         || RmLive == -1073741496
                                         || (unsigned int)(RmLive + 1073741667) <= 0x23
                                         && (v89 = 0x800000041LL, _bittest64(&v89, RmLive + 1073741667))
                                         || (unsigned int)(RmLive + 1073741811) <= 0x15
                                         && (v90 = 2097219, _bittest(&v90, RmLive + 1073741811))
                                         || RmLive == -2147483626
                                         || RmLive == -1072037841 )
                                  {
                                    if ( TxfBreakOnHardError )
                                      ++*((_DWORD *)TxfData + 4);
                                  }
                                  goto LABEL_87;
                                }
                                v50 = *(const CLFS_LSN **)&v105[5];
                                if ( ClfsLsnGreater(
                                       (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 72LL),
                                       (const CLFS_LSN *)(v7 + 408))
                                  && ClfsLsnGreater(v50 + 8, (const CLFS_LSN *)(v7 + 408)) )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (a1[3] & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x28u,
                                      (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v48);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_86;
                                  v73 = 2649893LL;
LABEL_161:
                                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v73);
LABEL_86:
                                  v100 = RmLive;
LABEL_87:
                                  v58 = v102;
LABEL_332:
                                  v96 = v113;
                                  if ( *v113 )
                                  {
                                    ExReleaseResourceLite((PERESOURCE)(v58 + 2232));
                                    *v96 = 0;
                                  }
                                  v97 = v134;
                                  Buffer = v134->Buffer;
                                  if ( Buffer )
                                  {
                                    ExFreePoolWithTag(Buffer, 0);
                                    v97->Buffer = 0LL;
                                  }
                                  if ( *(_QWORD *)&v105[5] )
                                    ExFreePoolWithTag(*(PVOID *)&v105[5], 0);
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
                                  if ( RmLive < 0 && v103 )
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
                                        v16,
                                        0LL,
                                        v17,
                                        v7,
                                        v7 + 672,
                                        RmLive,
                                        byte_1C0057A08);
                                    }
                                    _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
                                    if ( TxfMarkRmForShutdown(v7) )
                                    {
                                      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
                                      TxfQueueDelayedRmWorkItem(v7);
                                    }
                                    RmLive = v100;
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
                                       (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 88LL),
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
                                      (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v48);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_86;
                                  v73 = 2649915LL;
                                  goto LABEL_161;
                                }
                                *(CLFS_LSN *)(v7 + 416) = v50[9];
                                if ( ClfsLsnGreater(v50 + 9, (const CLFS_LSN *)(v7 + 408)) )
                                  _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v105[5] + 64LL);
                                *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                                v51 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                                v52 = *(struct _FAST_MUTEX **)(v7 + 472);
                                if ( v51 )
                                {
                                  ExAcquireFastMutex(v52);
                                  v91 = (volatile signed __int64 *)(v7 + 464);
                                  if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                                  {
                                    do
                                      v92 = _InterlockedCompareExchange64(v91, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                    while ( v92 != _InterlockedCompareExchange64(v91, *(_QWORD *)(v7 + 408), v92) );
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
                                ExFreePoolWithTag(*(PVOID *)&v105[5], 0);
                                *(_QWORD *)&v105[5] = 0LL;
                                v55 = 0x800000041LL;
                                v56 = 0x408000001LL;
                                v57 = 2097219;
                                goto LABEL_81;
                              }
                              RmLive = -1072037879;
                              if ( NtfsStatusDebugFlags )
                              {
                                v72 = 2649809LL;
                                goto LABEL_329;
                              }
LABEL_330:
                              v100 = RmLive;
                              goto LABEL_87;
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_169:
                if ( RmLive == -1073741801 )
                  goto LABEL_184;
                v74 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_171:
                if ( (unsigned int)v74 > 0x22 || (v75 = 0x408000001LL, !_bittest64(&v75, v74)) )
                {
                  if ( RmLive != -1072037845 && RmLive != -1073741202 && RmLive != -1073741435 && RmLive != -1073741496 )
                  {
                    v76 = (unsigned int)(RmLive + 1073741667);
                    if ( (unsigned int)v76 > 0x23 || (v77 = 0x800000041LL, !_bittest64(&v77, v76)) )
                    {
                      if ( (unsigned int)(RmLive + 1073741811) > 0x15
                        || (v78 = 2097219, !_bittest(&v78, RmLive + 1073741811)) )
                      {
                        if ( RmLive != -2147483626 && RmLive != -1072037841 )
                          goto LABEL_87;
                      }
                    }
                  }
LABEL_183:
                  ++*((_DWORD *)TxfData + 4);
                  goto LABEL_87;
                }
LABEL_184:
                ++*((_DWORD *)TxfData + 3);
                goto LABEL_87;
              }
LABEL_43:
              *(_DWORD *)(v7 + 128) |= 0x40000u;
              goto LABEL_44;
            }
            if ( (v16 & 0x2000) != 0 )
              goto LABEL_43;
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_330;
            v72 = 2649119LL;
          }
        }
LABEL_329:
        NtfsStatusTraceAndDebugInternal(0LL, RmLive, v72);
        goto LABEL_330;
      }
      if ( NtfsStatusDebugFlags )
      {
        v71 = 2648937LL;
        goto LABEL_127;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v71 = 2648666LL;
LABEL_127:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v71);
    }
    RmLive = -1073741202;
    goto LABEL_330;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2648593LL);
  return 3221225634LL;
}
