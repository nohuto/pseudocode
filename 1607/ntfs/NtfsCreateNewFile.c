/*
 * XREFs of NtfsCreateNewFile @ 0x1C00DCBD0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D07D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00D6F40 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00D81B8 (NtfsInsertPrefixHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00D9F58 (NtfsInsertPrefix.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00DA1F0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DB2E4 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00DB944 (TxfSetupTransactionContextForCreate.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCA3C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCA6C (NtfsInitializeMftRecord.c)
 *     TxfGetCurrentFileInfo @ 0x1C00DEA6C (TxfGetCurrentFileInfo.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DEAAC (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsAddEa @ 0x1C0100AB4 (NtfsAddEa.c)
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 *     NtfsAssignSecurity @ 0x1C0114BB4 (NtfsAssignSecurity.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01ACF84 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01B5414 (NtfsPostAsyncRepairRequest.c)
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01DB9E4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned __int16 *a5,
        UNICODE_STRING *a6,
        __int64 a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r15
  __int64 result; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int CurrentFileInfo; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rbx
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // r14
  unsigned __int16 *v31; // rax
  UNICODE_STRING *v32; // rbx
  unsigned int v33; // ecx
  bool v34; // bl
  __int64 v35; // rax
  volatile signed __int32 *v36; // r8
  _DWORD *Fcb; // rax
  __int64 v38; // r14
  int v39; // r9d
  __int64 v40; // rbx
  __int64 v41; // r14
  _DWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rcx
  int v46; // r14d
  int v47; // r9d
  __int64 v48; // rax
  char v49; // al
  char v50; // r12
  __int16 v51; // cx
  __int64 v52; // rcx
  __int16 v53; // cx
  UNICODE_STRING *v54; // r14
  __int64 Lcb; // r15
  __int64 v56; // r8
  int v57; // edx
  int v58; // eax
  int v59; // ecx
  __int64 v60; // r14
  __int64 v61; // rcx
  unsigned __int8 v62; // cl
  UNICODE_STRING *v63; // rdx
  __int64 v64; // r14
  __int64 v65; // r12
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r14
  __int64 v69; // r8
  __int64 v70; // r15
  int v71; // r9d
  __int64 v72; // r8
  PIRP v73; // r14
  _WORD *v74; // r8
  __int64 v75; // rbx
  PVOID *v76; // rbx
  __int64 v77; // r9
  __int64 v78; // rbx
  __int64 v79; // rdx
  __int64 i; // rcx
  __int64 v81; // rbx
  int v82; // eax
  __int64 v83; // r14
  int v84; // r8d
  signed __int64 v85; // rdx
  bool v86; // zf
  signed __int64 v87; // r15
  int v88; // edx
  __int64 v89; // r14
  __int64 v90; // rcx
  bool v91; // zf
  __int64 v92; // rbx
  unsigned int v93; // r10d
  __int64 v94; // rbx
  ULONG *DataLength; // [rsp+28h] [rbp-340h]
  ULONG *DataLengtha; // [rsp+28h] [rbp-340h]
  char v97[8]; // [rsp+38h] [rbp-330h]
  int v98; // [rsp+40h] [rbp-328h]
  char v99[8]; // [rsp+40h] [rbp-328h]
  void *v100; // [rsp+48h] [rbp-320h]
  unsigned __int8 v101; // [rsp+80h] [rbp-2E8h] BYREF
  char v102; // [rsp+81h] [rbp-2E7h] BYREF
  unsigned __int8 v103; // [rsp+82h] [rbp-2E6h]
  __int16 v104; // [rsp+83h] [rbp-2E5h]
  char v105; // [rsp+85h] [rbp-2E3h] BYREF
  int OwnerSecurityDescriptor; // [rsp+88h] [rbp-2E0h]
  unsigned __int8 v107; // [rsp+8Ch] [rbp-2DCh]
  char v108; // [rsp+8Dh] [rbp-2DBh]
  char v109; // [rsp+8Eh] [rbp-2DAh]
  unsigned __int8 v110; // [rsp+8Fh] [rbp-2D9h] BYREF
  char v111; // [rsp+90h] [rbp-2D8h]
  int v112[2]; // [rsp+98h] [rbp-2D0h]
  int v113[2]; // [rsp+A0h] [rbp-2C8h]
  int v114; // [rsp+A8h] [rbp-2C0h] BYREF
  int v115[2]; // [rsp+B0h] [rbp-2B8h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp-2B0h]
  PVOID Bcb; // [rsp+C0h] [rbp-2A8h] BYREF
  __int64 v118; // [rsp+C8h] [rbp-2A0h]
  BOOLEAN OwnerDefaulted[8]; // [rsp+D0h] [rbp-298h] BYREF
  __int64 v120; // [rsp+D8h] [rbp-290h]
  _DWORD *v121; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v122; // [rsp+E8h] [rbp-280h] BYREF
  __int64 v123; // [rsp+F0h] [rbp-278h] BYREF
  int v124; // [rsp+F8h] [rbp-270h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+FCh] [rbp-26Ch] BYREF
  __int64 v126; // [rsp+100h] [rbp-268h]
  UNICODE_STRING *Name; // [rsp+108h] [rbp-260h]
  unsigned __int8 *v128; // [rsp+110h] [rbp-258h]
  _DWORD *v129; // [rsp+118h] [rbp-250h]
  unsigned int v130; // [rsp+120h] [rbp-248h]
  ULONG v131; // [rsp+124h] [rbp-244h] BYREF
  unsigned int OwnerId; // [rsp+128h] [rbp-240h]
  int v133; // [rsp+12Ch] [rbp-23Ch] BYREF
  __int128 v134; // [rsp+130h] [rbp-238h] BYREF
  unsigned __int16 *v135; // [rsp+140h] [rbp-228h]
  __int64 v136; // [rsp+148h] [rbp-220h] BYREF
  __int64 v137; // [rsp+150h] [rbp-218h]
  _QWORD *v138; // [rsp+158h] [rbp-210h]
  __int64 *v139; // [rsp+160h] [rbp-208h]
  __int64 v140; // [rsp+168h] [rbp-200h]
  __int64 v141; // [rsp+170h] [rbp-1F8h]
  int v142; // [rsp+178h] [rbp-1F0h]
  __int64 v143; // [rsp+180h] [rbp-1E8h]
  __int64 v144; // [rsp+188h] [rbp-1E0h] BYREF
  LONGLONG v145; // [rsp+190h] [rbp-1D8h] BYREF
  _QWORD *v146; // [rsp+198h] [rbp-1D0h]
  __int64 v147; // [rsp+1A0h] [rbp-1C8h]
  __int64 v148; // [rsp+1A8h] [rbp-1C0h]
  __int64 v149; // [rsp+1B0h] [rbp-1B8h]
  PSID Owner; // [rsp+1B8h] [rbp-1B0h] BYREF
  __int64 v151[4]; // [rsp+1C0h] [rbp-1A8h] BYREF
  LONGLONG v152[2]; // [rsp+1E0h] [rbp-188h] BYREF
  _QWORD v153[12]; // [rsp+1F0h] [rbp-178h] BYREF
  _BYTE ShortName[112]; // [rsp+250h] [rbp-118h] BYREF
  _BYTE Data[73]; // [rsp+2C0h] [rbp-A8h] BYREF
  char v156; // [rsp+310h] [rbp-58h] BYREF

  v128 = a4;
  Irp = a2;
  v141 = a1;
  v148 = a3;
  v135 = a5;
  Name = a6;
  v136 = a7;
  v139 = a9;
  v147 = (__int64)a9;
  v13 = a10;
  v140 = a10;
  v146 = a11;
  v149 = (__int64)a11;
  Bcb = 0LL;
  v118 = 0LL;
  *(_QWORD *)v113 = 0LL;
  v122 = 0LL;
  v121 = 0LL;
  v133 = 0;
  v105 = 0;
  v111 = 0;
  v108 = 0;
  v101 = 0;
  v104 = 0;
  v103 = 0;
  v107 = 0;
  memset(&ShortName[2], 0, 0x6EuLL);
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v14 = *(unsigned int *)(a10 + 160);
  v15 = 0;
  if ( (v14 & 1) != 0 )
    v15 = 0x20000;
  v114 = v15;
  v16 = *(_QWORD *)(a3 + 176);
  v120 = v16;
  v126 = v16;
  result = NtfsCheckValidAttributeAccess(
             v14,
             *(_QWORD *)(a10 + 176),
             v16,
             0LL,
             (PCUNICODE_STRING *)&v136,
             (unsigned int *)&a8,
             v14,
             &v114,
             &v102);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  if ( v102 )
  {
    if ( (*(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v18 = 664394LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
      return 3221225485LL;
    }
    v19 = *(_QWORD *)(v13 + 216);
    if ( v19 && (*(_BYTE *)(v19 + 2) & 0xD) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v18 = 664407LL;
      goto LABEL_8;
    }
  }
  v20 = *(_QWORD *)(v13 + 176);
  if ( (*(_BYTE *)(v20 + 24) & 1) != 0 && (*(_DWORD *)(v20 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 664418LL);
    return 3221225761LL;
  }
  v21 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v21 + 160) & 0x10000000) != 0
    && (TxfGetCurrentFileInfo(a1, v21, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 112), 0, 1, *(_QWORD *)(v13 + 184));
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo, v23) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 664439LL);
      return 3221226113LL;
    }
  }
  v24 = *(_QWORD *)(a3 + 168);
  if ( ((*(_DWORD *)(v24 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v16 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
    && (*(int *)(v24 + 160) >= 0
     || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 280) + 132LL), 4, 4)
     || (int)TxfConvertMungedNameToTxfFileId(0LL, a6, 0LL) < 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 664469LL);
    return 3221225506LL;
  }
  v25 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v151[2] = (__int64)v25;
  v26 = v102 != 0 ? 4 : 2;
  v124 = v26;
  v27 = v25[4];
  if ( (v27 & 0x1000000) != 0 )
  {
    v26 |= 0x1000000u;
    v124 = v26;
  }
  if ( (v25[3] & 4) != 0 )
  {
    v25[5] |= v27 & 0xFEFFFFFF;
    v25[4] &= ~v25[5];
    v26 = 0;
    v124 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD **)(a3 + 168), 0LL, (__int64)Irp, v26, 1);
  v25[5] |= v25[4];
  v28 = v25[5];
  if ( (v28 & 0x2000000) != 0 )
  {
    v29 = v28 | 0x1F01FF;
    v25[5] = v29;
    v25[5] = v29 & 0xFDFFFFFF;
  }
  v25[4] = 0;
  v30 = (_DWORD *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
  v121 = v30;
  v31 = (unsigned __int16 *)(a3 + 632);
  if ( !*(_WORD *)(a3 + 632) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 168), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 632));
    v31 = (unsigned __int16 *)(a3 + 632);
  }
  v32 = Name;
  v33 = *v31 + Name->Length;
  v130 = v33;
  if ( a3 != *(_QWORD *)(v16 + 32) )
  {
    v33 += 2;
    v130 = v33;
  }
  if ( v33 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 664595LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 664595LL);
  }
  TxfSetupTransactionContextForCreate(a1, v13, 1LL, *(_QWORD *)(a3 + 168));
  if ( (*(_DWORD *)(v13 + 160) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 664612LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 664613LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 664613LL);
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v34 = (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x40000) == 0;
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( v34 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 664647LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664647LL);
    }
    v32 = Name;
  }
  *(_DWORD *)(a1 + 396) |= 6u;
  if ( !v102 && *(int *)(v16 + 4) >= 0 && (*(_DWORD *)(v13 + 160) & 0x20) != 0 )
  {
    v131 = 80;
    if ( FsRtlFindInTunnelCache(
           (TUNNEL *)(v16 + 4672),
           *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
           v32,
           (UNICODE_STRING *)ShortName,
           (UNICODE_STRING *)&ShortName[16],
           &v131,
           Data) )
    {
      LOBYTE(v104) = 1;
      if ( Data[72] )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v16 + 160), 0);
        *(_DWORD *)(v13 + 160) |= 0x80u;
        *(_DWORD *)(v13 + 200) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v16 + 4464) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v30 + 7, &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 664730LL);
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, 0, 664730LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 664735LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 664735LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v122 = NtfsInitializeQuotaControlBlock(v16, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v115 = NtfsAllocateMftRecord((_QWORD *)a1, v16, 0);
  NtfsPinMftRecord(a1, v16, v115, 1, &Bcb, &v123, &v144);
  HIWORD(v115[1]) = *(_WORD *)(v123 + 16);
  if ( !HIWORD(v115[1]) )
    HIWORD(v115[1]) = 1;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 624));
  HIBYTE(v104) = 1;
  v35 = *(_QWORD *)(a3 + 168);
  v36 = *(volatile signed __int32 **)(v35 + 280);
  if ( !v36 )
    v36 = *(volatile signed __int32 **)(*(_QWORD *)(v35 + 88) + 6320LL);
  Fcb = NtfsCreateFcb(
          a1,
          v16,
          v36,
          *(__int64 *)v115,
          ((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) | (v102 != 0 ? 2 : 0) | 4u,
          (char *)&SearchResult);
  v38 = (__int64)Fcb;
  v129 = Fcb;
  *(_QWORD *)v113 = Fcb;
  if ( (SearchResult & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 664809LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664809LL);
  }
  if ( (SearchResult & 1) != 0 )
  {
    *(_QWORD *)v113 = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 624));
    HIBYTE(v104) = 0;
    if ( *(int *)(a1 + 16) < 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 664844, v39, (__int64)v115, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A250CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 664844LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v115, 0, 664844LL);
    }
    NtfsAttachCorruption_BadFRS(a1, 2, 664860, v39, (__int64)v115, 0LL);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A251CLL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 664865LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664865LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 624));
  HIBYTE(v104) = 0;
  NtfsVerifyFileRecordIsNotInUse(a1, v38, v123, (__int64 *)v115, 0);
  NtfsInitializeMftRecord(a1, v16, (__int64)v115, v123, (__int64)Bcb, v102);
  *(_WORD *)(v123 + 22) |= 1u;
  _InterlockedAdd((volatile signed __int32 *)(v38 + 24), 1u);
  v111 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 664938LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_221;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v114 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 664932LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_221;
    }
  }
  v40 = *(_QWORD *)v113;
  v41 = *(_QWORD *)v113 + 88LL;
  v138 = (_QWORD *)(*(_QWORD *)v113 + 88LL);
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 88LL) + 104LL) )
  {
    v42 = v121;
    *(_DWORD *)(*(_QWORD *)v113 + 248LL) = v121[3];
    *(_QWORD *)(v40 + 192) = v42;
    v121 = 0LL;
  }
  v43 = v122;
  if ( v122 )
  {
    *(_DWORD *)(v40 + 240) = OwnerId;
    *(_QWORD *)(v40 + 200) = v43;
    v122 = 0LL;
  }
  v44 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v44 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v44, 0LL, 0LL);
  *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
  *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x2000;
  if ( *(_BYTE *)(a3 + 444) )
  {
    v45 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v45 + 16) & 0x8000) == 0 && (*(_BYTE *)(v45 + 2) & 2) == 0 && (dword_1C0078E70 & 0x400) == 0 )
    {
      v109 = 0;
      if ( (dword_1C0078E70 & 0x80u) != 0 && qword_1C0078F30 && a8 != 160 && (byte_1C0078F58 || !qword_1C0078F68) )
      {
        v134 = 0uLL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 112), 0LL, 0, 0LL, 0LL, &v134);
        if ( *((_QWORD *)&v134 + 1) )
        {
          v46 = _guard_dispatch_icall_fptr();
          ExFreePoolWithTag(*((PVOID *)&v134 + 1), 0);
          if ( v46 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v46, 665055LL);
            NtfsRaiseStatusInternal(a1, v46, 0, 0, 665055LL);
          }
          v41 = (__int64)v138;
        }
      }
      if ( v109 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v103 = 1;
    }
  }
  v47 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL) | *(_DWORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x20000;
  v142 = v47;
  v48 = *(_QWORD *)(v13 + 216);
  if ( v48 )
  {
    v86 = (*(_BYTE *)(v48 + 2) & 1) == 0;
    v49 = v107;
    if ( !v86 )
      v49 = 1;
    v107 = v49;
  }
  v50 = v102;
  NtfsInitializeFcbAndStdInfo(
    a1,
    v40,
    v103,
    v107,
    v47,
    (__int64)&v133,
    v98,
    (unsigned __int64)Data & -(__int64)((_BYTE)v104 != 0));
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v40,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( !OwnerSecurityDescriptor )
  {
    if ( v50 )
    {
      if ( v103 )
        v53 = (unsigned __int8)*(_WORD *)(a3 + 444);
      else
        v53 = 0;
      LOBYTE(v100) = 0;
      NtfsCreateIndex(a1, v40, *(_DWORD *)(v16 + 344), *(_BYTE *)(v16 + 340), 0LL, v53, 1, (int)v100);
    }
    else if ( (v114 & 2) == 0 )
    {
      v143 = *(int *)(*(_QWORD *)v41 + 352LL);
      if ( *(_QWORD *)(v40 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, v40, 1);
      memset(v153, 0, 0x58uLL);
      v108 = 1;
      if ( v103 )
        v51 = (unsigned __int8)*(_WORD *)(a3 + 444);
      else
        v51 = 0;
      v99[0] = 0;
      LODWORD(DataLength) = 0;
      NtfsCreateAttributeWithValue(a1, v40, 128, 0LL, 0LL, (SIZE_T)DataLength, v51, 0LL, *(int *)v99, v153);
      NtfsCleanupAttributeContext(v52, v153);
      v108 = 0;
      *(_QWORD *)(v40 + 144) = 0LL;
      *(_QWORD *)(v40 + 152) = 0LL;
      *(_DWORD *)(v13 + 200) |= 0x200000u;
    }
    v54 = Name;
    Lcb = NtfsCreateLcb(a1, a3, v40, (const void **)Name, 0, 0LL);
    v137 = Lcb;
    v118 = Lcb;
    if ( a8 == 160 )
    {
      v56 = (unsigned int)v114;
      if ( (*(_DWORD *)(v13 + 160) & 0x40) != 0 )
      {
        v56 = v114 | 8u;
        v57 = 0;
      }
      else
      {
        v57 = *v135 - v54->Length;
      }
      LODWORD(v100) = 3;
      *(_DWORD *)v99 = 2;
      *(_DWORD *)v97 = 160;
      LODWORD(DataLengtha) = v57;
      v58 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(v13 + 176),
              v56,
              Lcb,
              v40,
              DataLengtha,
              &NtfsFileNameIndex,
              *(_QWORD *)v97,
              *(_QWORD *)v99,
              v100,
              1,
              v56,
              0LL,
              v13 + 120,
              v13,
              v13 + 128);
    }
    else
    {
      if ( (*(_DWORD *)(v13 + 160) & 0x40) != 0 )
        v59 = 0;
      else
        v59 = *v135 - v54->Length;
      v58 = NtfsOpenNewAttr(a1, v59, v136, a8, 1, v114, (__int64)&v101, v13);
    }
    OwnerSecurityDescriptor = v58;
    if ( v58 < 0 )
    {
LABEL_219:
      v16 = v120;
      goto LABEL_220;
    }
    v60 = *(_QWORD *)(v13 + 120);
    *(_QWORD *)v112 = v60;
    if ( !v50 )
    {
      if ( (*(_DWORD *)(v60 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1);
      v61 = *(_QWORD *)(v13 + 176);
      if ( (*(_DWORD *)(v61 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v61 + 48) + 80LL) |= 0x40u;
      if ( (*(_DWORD *)(v60 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(v40 + 144) = *(_QWORD *)(v60 + 456);
        *(_QWORD *)(v40 + 152) = *(_QWORD *)(v60 + 32);
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      WORD1(v151[0]) = 24;
      v151[1] = (__int64)&v156;
    }
    if ( *(int *)(*(_QWORD *)(a3 + 168) + 160LL) < 0 )
    {
      if ( (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) < 0 )
        goto LABEL_168;
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
        goto LABEL_171;
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL) + 132LL),
             4,
             4) )
      {
LABEL_168:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 665320LL);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 665320LL);
      }
      Lcb = v118;
      v137 = v118;
      v40 = *(_QWORD *)v113;
      v60 = *(_QWORD *)v112;
    }
LABEL_171:
    NtfsAddLink(
      a1,
      v40,
      (__int64)v128,
      (__int64)&v101,
      (__int64)&v110,
      Lcb + 168,
      (unsigned __int64)v151 & -(__int64)(*(_QWORD *)(a1 + 360) != 0LL),
      (unsigned __int64)ShortName & -(__int64)((_BYTE)v104 != 0),
      *v139);
    if ( *(_QWORD *)(a1 + 360) )
    {
      TxfNewFileCreate(
        a1,
        (unsigned __int64)ShortName & -(__int64)((_BYTE)v104 != 0),
        (__int64)v151,
        (*(_BYTE *)(v13 + 160) & 0x20) != 0,
        v60,
        (__int64)&v101);
    }
    else if ( *(_QWORD *)(v40 + 280) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 280) + 16LL) + 6320LL) )
    {
      TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
    }
    v62 = v110;
    *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) = v110;
    v128[65] = v62;
    if ( v62 == 2 )
    {
      RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 104), (PCUNICODE_STRING)(Lcb + 104), 0);
      v63 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
      RtlUpcaseUnicodeString(v63, v63, 0);
    }
    *(_DWORD *)(v40 + 168) = 0;
    *(_DWORD *)(v40 + 4) &= ~0x10u;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 128) + 4LL), 0xFF8FFFFF);
    v64 = v144;
    v65 = *(_QWORD *)v113;
    NtfsAssignSecurity(a1, v123, (__int64)Bcb, v144, (__int64)&v101);
    if ( !v101 )
    {
      v66 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v120 + 48),
              (_DWORD)Bcb,
              2,
              v123,
              *(_DWORD *)(v123 + 24),
              0,
              0LL,
              0,
              v64,
              0,
              0,
              *(_DWORD *)(v120 + 352));
      *(_QWORD *)(v123 + 8) = v66;
      v101 = 1;
    }
    v67 = *(_QWORD *)(v13 + 216);
    if ( v67 && (*(_BYTE *)(v67 + 2) & 2) != 0 )
    {
      v68 = *(_QWORD *)v112;
      OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                  a1,
                                  (__int64)Irp,
                                  *(__int64 *)v112,
                                  *(_QWORD *)(v13 + 128),
                                  *(unsigned __int16 *)(v67 + 6),
                                  *(PREPARSE_DATA_BUFFER *)(v67 + 8));
      if ( OwnerSecurityDescriptor < 0 )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v13 + 216) + 2LL) & 0x100) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 665485LL);
          NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, 0, 665485LL);
        }
      }
      else
      {
        *(_WORD *)(*(_QWORD *)(v13 + 216) + 4LL) |= 2u;
        *(_DWORD *)(v13 + 200) |= 0x100000u;
      }
    }
    else
    {
      v68 = *(_QWORD *)v112;
    }
    if ( *((_QWORD *)Irp + 3) )
      NtfsAddEa(a1, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
    NtfsUpdateFcb(*(_QWORD *)(a3 + 168), -1610612720);
    if ( (*(_DWORD *)(v40 + 4) & 4) != 0 )
    {
      v70 = *(__int64 *)(v68 + 24) >> *(_DWORD *)(*(_QWORD *)(v68 + 176) + 480LL);
      v151[3] = v70;
      NtfsPreloadAllocationInternal(a1, v68, 0, 0, v70, v69);
      if ( !NtfsLookupLastNtfsMcbEntry(v68 + 384, &v145, v152) || v145 + 1 != v70 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 665542, v71, v65 + 8, v65);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A27C6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 665542LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v65 + 8, v113[0], 665542LL);
      }
      v72 = v68;
      v73 = Irp;
      NtfsPrepareForCriticalIo(a1, Irp, v72, 0LL, *(_QWORD *)(v120 + 7800), 3);
      Lcb = v137;
    }
    else
    {
      v73 = Irp;
    }
    OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(a3 + 88), v73, 0x10u, 0LL, 0LL, 0LL);
    if ( OwnerSecurityDescriptor >= 0 )
    {
      *(_QWORD *)(v13 + 112) = v65;
      NtfsEncryptionCreateCallback(
        a1,
        (__int64)v73,
        *(_QWORD *)(v13 + 120),
        *(_QWORD *)(v13 + 128),
        *(_QWORD *)(a3 + 168),
        v13,
        1);
      *(_QWORD *)(v13 + 112) = 0LL;
      NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 120), 0LL, 0LL, 0LL);
      v74 = *(_WORD **)(v13 + 120);
      if ( *v74 == 1795 && !v74[316] && *(_WORD *)(a3 + 632) )
        NtfsUpdateNormalizedName(a1, a3, (__int64)v74, v128, 0);
      if ( *(_QWORD *)(a1 + 200) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      if ( (*(_DWORD *)(v13 + 160) & 0x40) == 0 )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 128) + 72LL),
          *v138,
          *(_QWORD *)(v13 + 128) + 16,
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 128) + 32LL),
          0LL,
          (v102 != 0) + 1,
          1,
          *(_QWORD *)(a3 + 168));
      *(_DWORD *)(v40 + 168) = 0;
      if ( !*(_DWORD *)(v13 + 92)
        || (*(_DWORD *)(v13 + 160) & 0x200000) != 0
        || (v114 & 0x20000) != 0
        || (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) == 2
        || *(_QWORD *)(a1 + 360) )
      {
        v75 = v118;
        v16 = v120;
      }
      else
      {
        v75 = v118;
        if ( (*(_BYTE *)(v118 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v118 + 40) + 88LL) + 4984LL),
            *(unsigned int *)(v118 + 200),
            v118);
          *(_DWORD *)(v75 + 200) = 0;
          *(_DWORD *)(v75 + 4) &= ~0x20u;
        }
        v16 = v120;
        NtfsInsertPrefixHashEntry(v120 + 4984, v75, *(_DWORD *)(v13 + 92), *(_DWORD *)(v13 + 88));
      }
      if ( !*(_QWORD *)(v13 + 184) )
        NtfsInsertPrefix(v75, *(_DWORD *)(v13 + 160));
      *((_QWORD *)v73 + 7) = 2LL;
      goto LABEL_220;
    }
    goto LABEL_219;
  }
LABEL_220:
  v38 = (__int64)v129;
LABEL_221:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v38 + 24));
  if ( (*(_DWORD *)(v13 + 160) & 0x80u) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 160) + 168LL));
    *(_DWORD *)(v13 + 160) &= ~0x80u;
  }
  if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
    ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
  if ( v121 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 680));
    RemoveReferenceSharedSecurityUnsafe(&v121);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 680));
  }
  if ( OwnerSecurityDescriptor < 0 )
  {
    v76 = (PVOID *)v139;
    if ( *v139 )
    {
      NtfsCleanupIndexContext(a1, *v139);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v76);
      *v76 = 0LL;
    }
    v77 = *(_QWORD *)(v13 + 120);
    if ( v77 && *(_QWORD *)(v13 + 128) )
      NtfsBackoutFailedOpensPriv(
        a1,
        *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
        *(__int64 *)v113,
        v77,
        (__int64 *)(v13 + 128));
    if ( v122 )
      NtfsDereferenceQuotaControlBlock(v16, &v122, 0LL);
    v78 = *(_QWORD *)v113;
    if ( *(_QWORD *)v113 )
    {
      *(_DWORD *)(*(_QWORD *)v113 + 4LL) &= ~8u;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      *(_DWORD *)(v78 + 4) |= 0x2000001u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      *(_DWORD *)(a1 + 12) |= 0x20u;
      v79 = 0LL;
      for ( i = v78; ; i = *(_QWORD *)v113 )
      {
        *(_QWORD *)v112 = NtfsGetNextChildScb(i, v79, 1);
        if ( !*(_QWORD *)v112 )
        {
          *(_QWORD *)(v13 + 120) = 0LL;
          _InterlockedAdd((volatile signed __int32 *)(a3 + 192), v93);
          NtfsTeardownStructures(a1, *(__int64 *)v113, 0LL, v101, &v105);
          if ( v105 )
          {
            *(_QWORD *)v113 = 0LL;
            v118 = 0LL;
          }
          else if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFD, 665925LL);
          }
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 192));
          goto LABEL_290;
        }
        if ( *(_BYTE *)(*(_QWORD *)v112 + 444LL)
          || ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v112 + 496LL) & (unsigned __int8)v93) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)v112 + 448LL) = 0LL;
        }
        v81 = *(_QWORD *)v112;
        *(_QWORD *)(*(_QWORD *)v112 + 24LL) = 0LL;
        v82 = *(_DWORD *)(v81 + 184);
        if ( (v82 & 0x20000) != 0 && *(__int64 *)(v81 + 32) < 0 )
        {
          v83 = *(_QWORD *)(v81 + 448);
          if ( v83 > 0 )
            v83 = 0LL;
          if ( v83 > *(_QWORD *)(v81 + 40) )
            break;
        }
LABEL_268:
        *(_QWORD *)(*(_QWORD *)v112 + 32LL) = 0LL;
        if ( (*(_DWORD *)(v81 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 665881LL);
        v88 = *(_DWORD *)(v81 + 184);
        if ( (v88 & 0x20000) != 0 )
        {
          v89 = *(_QWORD *)v112;
          v90 = *(_QWORD *)(*(_QWORD *)v112 + 448LL);
          if ( v90 < 0 )
          {
            v91 = (*(_DWORD *)(v81 + 184) & 0x200) == 0;
            goto LABEL_279;
          }
          if ( *(__int64 *)(*(_QWORD *)v112 + 40LL) > 0
            && (!*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v112 + 272LL) + 16LL) || v90 > 0) )
          {
            if ( (v88 & 0x200) != 0 )
            {
              v91 = v90 == 0;
LABEL_279:
              if ( !v91 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 665881LL);
            }
            *(_QWORD *)(v89 + 448) = 0LL;
          }
        }
        v92 = *(_QWORD *)v112;
        *(_QWORD *)(*(_QWORD *)v112 + 40LL) = 0LL;
        *(_DWORD *)(v92 + 496) |= 0x40u;
        v79 = v92;
      }
      if ( (v82 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 665880LL);
      v84 = *(_DWORD *)(v81 + 184);
      if ( (v84 & 0x20000) != 0 )
      {
        v85 = *(_QWORD *)(v81 + 448);
        if ( v85 < v83 )
        {
          v86 = (*(_DWORD *)(v81 + 184) & 0x200) == 0;
          goto LABEL_263;
        }
        if ( *(_QWORD *)(v81 + 40) > v83 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v112 + 272LL) + 16LL) )
          {
            v87 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v87 < v85 )
            {
              if ( (v84 & 0x200) != 0 && v85 != v87 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 665880LL);
              *(_QWORD *)(v81 + 448) = v87;
            }
            goto LABEL_267;
          }
          if ( (v84 & 0x200) == 0 )
            goto LABEL_266;
          v86 = v85 == v83;
LABEL_263:
          if ( !v86 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 665880LL);
LABEL_266:
          *(_QWORD *)(v81 + 448) = v83;
        }
      }
LABEL_267:
      *(_QWORD *)(v81 + 40) = v83;
      goto LABEL_268;
    }
  }
LABEL_290:
  v94 = *(_QWORD *)v113;
  if ( *(_QWORD *)v113 && v118 )
  {
    *v146 = v118;
    *(_QWORD *)(v13 + 112) = v94;
  }
  if ( NtfsStatusDebugFlags && OwnerSecurityDescriptor )
    NtfsStatusTraceAndDebugInternal(0LL, OwnerSecurityDescriptor, 665971LL);
  return (unsigned int)OwnerSecurityDescriptor;
}
