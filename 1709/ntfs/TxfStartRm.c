/*
 * XREFs of TxfStartRm @ 0x1C01267D0
 * Callers:
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C01FCE50 (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0022198 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C0022784 (TxfCreateTmInstance.c)
 *     TxfMarkRmForShutdown @ 0x1C0027AE4 (TxfMarkRmForShutdown.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0027B34 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     WPP_SF_sdq_guid_ @ 0x1C004D220 (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C004D350 (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C004D3E0 (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004D4B8 (WPP_SF_sq_guid__guid_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfReadRmRootFlags @ 0x1C0122F5C (TxfReadRmRootFlags.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0124C10 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0125018 (TxfScanForHighestTxfFileId.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0146944 (TxfCreateKtmResourceManagerObject.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfStartRm(__int64 a1, __int64 a2, __int64 a3, char *a4)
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
  __int64 v16; // r9
  struct _FAST_MUTEX *v17; // rdi
  struct _FAST_MUTEX *v18; // rcx
  USHORT v19; // ax
  UNICODE_STRING *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG fLogOptionFlag; // eax
  ULONG v26; // r9d
  NTSTATUS LogFile; // eax
  __int64 v28; // r8
  int RmLive; // ebx
  char v30; // r9
  ULONG v31; // ebx
  __int16 v32; // ax
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // rcx
  void *v36; // rdx
  ULONG v37; // r10d
  ULONG v38; // eax
  _QWORD *v39; // rdi
  int MarshallingArea; // eax
  PCLFS_MGMT_CLIENT_REGISTRATION v41; // r12
  PLOG_FILE_OBJECT *v42; // rdi
  const void **v43; // rbx
  struct _CLFS_MGMT_POLICY *v44; // r12
  USHORT v45; // ax
  _UNICODE_STRING *v46; // rbx
  HANDLE *v47; // rdi
  NTSTATUS v48; // eax
  NTSTATUS v49; // edx
  CLFS_INFORMATION *v50; // r13
  _QWORD *v51; // rcx
  const void *v52; // r12
  unsigned __int32 v53; // ebx
  UUID *v54; // r12
  UUID v55; // xmm0
  NTSTATUS restarted; // eax
  unsigned int v57; // eax
  __int64 v58; // r12
  __int64 v59; // rdi
  int v60; // r13d
  int appended; // eax
  volatile signed __int64 *v62; // rbx
  __int64 v63; // r12
  NTSTATUS v64; // eax
  __int64 v65; // rdx
  const CLFS_LSN *v66; // r13
  BOOLEAN v67; // al
  struct _FAST_MUTEX *v68; // rcx
  volatile signed __int64 *v69; // rdi
  signed __int64 v70; // rcx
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
  __int64 v124; // [rsp+1B8h] [rbp-138h]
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
  if ( (*(_DWORD *)a3 & 2) != 0 )
    v9 = *(unsigned int *)(a3 + 16);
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
      RmLive = TxfShutdownRm(a1, v7, 1, 0LL);
      v100 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_101;
    }
    NtfsAcquireSharedVcb(a1, v102, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
    {
      v17 = (struct _FAST_MUTEX *)(v102 + 6312);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6312));
      v18 = (struct _FAST_MUTEX *)(v102 + 6312);
      if ( (*(_DWORD *)(v102 + 6492) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v18);
        RmLive = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_332;
        v72 = 2648688LL;
        goto LABEL_331;
      }
      ExReleaseFastMutexUnsafe(v18);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_332;
        v72 = 2648708LL;
        goto LABEL_331;
      }
      if ( (*(_DWORD *)a3 & 0x200) != 0 )
        *(_DWORD *)(v7 + 128) |= 0x2000u;
      else
        *(_DWORD *)(v7 + 128) &= ~0x2000u;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6312));
      ++*(_DWORD *)(v102 + 6488);
      KeResetEvent((PRKEVENT)(v102 + 6496));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6312));
      v103 = 1;
      NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
      TxfReadRmRootFlags(a1, a2, &v109);
      NtfsReleaseFcb(a1, a2);
      Resource = (PERESOURCE)(v102 + 2232);
      ExReleaseResourceLite((PERESOURCE)(v102 + 2232));
      *v113 = 0;
      if ( (v109 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
            "TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 2648787LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, 0, 2648787LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        if ( *(_QWORD *)(v102 + 296)
           - (*(__int64 *)(v102 + 320) >> 8)
           - *(_QWORD *)(v102 + 6424)
           - *(_QWORD *)(v102 + 320) <= (*(unsigned int *)(v102 + 472) + 0x400000LL) >> *(_BYTE *)(v102 + 480) )
        {
          RmLive = -1073741697;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_332;
          v72 = 2648814LL;
          goto LABEL_331;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6432));
        *(_QWORD *)(v102 + 6424) += (*(unsigned int *)(v102 + 472) + 0x400000LL) >> *(_BYTE *)(v102 + 480);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6432));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v19 = *(_WORD *)(a3 + 40);
      v20 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v19;
      v20->Length = v19;
      v20->Buffer = (PWCH)(a3 + 44);
      if ( v20->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_332;
        v72 = 2648832LL;
        goto LABEL_331;
      }
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(DestinationString, Source);
      v21 = *(_DWORD *)(v7 + 128);
      if ( (v21 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v21 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v100 = -1072037879;
        goto LABEL_101;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v22 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL);
      if ( v7 == v22 )
        pvContext = *(void **)(*(_QWORD *)(v102 + 240) + 8LL);
      else
        pvContext = 0LL;
      cbContext = 336;
      if ( v7 != v22 )
        cbContext = 0;
      fLogOptionFlag = 24;
      if ( v7 != v22 )
        fLogOptionFlag = 8;
      v26 = 3;
      if ( v7 == v22 )
        v26 = 1;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  DestinationString,
                  0xC0000000,
                  v26,
                  0LL,
                  1u,
                  0,
                  0,
                  fLogOptionFlag,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v100 = LogFile;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v104 = 1;
      }
      else
      {
        v28 = 0LL;
        if ( LogFile < 0 )
          goto LABEL_101;
        v104 = 0;
      }
      LOBYTE(v28) = 1;
      NtfsAcquireExclusiveVcb(a1, v102, v28);
      *v113 = 1;
      if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v17);
        if ( (*(_DWORD *)(v102 + 6492) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v17);
          RmLive = -1073741790;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_332;
          v72 = 2648965LL;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v17);
          TxfInitializeRootDirScb(a1, v7, a2);
          TxfInitializeTxfDir(a1, v104);
          TxfInitializeTopsStream(a1, v7, v104);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v104 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL) )
          {
            NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute(a1, v7, a2, 0, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          NtfsCleanupIrpContext(a1, 0LL);
          ExReleaseResourceLite(Resource);
          *v113 = 0;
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
                (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                "TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_100;
            v73 = 2649031LL;
            goto LABEL_168;
          }
          NtfsPurgeFileRecordCache(a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(a2 + 288), (int *)a3, v30);
          v100 = RmLive;
          if ( RmLive )
            goto LABEL_101;
          v31 = 3;
          v32 = *(_WORD *)(a3 + 38) & 3;
          if ( v32 == 1 )
          {
            *(_DWORD *)(v7 + 128) &= ~0x10u;
          }
          else
          {
            if ( v32 != 2 )
            {
              RmLive = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v72 = 2649095LL;
                goto LABEL_331;
              }
              goto LABEL_332;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v33 = *(_DWORD *)a3;
          if ( (*(_DWORD *)a3 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_332;
            v72 = 2649117LL;
          }
          else
          {
            v34 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v34 + 6304)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 240) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C00841F0 & 0x100000) != 0 )
            {
              if ( (v33 & 0x1000) != 0 )
                *(_DWORD *)(v7 + 128) &= ~0x40000u;
              if ( (*(_DWORD *)a3 & 0x2000) == 0 )
              {
LABEL_48:
                if ( v104 )
                {
                  *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                  NtfsPurgeFileRecordCache(a1);
                  *(_DWORD *)(a1 + 4) |= 0x200u;
                  v35 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL);
                  if ( v7 == v35 )
                    v36 = *(void **)(*(_QWORD *)(v102 + 240) + 8LL);
                  else
                    v36 = 0LL;
                  v37 = 336;
                  if ( v7 != v35 )
                    v37 = 0;
                  v38 = 24;
                  if ( v7 == v35 )
                    v31 = 1;
                  else
                    v38 = 8;
                  v39 = (_QWORD *)(v7 + 496);
                  MarshallingArea = ClfsCreateLogFile(
                                      (PPLOG_FILE_OBJECT)(v7 + 496),
                                      DestinationString,
                                      0xC0000000,
                                      v31,
                                      0LL,
                                      2u,
                                      0,
                                      0,
                                      v38,
                                      v36,
                                      v37);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  *(_DWORD *)(a1 + 4) &= ~0x200u;
                  if ( MarshallingArea < 0 )
                    goto LABEL_176;
                }
                else
                {
                  v39 = (_QWORD *)(v7 + 496);
                }
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6304LL) )
                {
                  v121 = 0LL;
                  NestingLevel = 0;
                  v111 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer(*v39, &v121);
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
                      v63 = v102;
                      if ( FsRtlGetVirtualDiskNestingLevel(
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(v102 + 240) + 16LL),
                             &v111,
                             0LL) >= 0
                        && NestingLevel > v111 )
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
                        goto LABEL_334;
                      }
                    }
                  }
                }
                v41 = RegistrationData;
                RegistrationData->Version = 1;
                v41->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
                v41->AdvanceTailCallbackData = (PVOID)v7;
                v41->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
                v41->LogGrowthCompleteCallbackData = (PVOID)v7;
                v41->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
                v41->LogUnpinnedCallbackData = (PVOID)v7;
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v42 = (PLOG_FILE_OBJECT *)(v7 + 496);
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v41,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v100 = MarshallingArea;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies(a1);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v43 = (const void **)v129;
                    v44 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v129->Length + 24LL,
                                                        0x30667854u);
                    P = v44;
                    memset(v44, 0, *(unsigned __int16 *)v43 + 24LL);
                    v44->Version = 1;
                    v44->LengthInBytes = *(unsigned __int16 *)v43 + 24;
                    v44->PolicyFlags |= 1u;
                    v44->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v44->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v43;
                    memmove((char *)&v44->PolicyParameters + 2, v43[1], *(unsigned __int16 *)v43);
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    RmLive = ClfsMgmtInstallPolicy(*v42, v44, *(unsigned __int16 *)v43 + 24);
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_203;
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v42, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers < 2) )
                    {
LABEL_203:
                      if ( RmLive == -1073741801 )
                        goto LABEL_191;
                      v74 = (unsigned int)(RmLive + 1073741697);
                      goto LABEL_178;
                    }
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v42,
                                        PagedPool,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v100 = MarshallingArea;
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v45 = *(_WORD *)(a3 + 36);
                      v46 = v131;
                      v131->MaximumLength = v45;
                      v46->Length = v45;
                      v46->Buffer = (PWCH)(a3 + *(unsigned int *)(a3 + 32));
                      NtfsPurgeFileRecordCache(a1);
                      *(_DWORD *)(a1 + 4) |= 0x200u;
                      v47 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v46, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v100 = MarshallingArea;
                      *(_DWORD *)(a1 + 4) &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v100 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache(a1);
                          *(_DWORD *)(a1 + 4) |= 0x200u;
                          v48 = ZwRecoverTransactionManager(*v47);
                          v49 = v48;
                          *(_DWORD *)(a1 + 4) &= ~0x200u;
                          if ( v48 )
                          {
                            if ( v48 == -1073741801
                              || (v80 = (unsigned int)(v48 + 1073741697), (unsigned int)v80 <= 0x22)
                              && (v81 = 0x408000001LL, _bittest64(&v81, v80)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( v49 == -1072037845
                                   || v49 == -1073741202
                                   || v49 == -1073741435
                                   || v49 == -1073741496
                                   || (v82 = (unsigned int)(v49 + 1073741667), (unsigned int)v82 <= 0x23)
                                   && (v83 = 0x800000041LL, _bittest64(&v83, v82))
                                   || (unsigned int)(v49 + 1073741811) <= 0x15
                                   && (v84 = 2097219, _bittest(&v84, v49 + 1073741811))
                                   || v49 == -2147483626
                                   || v49 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !(_BYTE)NtfsStatusDebugFlags )
                              goto LABEL_332;
                            v72 = 2649488LL;
                            goto LABEL_331;
                          }
                          v50 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                          *(_QWORD *)&v105[5] = v50;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache(a1);
                          *(_DWORD *)(a1 + 4) |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(
                                              *(PLOG_FILE_OBJECT *)(v7 + 496),
                                              v50,
                                              &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v100 = MarshallingArea;
                          *(_DWORD *)(a1 + 4) &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v47,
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
                              v51 = Source1;
                              *(_QWORD *)Source1 = 0LL;
                              v51[1] = 0LL;
                              v52 = (const void *)(v7 + 672);
                              if ( RtlCompareMemory(v51, (const void *)(v7 + 672), 0x10uLL) == 16 )
                              {
                                while ( 1 )
                                {
                                  v53 = ExUuidCreate(Uuid);
                                  if ( v53 != -1073741267 )
                                    break;
                                  Interval.QuadPart = -10000000LL;
                                  KeDelayExecutionThread(0, 0, &Interval);
                                }
                                if ( v53 && v53 != 1073872982 )
                                {
                                  if ( (_BYTE)NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(a1, v53, 2649591LL);
                                  NtfsRaiseStatusInternal(a1, v53, 0, 0, 2649591LL);
                                }
                                NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
                                v54 = Uuid;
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
                                v55 = *v54;
                                v52 = (const void *)(v7 + 672);
                                *(UUID *)(v7 + 672) = v55;
                                NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL));
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                v105[0] = 0;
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
                                v100 = restarted;
                                *(_DWORD *)(a1 + 4) &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v57 = restarted + 1073741697, v58 = 0x408000001LL, v57 <= 0x22)
                                  && _bittest64(&v58, (int)v57) )
                                {
                                  ++*((_DWORD *)TxfData + 3);
                                  goto LABEL_101;
                                }
                                if ( RmLive == -1072037845
                                  || RmLive == -1073741202
                                  || RmLive == -1073741435
                                  || RmLive == -1073741496
                                  || (v59 = 0x800000041LL, (unsigned int)(RmLive + 1073741667) <= 0x23)
                                  && _bittest64(&v59, RmLive + 1073741667)
                                  || (v60 = 2097219, (unsigned int)(RmLive + 1073741811) <= 0x15)
                                  && _bittest(&v60, RmLive + 1073741811) )
                                {
LABEL_258:
                                  ++*((_DWORD *)TxfData + 4);
                                  goto LABEL_101;
                                }
                                if ( RmLive != 1075445772 )
                                {
                                  if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                  {
                                    v63 = v102;
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x24u,
                                        (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = -1072103418;
                                    if ( (_BYTE)NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2649687LL);
                                    v100 = -1072103418;
                                    goto LABEL_334;
                                  }
                                  goto LABEL_258;
                                }
                                plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
                                memset(v140, 0, 0x54uLL);
                                LOWORD(v140[0]) = 1;
                                HIDWORD(v140[0]) = 24;
                                LODWORD(v140[8]) = 84;
                                rgWriteEntries.Buffer = v140;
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
                                v100 = appended;
                                *(_DWORD *)(a1 + 4) &= ~0x200u;
                                if ( appended < 0 )
                                  goto LABEL_239;
                                ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                v62 = (volatile signed __int64 *)(v7 + 464);
                                if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                                {
                                  do
                                    v87 = _InterlockedCompareExchange64(v62, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                  while ( v87 != _InterlockedCompareExchange64(v62, plsn1.ullOffset, v87) );
                                }
                                ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                                v105[0] = 1;
                                appended = TxfTransMgrCheckpoint(a1, v7, &plsn1, &plsn1, 0LL, 0, v105, 1, 0, 0);
                                RmLive = appended;
                                v100 = appended;
                                if ( appended < 0 )
                                  goto LABEL_239;
                                TxfUpdateHighestFlushedLsn(v7, &plsn1);
LABEL_93:
                                if ( (*(_DWORD *)(v7 + 128) & 2) != 0 )
                                {
                                  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
LABEL_97:
                                  *(_DWORD *)(v7 + 128) |= 0x20000u;
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x2Au,
                                      (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672);
                                  }
                                  RmLive = 0;
                                  goto LABEL_100;
                                }
                                appended = TxfCreateKtmResourceManagerObject(a1, v7, 0LL);
                                RmLive = appended;
                                v100 = appended;
                                if ( appended >= 0 )
                                {
                                  appended = TxfScanForHighestTxfFileId(a1, v7);
                                  RmLive = appended;
                                  v100 = appended;
                                  if ( appended >= 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                    RmLive = TxfMakeRmLive((_QWORD *)a1, v7);
                                    v100 = RmLive;
                                    if ( RmLive < 0 )
                                      goto LABEL_101;
                                    goto LABEL_97;
                                  }
                                }
LABEL_239:
                                if ( RmLive != -1073741801 )
                                {
                                  v85 = appended + 1073741697;
                                  if ( v85 > 0x22 || !_bittest64(&v58, (int)v85) )
                                  {
                                    if ( RmLive == -1072037845
                                      || RmLive == -1073741202
                                      || RmLive == -1073741435
                                      || RmLive == -1073741496
                                      || (unsigned int)(RmLive + 1073741667) <= 0x23
                                      && _bittest64(&v59, RmLive + 1073741667) )
                                    {
                                      goto LABEL_252;
                                    }
                                    v86 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                      goto LABEL_250;
                                    goto LABEL_249;
                                  }
                                }
LABEL_254:
                                if ( !TxfBreakOnHardError )
                                  goto LABEL_101;
                                goto LABEL_191;
                              }
                              v119 = 120;
                              NtfsPurgeFileRecordCache(a1);
                              *(_DWORD *)(a1 + 4) |= 0x200u;
                              v64 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v64;
                              v100 = v64;
                              *(_DWORD *)(a1 + 4) &= ~0x200u;
                              if ( v64 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    (__int64)v52);
                                }
                                RmLive = -1072103418;
                                if ( !(_BYTE)NtfsStatusDebugFlags )
                                  goto LABEL_100;
                                v73 = 2649808LL;
                                goto LABEL_168;
                              }
                              if ( v64 < 0 )
                              {
                                if ( v64 != -1073741801 )
                                {
                                  v93 = v64 + 1073741697;
                                  if ( v93 > 0x22 || (v94 = 0x408000001LL, !_bittest64(&v94, (int)v93)) )
                                  {
                                    switch ( RmLive )
                                    {
                                      case -1072037845:
                                        goto LABEL_252;
                                      case -1073741202:
                                        goto LABEL_252;
                                      case -1073741435:
                                        goto LABEL_252;
                                      case -1073741496:
                                        goto LABEL_252;
                                    }
                                    if ( (unsigned int)(RmLive + 1073741667) <= 0x23 )
                                    {
                                      v95 = 0x800000041LL;
                                      if ( _bittest64(&v95, RmLive + 1073741667) )
                                        goto LABEL_252;
                                    }
                                    v86 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                    {
LABEL_250:
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                        goto LABEL_101;
LABEL_252:
                                      if ( !TxfBreakOnHardError )
                                        goto LABEL_101;
                                      goto LABEL_190;
                                    }
                                    v60 = 2097219;
LABEL_249:
                                    if ( _bittest(&v60, v86) )
                                      goto LABEL_252;
                                    goto LABEL_250;
                                  }
                                }
                                goto LABEL_254;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, v52, 0x10uLL) == 16 )
                                {
                                  if ( !*(_QWORD *)&v105[5] )
                                    *(_QWORD *)&v105[5] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                                  memset(*(void **)&v105[5], 0, 0x78uLL);
                                  NtfsPurgeFileRecordCache(a1);
                                  *(_DWORD *)(a1 + 4) |= 0x200u;
                                  RmLive = ClfsGetLogFileInformation(
                                             *(PLOG_FILE_OBJECT *)(v7 + 496),
                                             *(PCLFS_INFORMATION *)&v105[5],
                                             &v119);
                                  v100 = RmLive;
                                  *(_DWORD *)(a1 + 4) &= ~0x200u;
                                  if ( RmLive )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sdq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        v65,
                                        0LL,
                                        v16,
                                        RmLive,
                                        v7,
                                        (__int64)v52);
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
                                    goto LABEL_101;
                                  }
                                  v66 = *(const CLFS_LSN **)&v105[5];
                                  if ( ClfsLsnGreater(
                                         (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 72LL),
                                         (const CLFS_LSN *)(v7 + 408))
                                    && ClfsLsnGreater(v66 + 8, (const CLFS_LSN *)(v7 + 408)) )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x28u,
                                        (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        (__int64)v52);
                                    }
                                    RmLive = -1072103418;
                                    if ( !(_BYTE)NtfsStatusDebugFlags )
                                      goto LABEL_100;
                                    v73 = 2649907LL;
                                  }
                                  else
                                  {
                                    if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                                      || !ClfsLsnLess(
                                            (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 88LL),
                                            (const CLFS_LSN *)(v7 + 432)) )
                                    {
                                      *(CLFS_LSN *)(v7 + 416) = v66[9];
                                      if ( ClfsLsnGreater(v66 + 9, (const CLFS_LSN *)(v7 + 408)) )
                                        _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                      *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v105[5] + 64LL);
                                      *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                                      v67 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                                      v68 = *(struct _FAST_MUTEX **)(v7 + 472);
                                      if ( v67 )
                                      {
                                        ExAcquireFastMutex(v68);
                                        v91 = (volatile signed __int64 *)(v7 + 464);
                                        if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v92 = _InterlockedCompareExchange64(
                                                    v91,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v92 != _InterlockedCompareExchange64(v91, *(_QWORD *)(v7 + 408), v92) );
                                        }
                                      }
                                      else
                                      {
                                        ExAcquireFastMutex(v68);
                                        v69 = (volatile signed __int64 *)(v7 + 464);
                                        if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v70 = _InterlockedCompareExchange64(
                                                    v69,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v70 != _InterlockedCompareExchange64(v69, *(_QWORD *)(v7 + 432), v70) );
                                        }
                                      }
                                      ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                      ExFreePoolWithTag(*(PVOID *)&v105[5], 0);
                                      *(_QWORD *)&v105[5] = 0LL;
                                      v59 = 0x800000041LL;
                                      v58 = 0x408000001LL;
                                      v60 = 2097219;
                                      goto LABEL_93;
                                    }
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x29u,
                                        (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        (__int64)v52);
                                    }
                                    RmLive = -1072103418;
                                    if ( !(_BYTE)NtfsStatusDebugFlags )
                                      goto LABEL_100;
                                    v73 = 2649929LL;
                                  }
                                }
                                else
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v52,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !(_BYTE)NtfsStatusDebugFlags )
                                    goto LABEL_100;
                                  v73 = 2649844LL;
                                }
LABEL_168:
                                NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, v73);
LABEL_100:
                                v100 = RmLive;
LABEL_101:
                                v63 = v102;
LABEL_334:
                                v96 = v113;
                                if ( *v113 )
                                {
                                  ExReleaseResourceLite((PERESOURCE)(v63 + 2232));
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
                                    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                                  {
                                    WPP_SF_sq_guid_Ds(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      (__int64)byte_1C005C958,
                                      0LL,
                                      v16,
                                      v7,
                                      v7 + 672,
                                      RmLive,
                                      byte_1C005C958);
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
                                  NtfsPurgeFileRecordCache(a1);
                                  *(_DWORD *)(a1 + 4) |= 0x200u;
                                  ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
                                  *(_QWORD *)(v7 + 520) = 0LL;
                                  *(_DWORD *)(a1 + 4) &= ~0x200u;
                                }
                                return (unsigned int)RmLive;
                              }
                              RmLive = -1072037879;
                              if ( (_BYTE)NtfsStatusDebugFlags )
                              {
                                v72 = 2649823LL;
                                goto LABEL_331;
                              }
LABEL_332:
                              v100 = RmLive;
                              goto LABEL_101;
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_176:
                if ( RmLive == -1073741801 )
                  goto LABEL_191;
                v74 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_178:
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
                          goto LABEL_101;
                      }
                    }
                  }
LABEL_190:
                  ++*((_DWORD *)TxfData + 4);
                  goto LABEL_101;
                }
LABEL_191:
                ++*((_DWORD *)TxfData + 3);
                goto LABEL_101;
              }
LABEL_47:
              *(_DWORD *)(v7 + 128) |= 0x40000u;
              goto LABEL_48;
            }
            if ( (v33 & 0x2000) != 0 )
              goto LABEL_47;
            RmLive = -1073741811;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_332;
            v72 = 2649133LL;
          }
        }
LABEL_331:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)RmLive, v72);
        goto LABEL_332;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v71 = 2648951LL;
        goto LABEL_134;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v71 = 2648680LL;
LABEL_134:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v71);
    }
    RmLive = -1073741202;
    goto LABEL_332;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2648607LL);
  return 3221225634LL;
}
