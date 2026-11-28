/*
 * XREFs of TxfStartRm @ 0x1C012ED24
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C01DA56C (TxfFsctlStartRm.c)
 * Callees:
 *     ClfsPrivGetBaseLogFileFromFileObjectPointer_0 @ 0x1C0001000 (ClfsPrivGetBaseLogFileFromFileObjectPointer_0.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0024888 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C0024E5C (TxfCreateTmInstance.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0025994 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     TxfMarkRmForShutdown @ 0x1C0046FD4 (TxfMarkRmForShutdown.c)
 *     WPP_SF_sdq_guid_ @ 0x1C0048664 (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C00487AC (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C004885C (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004893C (WPP_SF_sq_guid__guid_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C012C4A8 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C012C89C (TxfScanForHighestTxfFileId.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C012DFEC (TxfReadRmRootFlags.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0130D68 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01402C8 (TxfCreateKtmResourceManagerObject.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfStartRm(__int64 a1, __int64 a2, unsigned int *a3, char *a4)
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
  USHORT v20; // ax
  UNICODE_STRING *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  ULONG cbContext; // r8d
  void *pvContext; // r10
  int v26; // ecx
  NTSTATUS LogFile; // eax
  int RmLive; // ebx
  char v29; // r9
  __int16 v30; // ax
  __int64 v31; // rax
  PCLFS_MGMT_CLIENT_REGISTRATION v32; // r12
  PLOG_FILE_OBJECT *v33; // rdi
  int MarshallingArea; // eax
  const void **v35; // rbx
  struct _CLFS_MGMT_POLICY *v36; // r12
  USHORT v37; // ax
  _UNICODE_STRING *v38; // rbx
  HANDLE *v39; // rdi
  unsigned __int32 v40; // eax
  CLFS_INFORMATION *v41; // r13
  _QWORD *v42; // rcx
  const void *v43; // r12
  NTSTATUS v44; // eax
  const CLFS_LSN *v45; // r13
  BOOLEAN v46; // al
  struct _FAST_MUTEX *v47; // rcx
  volatile signed __int64 *v48; // rdi
  signed __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // r12
  int v52; // r13d
  struct _ERESOURCE *v53; // r12
  __int64 v54; // r8
  __int64 v55; // r8
  __int64 v56; // r8
  __int64 v57; // rdx
  ULONG v58; // r8d
  void *v59; // r10
  int v60; // ecx
  unsigned __int64 v61; // rax
  __int64 v62; // r12
  unsigned __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // r13d
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned __int64 v67; // rax
  __int64 v68; // r12
  unsigned __int64 v69; // rax
  __int64 v70; // rcx
  int v71; // r13d
  NTSTATUS v72; // ebx
  UUID *v73; // r12
  UUID v74; // xmm0
  NTSTATUS restarted; // eax
  unsigned int v76; // eax
  int appended; // eax
  volatile signed __int64 *v78; // rbx
  unsigned int v79; // eax
  unsigned int v80; // eax
  signed __int64 v81; // rdx
  __int64 v82; // r12
  __int64 v83; // rcx
  int v84; // r13d
  volatile signed __int64 *v85; // rbx
  signed __int64 v86; // rcx
  unsigned int v87; // eax
  __int64 v88; // r12
  __int64 v89; // rcx
  char *v90; // r15
  _UNICODE_STRING *v91; // r15
  PWCH Buffer; // rcx
  int v94; // [rsp+90h] [rbp-1D8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+90h] [rbp-1D8h]
  __int64 v96; // [rsp+98h] [rbp-1D0h]
  char v97; // [rsp+A1h] [rbp-1C7h]
  char v98; // [rsp+A2h] [rbp-1C6h]
  char v99[21]; // [rsp+A3h] [rbp-1C5h] BYREF
  PCUNICODE_STRING Source; // [rsp+B8h] [rbp-1B0h]
  UUID *Uuid; // [rsp+C0h] [rbp-1A8h]
  PUNICODE_STRING DestinationString; // [rsp+C8h] [rbp-1A0h]
  unsigned int v103; // [rsp+D0h] [rbp-198h] BYREF
  ULONG NestingLevel; // [rsp+D4h] [rbp-194h] BYREF
  ULONG v105; // [rsp+D8h] [rbp-190h] BYREF
  ULONG pcbRestartBuffer; // [rsp+DCh] [rbp-18Ch] BYREF
  char *v107; // [rsp+E0h] [rbp-188h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+E8h] [rbp-180h]
  void *Source1; // [rsp+F0h] [rbp-178h]
  CLFS_LSN plsn1; // [rsp+F8h] [rbp-170h] BYREF
  PVOID P; // [rsp+100h] [rbp-168h]
  ULONG pcbInfoBuffer; // [rsp+108h] [rbp-160h] BYREF
  ULONG v113; // [rsp+10Ch] [rbp-15Ch] BYREF
  PVOID ppvRestartBuffer; // [rsp+110h] [rbp-158h] BYREF
  __int64 v115; // [rsp+118h] [rbp-150h]
  ULONGLONG ResultingSizeInContainers; // [rsp+120h] [rbp-148h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+128h] [rbp-140h] BYREF
  __int64 v118; // [rsp+130h] [rbp-138h]
  __int64 v119; // [rsp+138h] [rbp-130h]
  PCUNICODE_STRING SourceString; // [rsp+148h] [rbp-120h]
  PERESOURCE Resource; // [rsp+150h] [rbp-118h]
  _UNICODE_STRING *v123; // [rsp+158h] [rbp-110h]
  ULONGLONG NewSizeInContainers; // [rsp+160h] [rbp-108h] BYREF
  _UNICODE_STRING *v125; // [rsp+168h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+170h] [rbp-F8h] BYREF
  CLFS_LSN plsn; // [rsp+178h] [rbp-F0h] BYREF
  _UNICODE_STRING *v128; // [rsp+180h] [rbp-E8h]
  __int64 v129; // [rsp+188h] [rbp-E0h]
  __int64 v130; // [rsp+190h] [rbp-D8h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+198h] [rbp-D0h] BYREF
  SIZE_T v132; // [rsp+1A8h] [rbp-C0h]
  _BYTE TransactionManagerInformation[16]; // [rsp+1B0h] [rbp-B8h] BYREF
  _QWORD v134[12]; // [rsp+1C0h] [rbp-A8h] BYREF

  v118 = a1;
  v129 = a2;
  v7 = *(_QWORD *)(a2 + 280);
  v119 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v96 = v8;
  v130 = v8;
  pcbRestartBuffer = 0;
  v97 = 0;
  v99[1] = 0;
  *(_QWORD *)&v99[5] = 0LL;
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
  v103 = 0;
  v10 = &v99[1];
  if ( a4 )
    v10 = a4;
  v107 = v10;
  if ( *v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2184));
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
    v128 = PoolWithTag + 1;
    DestinationString = PoolWithTag + 1;
    v125 = PoolWithTag + 2;
    v13 = PoolWithTag + 3;
    v123 = PoolWithTag + 3;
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
      RmLive = TxfShutdownRm(a1, v7, 1, 0LL);
      v94 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_84;
    }
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v96, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v96 + 4) & 0x8000823) == 1 )
    {
      v18 = (struct _FAST_MUTEX *)(v96 + 6328);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v96 + 6328));
      v19 = (struct _FAST_MUTEX *)(v96 + 6328);
      if ( (*(_DWORD *)(v96 + 6508) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v19);
        RmLive = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_322;
        v55 = 2648765LL;
        goto LABEL_321;
      }
      ExReleaseFastMutexUnsafe(v19);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_322;
        v55 = 2648785LL;
        goto LABEL_321;
      }
      if ( (*a3 & 0x200) != 0 )
        *(_DWORD *)(v7 + 128) |= 0x2000u;
      else
        *(_DWORD *)(v7 + 128) &= ~0x2000u;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v96 + 6328));
      ++*(_DWORD *)(v96 + 6504);
      KeResetEvent((PRKEVENT)(v96 + 6512));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v96 + 6328));
      v97 = 1;
      NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
      TxfReadRmRootFlags(a1, a2, &v103);
      NtfsReleaseFcb(a1, a2);
      Resource = (PERESOURCE)(v96 + 2184);
      ExReleaseResourceLite((PERESOURCE)(v96 + 2184));
      *v107 = 0;
      if ( (v103 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
            "TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 2648864LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, 0, 2648864LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        v16 = *(_QWORD *)(v96 + 296) - (*(__int64 *)(v96 + 320) >> 8) - *(_QWORD *)(v96 + 320) - *(_QWORD *)(v96 + 6440);
        if ( v16 <= (*(unsigned int *)(v96 + 472) + 0x400000LL) >> *(_BYTE *)(v96 + 480) )
        {
          RmLive = -1073741697;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_322;
          v55 = 2648891LL;
          goto LABEL_321;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v96 + 6448));
        *(_QWORD *)(v96 + 6440) += (*(unsigned int *)(v96 + 472) + 0x400000LL) >> *(_BYTE *)(v96 + 480);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v96 + 6448));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v20 = *((_WORD *)a3 + 20);
      v21 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v20;
      v21->Length = v20;
      v21->Buffer = (PWCH)(a3 + 11);
      if ( v21->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_322;
        v55 = 2648909LL;
        goto LABEL_321;
      }
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(DestinationString, Source);
      v22 = *(_DWORD *)(v7 + 128);
      if ( (v22 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v22 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v94 = -1072037879;
        goto LABEL_84;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v23 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL);
      cbContext = 0;
      if ( v7 == v23 )
      {
        cbContext = 336;
        pvContext = *(void **)(*(_QWORD *)(v96 + 240) + 8LL);
      }
      else
      {
        pvContext = 0LL;
      }
      v26 = 0;
      if ( v7 == v23 )
        v26 = 16;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  DestinationString,
                  0xC0000000,
                  (v23 != v7 ? 2 : 0) | 1,
                  0LL,
                  1u,
                  0,
                  0,
                  v26 | 8,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v94 = LogFile;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v98 = 1;
      }
      else
      {
        if ( LogFile < 0 )
          goto LABEL_84;
        v98 = 0;
      }
      NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v96, 1);
      *v107 = 1;
      if ( (*(_DWORD *)(v96 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v18);
        if ( (*(_DWORD *)(v96 + 6508) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v18);
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_322;
          v55 = 2649042LL;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v18);
          TxfInitializeRootDirScb(a1, v7, a2);
          TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL), 1, v98);
          TxfInitializeTopsStream(a1);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v98 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL) )
          {
            NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          NtfsCleanupIrpContext(a1, 0LL);
          ExReleaseResourceLite(Resource);
          *v107 = 0;
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x22u,
                (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                "TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_83;
            v56 = 2649108LL;
            goto LABEL_129;
          }
          NtfsPurgeFileRecordCache(a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(a2 + 280), (int *)a3, v29);
          v94 = RmLive;
          if ( RmLive )
            goto LABEL_84;
          v30 = *((_WORD *)a3 + 19) & 3;
          if ( v30 == 1 )
          {
            *(_DWORD *)(v7 + 128) &= ~0x10u;
          }
          else
          {
            if ( v30 != 2 )
            {
              RmLive = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v55 = 2649172LL;
                goto LABEL_321;
              }
              goto LABEL_322;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v16 = *a3;
          if ( (*a3 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_322;
            v55 = 2649194LL;
          }
          else
          {
            v31 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v31 + 6320)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 240) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C0078E70 & 0x100000) != 0 )
            {
              if ( (v16 & 0x1000) != 0 )
                *(_DWORD *)(v7 + 128) &= ~0x40000u;
              if ( (*a3 & 0x2000) == 0 )
                goto LABEL_42;
              goto LABEL_41;
            }
            if ( (v16 & 0x2000) != 0 )
            {
LABEL_41:
              *(_DWORD *)(v7 + 128) |= 0x40000u;
LABEL_42:
              if ( !v98 )
                goto LABEL_362;
              *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              v57 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL);
              v58 = 0;
              if ( v7 == v57 )
              {
                v58 = 336;
                v59 = *(void **)(*(_QWORD *)(v96 + 240) + 8LL);
              }
              else
              {
                v59 = 0LL;
              }
              v60 = 0;
              if ( v7 == v57 )
                v60 = 16;
              MarshallingArea = ClfsCreateLogFile(
                                  (PPLOG_FILE_OBJECT)(v7 + 496),
                                  DestinationString,
                                  0xC0000000,
                                  (v57 != v7 ? 2 : 0) | 1,
                                  0LL,
                                  2u,
                                  0,
                                  0,
                                  v60 | 8,
                                  v59,
                                  v58);
              RmLive = MarshallingArea;
              v94 = MarshallingArea;
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( MarshallingArea >= 0 )
              {
LABEL_362:
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6320LL) )
                {
                  v115 = 0LL;
                  NestingLevel = 0;
                  v105 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer_0();
                  if ( v115 )
                  {
                    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v115 + 8));
                    VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(
                                                AttachedDeviceReference,
                                                &NestingLevel,
                                                0LL);
                    ObfDereferenceObject(AttachedDeviceReference);
                    if ( VirtualDiskNestingLevel >= 0 )
                    {
                      v53 = (struct _ERESOURCE *)v96;
                      if ( FsRtlGetVirtualDiskNestingLevel(
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(v96 + 240) + 16LL),
                             &v105,
                             0LL) >= 0 )
                      {
                        v16 = NestingLevel;
                        if ( NestingLevel > v105 )
                        {
                          RmLive = -1073740761;
                          v94 = -1073740761;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v96 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                          }
                          goto LABEL_324;
                        }
                      }
                    }
                  }
                }
                v32 = RegistrationData;
                RegistrationData->Version = 1;
                v32->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
                v32->AdvanceTailCallbackData = (PVOID)v7;
                v32->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
                v32->LogGrowthCompleteCallbackData = (PVOID)v7;
                v32->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
                v32->LogUnpinnedCallbackData = (PVOID)v7;
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v33 = (PLOG_FILE_OBJECT *)(v7 + 496);
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v32,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v94 = MarshallingArea;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies(a1);
                  RmLive = MarshallingArea;
                  v94 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v35 = (const void **)v123;
                    v36 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v123->Length + 24LL,
                                                        0x30667854u);
                    P = v36;
                    memset(v36, 0, *(unsigned __int16 *)v35 + 24LL);
                    v36->Version = 1;
                    v36->LengthInBytes = *(unsigned __int16 *)v35 + 24;
                    v36->PolicyFlags |= 1u;
                    v36->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v36->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v35;
                    memmove((char *)&v36->PolicyParameters + 2, v35[1], *(unsigned __int16 *)v35);
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    RmLive = ClfsMgmtInstallPolicy(*v33, v36, *(unsigned __int16 *)v35 + 24);
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v94 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_169;
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v33, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v94 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers < 2) )
                    {
LABEL_169:
                      if ( RmLive == -1073741801 )
                        goto LABEL_157;
                      v61 = (unsigned int)(RmLive + 1073741697);
                      goto LABEL_144;
                    }
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v33,
                                        PagedPool,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v94 = MarshallingArea;
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v37 = *((_WORD *)a3 + 18);
                      v38 = v125;
                      v125->MaximumLength = v37;
                      v38->Length = v37;
                      v38->Buffer = (PWCH)((char *)a3 + a3[8]);
                      NtfsPurgeFileRecordCache(a1);
                      *(_DWORD *)(a1 + 4) |= 0x200u;
                      v39 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v38, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v94 = MarshallingArea;
                      *(_DWORD *)(a1 + 4) &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v94 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache(a1);
                          *(_DWORD *)(a1 + 4) |= 0x200u;
                          v40 = ZwRecoverTransactionManager(*v39);
                          v16 = v40;
                          *(_DWORD *)(a1 + 4) &= ~0x200u;
                          if ( v40 )
                          {
                            if ( v40 == -1073741801
                              || (v67 = v40 + 1073741697, (unsigned int)v67 <= 0x22)
                              && (v68 = 0x408000001LL, _bittest64(&v68, v67)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( (_DWORD)v16 == -1072037845
                                   || (_DWORD)v16 == -1073741202
                                   || (_DWORD)v16 == -1073741435
                                   || (_DWORD)v16 == -1073741496
                                   || (v69 = (unsigned int)(v16 + 1073741667), (unsigned int)v69 <= 0x23)
                                   && (v70 = 0x800000041LL, _bittest64(&v70, v69))
                                   || (unsigned int)(v16 + 1073741811) <= 0x15
                                   && (v71 = 2097219, _bittest(&v71, v16 + 1073741811))
                                   || (_DWORD)v16 == -2147483626
                                   || (_DWORD)v16 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_322;
                            v55 = 2649565LL;
                            goto LABEL_321;
                          }
                          v41 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                          *(_QWORD *)&v99[5] = v41;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache(a1);
                          *(_DWORD *)(a1 + 4) |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(
                                              *(PLOG_FILE_OBJECT *)(v7 + 496),
                                              v41,
                                              &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v94 = MarshallingArea;
                          *(_DWORD *)(a1 + 4) &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v39,
                                                TransactionManagerLogInformation,
                                                TransactionManagerInformation,
                                                0x10u,
                                                0LL);
                            RmLive = MarshallingArea;
                            v94 = MarshallingArea;
                            if ( MarshallingArea >= 0 )
                            {
                              v132 = RtlCompareMemory(
                                       TransactionManagerInformation,
                                       (const void *)(*(_QWORD *)&v99[5] + 104LL),
                                       0x10uLL);
                              if ( v132 == 16 )
                                *(_DWORD *)(v7 + 128) |= 0x80000000;
                              v42 = Source1;
                              *(_QWORD *)Source1 = 0LL;
                              v42[1] = 0LL;
                              v43 = (const void *)(v7 + 672);
                              if ( RtlCompareMemory(v42, (const void *)(v7 + 672), 0x10uLL) == 16 )
                              {
                                while ( 1 )
                                {
                                  v72 = ExUuidCreate(Uuid);
                                  if ( v72 != -1073741267 )
                                    break;
                                  Interval.QuadPart = -10000000LL;
                                  KeDelayExecutionThread(0, 0, &Interval);
                                }
                                if ( v72 && v72 != 1073872982 )
                                {
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(a1, v72, 2649668LL);
                                  NtfsRaiseStatusInternal(a1, v72, 0, 0, 2649668LL);
                                }
                                NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
                                v73 = Uuid;
                                TxfUpdateTopsMetadataStream(
                                  a1,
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
                                NtfsCheckpointCurrentTransaction(a1);
                                v74 = *v73;
                                v43 = (const void *)(v7 + 672);
                                *(UUID *)(v7 + 672) = v74;
                                NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL));
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                v99[0] = 0;
                                *(_DWORD *)(v7 + 128) &= ~2u;
                                NtfsPurgeFileRecordCache(a1);
                                *(_DWORD *)(a1 + 4) |= 0x200u;
                                restarted = ClfsReadRestartArea(
                                              *(PVOID *)(v7 + 512),
                                              &ppvRestartBuffer,
                                              &pcbRestartBuffer,
                                              &plsn,
                                              (PVOID *)(v7 + 520));
                                RmLive = restarted;
                                v94 = restarted;
                                *(_DWORD *)(a1 + 4) &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v76 = restarted + 1073741697, v51 = 0x408000001LL, v76 <= 0x22)
                                  && _bittest64(&v51, (int)v76) )
                                {
                                  ++*((_DWORD *)TxfData + 3);
                                  goto LABEL_84;
                                }
                                if ( RmLive == -1072037845
                                  || RmLive == -1073741202
                                  || RmLive == -1073741435
                                  || RmLive == -1073741496
                                  || (v50 = 0x800000041LL, (unsigned int)(RmLive + 1073741667) <= 0x23)
                                  && _bittest64(&v50, RmLive + 1073741667)
                                  || (v52 = 2097219, (unsigned int)(RmLive + 1073741811) <= 0x15)
                                  && _bittest(&v52, RmLive + 1073741811)
                                  || RmLive == -2147483626
                                  || RmLive == -1072037841 )
                                {
                                  ++*((_DWORD *)TxfData + 4);
                                  goto LABEL_84;
                                }
                                if ( RmLive != 1075445772 )
                                {
                                  v53 = (struct _ERESOURCE *)v96;
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v96 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x24u,
                                      (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672);
                                  }
                                  RmLive = -1072103418;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 2649764LL);
                                  v94 = -1072103418;
                                  goto LABEL_324;
                                }
                                plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
                                memset(v134, 0, 0x54uLL);
                                LOWORD(v134[0]) = 1;
                                HIDWORD(v134[0]) = 24;
                                LODWORD(v134[8]) = 84;
                                rgWriteEntries.Buffer = v134;
                                rgWriteEntries.ByteLength = 84;
                                NtfsPurgeFileRecordCache(a1);
                                *(_DWORD *)(a1 + 4) |= 0x200u;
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
                                v94 = appended;
                                *(_DWORD *)(a1 + 4) &= ~0x200u;
                                if ( appended < 0 )
                                  goto LABEL_224;
                                ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                v78 = (volatile signed __int64 *)(v7 + 464);
                                if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                                {
                                  do
                                    v81 = _InterlockedCompareExchange64(v78, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                  while ( v81 != _InterlockedCompareExchange64(v78, plsn1.ullOffset, v81) );
                                }
                                ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                                v99[0] = 1;
                                appended = TxfTransMgrCheckpoint(a1, v7, &plsn1, &plsn1, 0LL, 0, v99, 1, 0, 0);
                                RmLive = appended;
                                v94 = appended;
                                if ( appended < 0 )
                                  goto LABEL_224;
                                TxfUpdateHighestFlushedLsn(v7, &plsn1);
LABEL_78:
                                v16 = 2LL;
                                if ( (*(_DWORD *)(v7 + 128) & 2) != 0 )
                                {
                                  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
LABEL_80:
                                  *(_DWORD *)(v7 + 128) |= 0x20000u;
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x2Au,
                                      (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672);
                                  }
                                  RmLive = 0;
                                  goto LABEL_83;
                                }
                                appended = TxfCreateKtmResourceManagerObject(a1, v7);
                                RmLive = appended;
                                v94 = appended;
                                if ( appended >= 0 )
                                {
                                  appended = TxfScanForHighestTxfFileId(a1, v7);
                                  RmLive = appended;
                                  v94 = appended;
                                  if ( appended >= 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                    RmLive = TxfMakeRmLive((_QWORD *)a1, v7);
                                    v94 = RmLive;
                                    if ( RmLive < 0 )
                                      goto LABEL_84;
                                    goto LABEL_80;
                                  }
                                }
LABEL_224:
                                if ( appended != -1073741801 )
                                {
                                  v79 = appended + 1073741697;
                                  if ( v79 > 0x22 || !_bittest64(&v51, (int)v79) )
                                  {
                                    if ( RmLive == -1072037845
                                      || RmLive == -1073741202
                                      || RmLive == -1073741435
                                      || RmLive == -1073741496
                                      || (unsigned int)(RmLive + 1073741667) <= 0x23
                                      && _bittest64(&v50, RmLive + 1073741667) )
                                    {
                                      goto LABEL_237;
                                    }
                                    v80 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                      goto LABEL_235;
                                    goto LABEL_234;
                                  }
                                }
LABEL_239:
                                if ( !TxfBreakOnHardError )
                                  goto LABEL_84;
                                goto LABEL_157;
                              }
                              v113 = 120;
                              NtfsPurgeFileRecordCache(a1);
                              *(_DWORD *)(a1 + 4) |= 0x200u;
                              v44 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v44;
                              v94 = v44;
                              *(_DWORD *)(a1 + 4) &= ~0x200u;
                              if ( v44 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v96 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    (__int64)v43);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_83;
                                v56 = 2649885LL;
                                goto LABEL_129;
                              }
                              if ( v44 < 0 )
                              {
                                if ( v44 != -1073741801 )
                                {
                                  v87 = v44 + 1073741697;
                                  if ( v87 > 0x22 || (v88 = 0x408000001LL, !_bittest64(&v88, (int)v87)) )
                                  {
                                    switch ( RmLive )
                                    {
                                      case -1072037845:
                                        goto LABEL_237;
                                      case -1073741202:
                                        goto LABEL_237;
                                      case -1073741435:
                                        goto LABEL_237;
                                      case -1073741496:
                                        goto LABEL_237;
                                    }
                                    if ( (unsigned int)(RmLive + 1073741667) <= 0x23 )
                                    {
                                      v89 = 0x800000041LL;
                                      if ( _bittest64(&v89, RmLive + 1073741667) )
                                        goto LABEL_237;
                                    }
                                    v80 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                    {
LABEL_235:
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                        goto LABEL_84;
LABEL_237:
                                      if ( !TxfBreakOnHardError )
                                        goto LABEL_84;
                                      goto LABEL_156;
                                    }
                                    v52 = 2097219;
LABEL_234:
                                    if ( _bittest(&v52, v80) )
                                      goto LABEL_237;
                                    goto LABEL_235;
                                  }
                                }
                                goto LABEL_239;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, v43, 0x10uLL) != 16 )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v96 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v43,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_83;
                                  v56 = 2649921LL;
                                  goto LABEL_129;
                                }
                                if ( !*(_QWORD *)&v99[5] )
                                  *(_QWORD *)&v99[5] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                                memset(*(void **)&v99[5], 0, 0x78uLL);
                                NtfsPurgeFileRecordCache(a1);
                                *(_DWORD *)(a1 + 4) |= 0x200u;
                                RmLive = ClfsGetLogFileInformation(
                                           *(PLOG_FILE_OBJECT *)(v7 + 496),
                                           *(PCLFS_INFORMATION *)&v99[5],
                                           &v113);
                                v94 = RmLive;
                                *(_DWORD *)(a1 + 4) &= ~0x200u;
                                if ( RmLive )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v96 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sdq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      v16,
                                      0LL,
                                      v17,
                                      RmLive,
                                      v7,
                                      (__int64)v43);
                                  }
                                  if ( RmLive == -1073741801
                                    || (unsigned int)(RmLive + 1073741697) <= 0x22
                                    && (v82 = 0x408000001LL, _bittest64(&v82, RmLive + 1073741697)) )
                                  {
                                    if ( TxfBreakOnHardError )
                                      ++*((_DWORD *)TxfData + 3);
                                  }
                                  else if ( RmLive == -1072037845
                                         || RmLive == -1073741202
                                         || RmLive == -1073741435
                                         || RmLive == -1073741496
                                         || (unsigned int)(RmLive + 1073741667) <= 0x23
                                         && (v83 = 0x800000041LL, _bittest64(&v83, RmLive + 1073741667))
                                         || (unsigned int)(RmLive + 1073741811) <= 0x15
                                         && (v84 = 2097219, _bittest(&v84, RmLive + 1073741811))
                                         || RmLive == -2147483626
                                         || RmLive == -1072037841 )
                                  {
                                    if ( TxfBreakOnHardError )
                                      ++*((_DWORD *)TxfData + 4);
                                  }
                                  goto LABEL_84;
                                }
                                v45 = *(const CLFS_LSN **)&v99[5];
                                if ( ClfsLsnGreater(
                                       (const CLFS_LSN *)(*(_QWORD *)&v99[5] + 72LL),
                                       (const CLFS_LSN *)(v7 + 408))
                                  && ClfsLsnGreater(v45 + 8, (const CLFS_LSN *)(v7 + 408)) )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x28u,
                                      (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v43);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_83;
                                  v56 = 2649984LL;
LABEL_129:
                                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v56);
LABEL_83:
                                  v94 = RmLive;
LABEL_84:
                                  v53 = (struct _ERESOURCE *)v96;
LABEL_324:
                                  v90 = v107;
                                  if ( *v107 )
                                  {
                                    ExReleaseResourceLite(v53 + 21);
                                    *v90 = 0;
                                  }
                                  v91 = v128;
                                  Buffer = v128->Buffer;
                                  if ( Buffer )
                                  {
                                    ExFreePoolWithTag(Buffer, 0);
                                    v91->Buffer = 0LL;
                                  }
                                  if ( *(_QWORD *)&v99[5] )
                                    ExFreePoolWithTag(*(PVOID *)&v99[5], 0);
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
                                  if ( RmLive < 0 && v97 )
                                  {
                                    if ( RmLive != -1073741608
                                      && RmLive != -1073741432
                                      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                                    {
                                      WPP_SF_sq_guid_Ds(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        v16,
                                        0LL,
                                        v17,
                                        v7,
                                        v7 + 672,
                                        RmLive,
                                        &byte_1C014C3B0);
                                    }
                                    _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
                                    if ( TxfMarkRmForShutdown(v7) )
                                    {
                                      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
                                      TxfQueueDelayedRmWorkItem(v7);
                                    }
                                    RmLive = v94;
                                  }
                                  if ( *(_QWORD *)(v7 + 520) )
                                  {
                                    NtfsPurgeFileRecordCache(a1);
                                    *(_DWORD *)(a1 + 4) |= 0x200u;
                                    ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
                                    *(_QWORD *)(v7 + 520) = 0LL;
                                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                                  }
                                  return (unsigned int)RmLive;
                                }
                                if ( !ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                                  && ClfsLsnLess(
                                       (const CLFS_LSN *)(*(_QWORD *)&v99[5] + 88LL),
                                       (const CLFS_LSN *)(v7 + 432)) )
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x29u,
                                      (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v43);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_83;
                                  v56 = 2650006LL;
                                  goto LABEL_129;
                                }
                                *(CLFS_LSN *)(v7 + 416) = v45[9];
                                if ( ClfsLsnGreater(v45 + 9, (const CLFS_LSN *)(v7 + 408)) )
                                  _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v99[5] + 64LL);
                                *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                                v46 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                                v47 = *(struct _FAST_MUTEX **)(v7 + 472);
                                if ( v46 )
                                {
                                  ExAcquireFastMutex(v47);
                                  v85 = (volatile signed __int64 *)(v7 + 464);
                                  if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                                  {
                                    do
                                      v86 = _InterlockedCompareExchange64(v85, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                    while ( v86 != _InterlockedCompareExchange64(v85, *(_QWORD *)(v7 + 408), v86) );
                                  }
                                }
                                else
                                {
                                  ExAcquireFastMutex(v47);
                                  v48 = (volatile signed __int64 *)(v7 + 464);
                                  if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
                                  {
                                    do
                                      v49 = _InterlockedCompareExchange64(v48, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                    while ( v49 != _InterlockedCompareExchange64(v48, *(_QWORD *)(v7 + 432), v49) );
                                  }
                                }
                                ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                ExFreePoolWithTag(*(PVOID *)&v99[5], 0);
                                *(_QWORD *)&v99[5] = 0LL;
                                v50 = 0x800000041LL;
                                v51 = 0x408000001LL;
                                v52 = 2097219;
                                goto LABEL_78;
                              }
                              RmLive = -1072037879;
                              if ( NtfsStatusDebugFlags )
                              {
                                v55 = 2649900LL;
                                goto LABEL_321;
                              }
LABEL_322:
                              v94 = RmLive;
                              goto LABEL_84;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              if ( MarshallingArea == -1073741801 )
                goto LABEL_157;
              v61 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_144:
              if ( (unsigned int)v61 > 0x22 || (v62 = 0x408000001LL, !_bittest64(&v62, v61)) )
              {
                if ( RmLive != -1072037845 && RmLive != -1073741202 && RmLive != -1073741435 && RmLive != -1073741496 )
                {
                  v63 = (unsigned int)(RmLive + 1073741667);
                  if ( (unsigned int)v63 > 0x23 || (v64 = 0x800000041LL, !_bittest64(&v64, v63)) )
                  {
                    if ( (unsigned int)(RmLive + 1073741811) > 0x15
                      || (v65 = 2097219, !_bittest(&v65, RmLive + 1073741811)) )
                    {
                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                        goto LABEL_84;
                    }
                  }
                }
LABEL_156:
                ++*((_DWORD *)TxfData + 4);
                goto LABEL_84;
              }
LABEL_157:
              ++*((_DWORD *)TxfData + 3);
              goto LABEL_84;
            }
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_322;
            v55 = 2649210LL;
          }
        }
LABEL_321:
        NtfsStatusTraceAndDebugInternal(0LL, RmLive, v55);
        goto LABEL_322;
      }
      if ( NtfsStatusDebugFlags )
      {
        v54 = 2649028LL;
        goto LABEL_91;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v54 = 2648757LL;
LABEL_91:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v54);
    }
    RmLive = -1073741202;
    goto LABEL_322;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2648684LL);
  return 3221225634LL;
}
