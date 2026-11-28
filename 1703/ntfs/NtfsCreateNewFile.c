/*
 * XREFs of NtfsCreateNewFile @ 0x1C00E49A4
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     TxfGetCurrentFileInfo @ 0x1C00E37E0 (TxfGetCurrentFileInfo.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00E78CC (TxfSetupTransactionContextForCreate.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00E795C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsAssignSecurity @ 0x1C00E87B4 (NtfsAssignSecurity.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EDA54 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00EFAAC (NtfsInsertPrefixHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00F0DD4 (NtfsInsertPrefix.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2780 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F37D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsAddEa @ 0x1C0103CC4 (NtfsAddEa.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsInitializeMftRecord @ 0x1C011202C (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0112194 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011730C (NtfsAcquireFcbTableShared.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01CB3CC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01D2878 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01EEA30 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        UNICODE_STRING *a6,
        _WORD *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v13; // rsi
  int v14; // ecx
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
  __int64 v30; // r8
  _DWORD *v31; // r14
  int v32; // ebx
  __int64 v33; // rax
  volatile signed __int32 *v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rbx
  _WORD *v42; // r8
  int v43; // ebx
  __int64 v44; // r12
  _DWORD *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // rcx
  int v49; // r14d
  int v50; // ecx
  int v51; // r9d
  __int64 v52; // rdx
  __int16 v53; // cx
  char v54; // al
  __int64 v55; // r14
  __int64 v56; // rcx
  __int16 v57; // cx
  __int64 v58; // rcx
  __int16 v59; // cx
  __int64 Lcb; // r14
  __int16 v61; // dx
  int v62; // eax
  int v63; // r9d
  __int16 v64; // cx
  __int64 v65; // rbx
  __int64 v66; // rcx
  char v67; // r10
  char v68; // cl
  UNICODE_STRING *v69; // rdx
  __int64 v70; // rbx
  __int64 v71; // r15
  LARGE_INTEGER v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r14
  PIRP v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rax
  LONGLONG v78; // rbx
  int v79; // r9d
  __int64 v80; // rdx
  __int64 v81; // rax
  __int64 v82; // rbx
  PVOID *v83; // rbx
  __int64 v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 i; // rcx
  __int64 v88; // rbx
  int v89; // eax
  __int64 v90; // r14
  int v91; // r8d
  signed __int64 v92; // rdx
  bool v93; // zf
  signed __int64 v94; // r15
  int v95; // edx
  __int64 v96; // r14
  __int64 v97; // rcx
  bool v98; // zf
  __int64 v99; // rbx
  __int64 v100; // rbx
  ULONG *DataLength; // [rsp+28h] [rbp-340h]
  int v102; // [rsp+38h] [rbp-330h]
  int v103; // [rsp+48h] [rbp-320h]
  char v104; // [rsp+80h] [rbp-2E8h] BYREF
  _BYTE v105[11]; // [rsp+81h] [rbp-2E7h] BYREF
  unsigned __int8 v106; // [rsp+8Ch] [rbp-2DCh]
  char v107; // [rsp+8Dh] [rbp-2DBh]
  _WORD v108[5]; // [rsp+8Eh] [rbp-2DAh] BYREF
  int v109[2]; // [rsp+98h] [rbp-2D0h]
  int v110; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 MftRecord; // [rsp+A8h] [rbp-2C0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-2B8h] BYREF
  __int64 v113; // [rsp+B8h] [rbp-2B0h]
  PIRP Irp; // [rsp+C0h] [rbp-2A8h]
  BOOLEAN OwnerDefaulted[8]; // [rsp+C8h] [rbp-2A0h] BYREF
  __int64 *v116; // [rsp+D0h] [rbp-298h] BYREF
  _DWORD *v117; // [rsp+D8h] [rbp-290h] BYREF
  __int64 v118; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v119; // [rsp+E8h] [rbp-280h]
  int v120; // [rsp+F0h] [rbp-278h]
  int v121; // [rsp+F4h] [rbp-274h]
  UNICODE_STRING *Name; // [rsp+F8h] [rbp-270h]
  __int64 v123; // [rsp+100h] [rbp-268h]
  __int64 v124; // [rsp+108h] [rbp-260h]
  __int64 v125; // [rsp+110h] [rbp-258h]
  ULONG v126; // [rsp+118h] [rbp-250h] BYREF
  __int64 v127; // [rsp+11Ch] [rbp-24Ch] BYREF
  _WORD *v128; // [rsp+128h] [rbp-240h]
  _WORD *v129; // [rsp+130h] [rbp-238h] BYREF
  __int64 v130; // [rsp+138h] [rbp-230h]
  __int64 v131; // [rsp+140h] [rbp-228h]
  __int64 *v132; // [rsp+148h] [rbp-220h]
  __int64 v133; // [rsp+150h] [rbp-218h]
  __int64 v134; // [rsp+158h] [rbp-210h]
  __int128 v135; // [rsp+160h] [rbp-208h] BYREF
  __int64 v136; // [rsp+170h] [rbp-1F8h]
  __int64 v137; // [rsp+178h] [rbp-1F0h] BYREF
  LONGLONG v138; // [rsp+180h] [rbp-1E8h] BYREF
  _BYTE *v139; // [rsp+188h] [rbp-1E0h]
  __int64 v140; // [rsp+190h] [rbp-1D8h]
  __int64 *v141; // [rsp+198h] [rbp-1D0h]
  __int64 v142; // [rsp+1A0h] [rbp-1C8h]
  __int64 v143; // [rsp+1A8h] [rbp-1C0h]
  __int64 v144; // [rsp+1B0h] [rbp-1B8h]
  PSID Owner; // [rsp+1B8h] [rbp-1B0h] BYREF
  __int64 v146[2]; // [rsp+1C0h] [rbp-1A8h] BYREF
  LONGLONG v147[4]; // [rsp+1D0h] [rbp-198h] BYREF
  PVOID v148[12]; // [rsp+1F0h] [rbp-178h] BYREF
  _BYTE ShortName[112]; // [rsp+250h] [rbp-118h] BYREF
  _BYTE Data[80]; // [rsp+2C0h] [rbp-A8h] BYREF
  char v151; // [rsp+310h] [rbp-58h] BYREF

  v125 = a4;
  Irp = a2;
  v134 = a1;
  v143 = a3;
  v128 = a5;
  Name = a6;
  v129 = a7;
  v132 = a9;
  v142 = (__int64)a9;
  v13 = a10;
  v133 = a10;
  v141 = a11;
  v144 = (__int64)a11;
  Bcb = 0LL;
  v113 = 0LL;
  *(_QWORD *)v109 = 0LL;
  v118 = 0LL;
  v117 = 0LL;
  HIBYTE(v108[0]) = 0;
  *(_WORD *)v105 = 0;
  *(_DWORD *)&v105[2] = 0;
  v106 = 0;
  v124 = 0LL;
  memset(&ShortName[2], 0, 0x6EuLL);
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v14 = *(_DWORD *)(a10 + 172);
  v15 = 0;
  if ( (v14 & 1) != 0 )
    v15 = 0x20000;
  v110 = v15;
  v16 = *(_QWORD *)(a3 + 176);
  v119 = v16;
  v123 = v16;
  result = NtfsCheckValidAttributeAccess(
             v14,
             *(_QWORD *)(a10 + 192),
             v16,
             0,
             (__int64)&v129,
             (__int64)&a8,
             v14,
             (__int64)&v110,
             (__int64)&v104);
  *(_DWORD *)&v105[7] = result;
  if ( (int)result < 0 )
    return result;
  if ( v104 )
  {
    if ( (*(_WORD *)(*(_QWORD *)(v13 + 192) + 24LL) & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v18 = 664569LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
      return 3221225485LL;
    }
    v19 = *(_QWORD *)(v13 + 232);
    if ( v19 && (*(_BYTE *)(v19 + 2) & 0xD) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v18 = 664582LL;
      goto LABEL_8;
    }
  }
  v20 = *(_QWORD *)(v13 + 192);
  if ( (*(_DWORD *)(v20 + 16) & 0x1000) != 0 && (*(_BYTE *)(v20 + 24) & 1) != 0 && (*(_BYTE *)(v20 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 664594LL);
    return 3221225761LL;
  }
  v21 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v21 + 160) & 0x10000000) != 0
    && (TxfGetCurrentFileInfo(a1, v21, 1, 1u, *(_QWORD *)(v13 + 200)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 112), 0, 1u, *(_QWORD *)(v13 + 200));
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo, v23) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 664615LL);
      return 3221226113LL;
    }
  }
  v24 = *(_QWORD *)(a3 + 168);
  if ( ((*(_DWORD *)(v24 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v16 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
    && (*(int *)(v24 + 160) >= 0
     || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 288) + 132LL), 4, 4)
     || (int)TxfConvertMungedNameToTxfFileId(0LL, a6, 0LL) < 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 664645LL);
    return 3221225506LL;
  }
  v25 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 8LL) + 8LL);
  v147[1] = (LONGLONG)v25;
  v26 = v104 != 0 ? 4 : 2;
  v120 = v26;
  v27 = v25[4];
  if ( (v27 & 0x1000000) != 0 )
  {
    v26 |= 0x1000000u;
    v120 = v26;
  }
  if ( (v25[3] & 4) != 0 )
  {
    v25[5] |= v27 & 0xFEFFFFFF;
    v25[4] &= ~v25[5];
    v26 = 0;
    v120 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD *)(a3 + 168), 0, (__int64)Irp, v26, 1);
  v25[5] |= v25[4];
  v28 = v25[5];
  if ( (v28 & 0x2000000) != 0 )
  {
    v29 = v28 | 0x1F01FF;
    v25[5] = v29;
    v25[5] = v29 & 0xFDFFFFFF;
  }
  v25[4] = 0;
  v31 = (_DWORD *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
  v117 = v31;
  if ( !*(_WORD *)(a3 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 168), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 632));
  LOBYTE(v30) = 1;
  TxfSetupTransactionContextForCreate(a1, v13, v30, *(_QWORD *)(a3 + 168));
  if ( (*(_DWORD *)(v13 + 172) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 664770LL);
    *(_DWORD *)&v105[7] = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 664771LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 664771LL);
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v32 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v32 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 664805LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664805LL);
    }
  }
  *(_DWORD *)(a1 + 396) |= 6u;
  if ( !v104 && *(int *)(v16 + 4) >= 0 && (*(_DWORD *)(v13 + 172) & 0x20) != 0 )
  {
    v126 = 80;
    if ( FsRtlFindInTunnelCache(
           (TUNNEL *)(v16 + 4720),
           *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
           Name,
           (UNICODE_STRING *)ShortName,
           (UNICODE_STRING *)&ShortName[16],
           &v126,
           Data) )
    {
      v105[3] = 1;
      if ( Data[72] )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v16 + 160), 0);
        *(_DWORD *)(v13 + 172) |= 0x80u;
        *(_DWORD *)(v13 + 216) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v16 + 4512) & 0x10) != 0 )
  {
    *(_DWORD *)&v105[7] = RtlGetOwnerSecurityDescriptor(v31 + 7, &Owner, OwnerDefaulted);
    if ( *(int *)&v105[7] < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned __int32 *)&v105[7], 664888LL);
      NtfsRaiseStatusInternal(a1, *(int *)&v105[7], 0, 0, 664888LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 664893LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 664893LL);
    }
    HIDWORD(v127) = NtfsGetOwnerId(a1, Owner);
    v118 = NtfsInitializeQuotaControlBlock(v16, HIDWORD(v127));
    NtfsAcquireQuotaControl(a1);
  }
  MftRecord = NtfsAllocateMftRecord(a1);
  NtfsPinMftRecord(a1, v16, (int *)&MftRecord, 1, &Bcb, (__int64 *)&v116, &v137);
  HIWORD(MftRecord) = *((_WORD *)v116 + 8);
  if ( !HIWORD(MftRecord) )
    HIWORD(MftRecord) = 1;
  v33 = *(_QWORD *)(a3 + 168);
  v34 = *(volatile signed __int32 **)(v33 + 288);
  if ( !v34 )
    v34 = *(volatile signed __int32 **)(*(_QWORD *)(v33 + 88) + 6368LL);
  v35 = NtfsCreateFcb(
          a1,
          v16,
          v34,
          MftRecord,
          (v104 != 0 ? 38 : 36) | ((*(_BYTE *)(*(_QWORD *)(v13 + 192) + 2LL) & 2) != 0),
          &v127);
  *(_QWORD *)v109 = v35;
  v36 = v105[1];
  if ( (v127 & 4) != 0 )
    v36 = 1LL;
  v105[1] = v36;
  if ( (v127 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 664971LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664971LL);
  }
  if ( (v127 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v36, v16);
    _InterlockedDecrement((volatile signed __int32 *)(v35 + 28));
    NtfsReleaseFcbTable(v37, v16);
    v105[1] = 0;
    *(_QWORD *)v109 = 0LL;
    if ( *(int *)(a1 + 16) < 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 665003, v38, (__int64)&MftRecord, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A25ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 665003LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&MftRecord, 0, 665003LL);
    }
    NtfsAttachCorruption_BadFRS(a1, 2, 665019, v38, (__int64)&MftRecord, 0LL);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A25BBLL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 665024LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665024LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v35, 0LL, 4);
  NtfsAcquireFcbTableShared(v39, v16);
  _InterlockedDecrement((volatile signed __int32 *)(v35 + 28));
  NtfsReleaseFcbTable(v40, v16);
  v105[1] = 0;
  v41 = *(_QWORD *)v109;
  v140 = *(_QWORD *)v109;
  NtfsVerifyFileRecordIsNotInUse(a1, v109[0], (_DWORD)v116, (unsigned int)&MftRecord, 0);
  NtfsInitializeMftRecord(a1, v16, (unsigned int)&MftRecord, (_DWORD)v116, (__int64)Bcb, v104);
  *((_WORD *)v116 + 11) |= 1u;
  _InterlockedAdd((volatile signed __int32 *)(v41 + 24), 1u);
  HIBYTE(v108[0]) = 1;
  v42 = 0LL;
  if ( !*((_QWORD *)Irp + 3) )
  {
    v43 = v110;
    goto LABEL_99;
  }
  if ( *(_QWORD *)(v13 + 200) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 665093LL);
    *(_DWORD *)&v105[7] = -1073741745;
    goto LABEL_237;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 192) + 16LL) & 0x200) == 0 )
  {
    v43 = v110;
    if ( (v110 & 2) != 0 )
    {
LABEL_99:
      v44 = *(_QWORD *)v109;
      v130 = *(_QWORD *)v109 + 88LL;
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v109 + 88LL) + 104LL) )
      {
        v45 = v117;
        *(_DWORD *)(*(_QWORD *)v109 + 256LL) = v117[3];
        *(_QWORD *)(v44 + 192) = v45;
        v117 = 0LL;
      }
      v46 = v118;
      if ( v118 )
      {
        *(_DWORD *)(v44 + 248) = HIDWORD(v127);
        *(_QWORD *)(v44 + 200) = v46;
        v118 = 0LL;
      }
      v47 = *(_QWORD *)(a3 + 168);
      if ( (*(_DWORD *)(v47 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v47, 0LL, 0LL);
        LOBYTE(v42) = 0;
      }
      v139 = (_BYTE *)(v44 + 216);
      *(_QWORD *)(v44 + 216) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 216LL);
      *(_WORD *)(*(_QWORD *)(v13 + 192) + 24LL) &= ~0x2000u;
      *(_WORD *)(*(_QWORD *)(v13 + 192) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x2000;
      if ( *(_BYTE *)(a3 + 444) )
      {
        v48 = *(_QWORD *)(v13 + 192);
        if ( (*(_DWORD *)(v48 + 16) & 0x8000) == 0 && (*(_BYTE *)(v48 + 2) & 2) == 0 && (dword_1C007F1D0 & 0x400) == 0 )
        {
          v107 = 0;
          if ( (dword_1C007F1D0 & 0x80u) != 0 )
          {
            if ( qword_1C007F290 )
            {
              if ( a8 != 160 )
              {
                if ( byte_1C007F2B8 )
                {
                  v135 = 0uLL;
                  NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 112), 0LL, 0, 0LL, 0LL, &v135);
                  LOBYTE(v42) = 0;
                  if ( *((_QWORD *)&v135 + 1) )
                  {
                    v49 = _guard_dispatch_icall_fptr();
                    ExFreePoolWithTag(*((PVOID *)&v135 + 1), 0);
                    LOBYTE(v42) = 0;
                    if ( v49 < 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, v49, 665224LL);
                      NtfsRaiseStatusInternal(a1, v49, 0, 0, 665224LL);
                    }
                  }
                }
              }
            }
          }
          if ( v107 == (_BYTE)v42 )
            v105[2] = 1;
          else
            *(_DWORD *)(*(_QWORD *)(v13 + 192) + 16LL) |= 0x8000u;
        }
      }
      v121 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 192) + 24LL);
      v50 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 160LL);
      v51 = v50 & 0x20000 | v121;
      v121 = v51;
      if ( (v51 & 0x180000) == 0 )
      {
        v51 |= v50 & 0x180000;
        v121 = v51;
      }
      v52 = *(_QWORD *)(v13 + 232);
      if ( v52 )
      {
        v53 = *(_WORD *)(v52 + 2);
        v54 = v106;
        if ( (v53 & 1) != 0 )
          v54 = 1;
        v106 = v54;
        if ( (v53 & 0x10) != 0 )
          v124 = *(_QWORD *)(v52 + 32);
      }
      v55 = v124;
      NtfsInitializeFcbAndStdInfo(
        a1,
        v44,
        v105[2],
        v106,
        v51,
        v102,
        (unsigned __int64)Data & -(__int64)(v105[3] != 0),
        v124);
      *(_DWORD *)&v105[7] = TxfOpenFileProcessing(
                              a1,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL),
                              v13,
                              0LL);
      if ( *(_DWORD *)&v105[7] )
        goto LABEL_237;
      v56 = *(_QWORD *)(v13 + 232);
      if ( v56 && (*(_BYTE *)(v56 + 2) & 0x10) != 0 )
      {
        if ( *(_QWORD *)(v55 + 8) == -1LL )
        {
          v43 |= 0x40u;
          v110 = v43;
        }
        if ( *(_QWORD *)(v124 + 16) == -1LL )
        {
          v43 |= 0x10u;
          v110 = v43;
        }
        if ( *(_QWORD *)(v124 + 24) == -1LL )
        {
          v43 |= 0x20u;
          v110 = v43;
        }
        *(_WORD *)(v56 + 4) |= 0x10u;
      }
      if ( v104 )
      {
        v59 = v105[2] ? (unsigned __int8)*(_WORD *)(a3 + 444) : 0;
        LOBYTE(v103) = 0;
        NtfsCreateIndex(a1, v44, *(_DWORD *)(v16 + 344), *(_BYTE *)(v16 + 340), 0LL, v59, 1, v103);
      }
      else
      {
        if ( (v43 & 2) == 0 )
        {
          v136 = *(int *)(*(_QWORD *)v130 + 352LL);
          if ( *(_QWORD *)(v44 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
            NtfsUpdateFileQuota(a1, v44, 1);
          memset(v148, 0, 0x58uLL);
          v105[4] = 1;
          if ( v105[2] )
            v57 = (unsigned __int8)*(_WORD *)(a3 + 444);
          else
            v57 = 0;
          LODWORD(DataLength) = 0;
          NtfsCreateAttributeWithValue(a1, v44, 0x80u, 0LL, 0LL, (size_t)DataLength, v57, 0LL, 0, v148);
          NtfsCleanupAttributeContext(v58, v148);
          v105[4] = 0;
          *(_QWORD *)(v44 + 144) = 0LL;
          *(_QWORD *)(v44 + 152) = 0LL;
          *(_DWORD *)(v13 + 216) |= 0x200000u;
        }
        v105[4] = 0;
      }
      Lcb = NtfsCreateLcb(a1, a3, v44, (const void **)Name, 0, 0LL);
      v131 = Lcb;
      v113 = Lcb;
      if ( a8 == 160 )
      {
        if ( (*(_DWORD *)(v13 + 172) & 0x40) != 0 )
        {
          v43 |= 8u;
          v61 = 0;
        }
        else
        {
          v61 = *v128 - Name->Length;
        }
        v62 = NtfsOpenAttribute(
                a1,
                *(_QWORD *)(v13 + 192),
                0,
                Lcb,
                v44,
                v61,
                (__int64)&NtfsFileNameIndex,
                160,
                2,
                3,
                1,
                v43,
                0LL,
                v13 + 120,
                v13,
                v13 + 128);
      }
      else
      {
        v64 = (*(_DWORD *)(v13 + 172) & 0x40) != 0 ? 0 : *v128 - Name->Length;
        v62 = NtfsOpenNewAttr(a1, (__int64)Irp, Lcb, (_DWORD *)v44, v64, v129, a8, 1, v43, v105, v13);
      }
      *(_DWORD *)&v105[7] = v62;
      if ( v62 < 0 )
        goto LABEL_237;
      v65 = *(_QWORD *)(v13 + 120);
      *(_QWORD *)&v108[1] = v65;
      if ( !v104 )
      {
        if ( (*(_DWORD *)(v65 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v65, 0LL, v63);
        v66 = *(_QWORD *)(v13 + 192);
        if ( (*(_DWORD *)(v66 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v66 + 48) + 80LL) |= 0x40u;
        if ( (*(_DWORD *)(v65 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(v44 + 144) = *(_QWORD *)(v65 + 456);
          *(_QWORD *)(v44 + 152) = *(_QWORD *)(v65 + 32);
        }
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        WORD1(v146[0]) = 24;
        v146[1] = (__int64)&v151;
      }
      if ( *(int *)(*(_QWORD *)(a3 + 168) + 160LL) >= 0 )
        goto LABEL_179;
      if ( (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
        {
LABEL_179:
          v67 = Data[73];
          if ( !v105[3] )
            v67 = 0;
          NtfsAddLink(
            a1,
            *(_BYTE *)(*(_QWORD *)(v13 + 192) + 2LL) < 0x80u,
            v67,
            a3,
            v44,
            v125,
            (__int64)v105,
            v108,
            Lcb + 168,
            (unsigned __int64)v146 & -(__int64)(*(_QWORD *)(a1 + 360) != 0LL),
            (_WORD *)((unsigned __int64)ShortName & -(__int64)(v105[3] != 0)),
            *v132);
          if ( *(_QWORD *)(a1 + 360) )
          {
            TxfNewFileCreate(
              a1,
              (unsigned __int64)ShortName & -(__int64)(v105[3] != 0),
              (__int64)v146,
              (*(_DWORD *)(v13 + 172) & 0x20) != 0,
              v65,
              (__int64)v105);
          }
          else if ( *(_QWORD *)(v44 + 288) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 288) + 16LL) + 6368LL) )
          {
            TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
          }
          v68 = v108[0];
          *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) = v108[0];
          *(_BYTE *)(v125 + 65) = v68;
          if ( v68 == 2 )
          {
            RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 104), (PCUNICODE_STRING)(Lcb + 104), 0);
            v69 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL) + 88LL);
            RtlUpcaseUnicodeString(v69, v69, 0);
          }
          *(_DWORD *)(v44 + 168) = 0;
          *(_DWORD *)(v44 + 4) &= ~0x10u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL) + 80LL) &= 0xFFF7CFFF;
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 128) + 4LL), 0xFF8FFFFF);
          v70 = v137;
          v71 = *(_QWORD *)v109;
          NtfsAssignSecurity(a1, (__int64)v116, (__int64)Bcb, v137, (__int64)v105);
          if ( !v105[0] )
          {
            v72 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(v119 + 48),
                    Bcb,
                    2,
                    v116,
                    *((_DWORD *)v116 + 6),
                    0,
                    0LL,
                    0,
                    v70,
                    0,
                    0,
                    *(_DWORD *)(v119 + 352));
            v116[1] = v72.QuadPart;
            v105[0] = 1;
          }
          v73 = *(_QWORD *)(v13 + 232);
          if ( v73 && (*(_BYTE *)(v73 + 2) & 2) != 0 )
          {
            v74 = *(_QWORD *)&v108[1];
            v75 = Irp;
            *(_DWORD *)&v105[7] = NtfsSetReparsePointInternal(
                                    a1,
                                    (__int64)Irp,
                                    *(__int64 *)&v108[1],
                                    *(_QWORD *)(v13 + 128),
                                    *(unsigned __int16 *)(v73 + 6),
                                    *(PREPARSE_DATA_BUFFER *)(v73 + 8));
            v76 = *(_QWORD *)(v13 + 232);
            if ( *(int *)&v105[7] < 0 )
            {
              if ( (*(_WORD *)(v76 + 2) & 0x100) == 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, *(unsigned __int32 *)&v105[7], 665697LL);
                NtfsRaiseStatusInternal(a1, *(int *)&v105[7], 0, 0, 665697LL);
              }
            }
            else
            {
              *(_WORD *)(v76 + 4) |= 2u;
              *(_DWORD *)(v13 + 216) |= 0x100000u;
            }
          }
          else
          {
            v74 = *(_QWORD *)&v108[1];
            v75 = Irp;
          }
          if ( *((_QWORD *)v75 + 3) )
            NtfsAddEa(a1, *(_DWORD *)(*(_QWORD *)(v13 + 192) + 32LL), (__int64)v75 + 48);
          v77 = *(_QWORD *)(v13 + 232);
          if ( !v77 || (*(_WORD *)(v77 + 2) & 0x200) == 0 )
            NtfsUpdateFcb(*(_QWORD *)(a3 + 168), 2684354576LL);
          if ( (*(_DWORD *)(v44 + 4) & 4) != 0 )
          {
            v78 = *(__int64 *)(v74 + 24) >> *(_DWORD *)(*(_QWORD *)(v74 + 176) + 480LL);
            v147[2] = v78;
            NtfsPreloadAllocation(a1, v74, 0LL, v78);
            if ( !NtfsLookupLastNtfsMcbEntry(v74 + 384, &v138, v147) || v138 + 1 != v78 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 665758, v79, v71 + 8, v71);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A289ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 665758LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v71 + 8, v109[0], 665758LL);
            }
            v75 = Irp;
            NtfsPrepareForCriticalIo(a1, Irp, v74, 0LL, *(_QWORD *)(v119 + 7848), 3);
          }
          *(_DWORD *)&v105[7] = FsRtlCheckOplockEx((POPLOCK)(a3 + 88), v75, 0x10u, 0LL, 0LL, 0LL);
          if ( *(int *)&v105[7] < 0 )
          {
            v16 = v119;
          }
          else
          {
            *(_QWORD *)(v13 + 112) = v71;
            NtfsEncryptionCreateCallback(
              a1,
              (_DWORD)v75,
              *(_QWORD *)(v13 + 120),
              *(_QWORD *)(v13 + 128),
              *(_QWORD *)(a3 + 168),
              v13,
              1);
            *(_QWORD *)(v13 + 112) = 0LL;
            if ( *v139 && (int)NtfsSetDesiredStorageClass(a1, v71, (__int64)v139) >= 0 )
              *(_DWORD *)(v13 + 216) |= 0x1000000u;
            NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 120), 0LL, 0LL, 0LL);
            v42 = *(_WORD **)(v13 + 120);
            if ( *v42 == 1795 && !v42[316] && *(_WORD *)(a3 + 632) )
              NtfsUpdateNormalizedName(a1, a3, (__int64)v42, (unsigned __int8 *)v125, 0);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1, v80, (__int64)v42);
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( (*(_DWORD *)(v13 + 172) & 0x40) == 0 )
            {
              v81 = *(_QWORD *)(v13 + 232);
              if ( !v81 || (*(_WORD *)(v81 + 2) & 0x400) == 0 )
                NtfsReportDirNotify(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v13 + 128) + 72LL),
                  *(_QWORD *)v130,
                  *(_QWORD *)(v13 + 128) + 16,
                  *(unsigned __int16 *)(*(_QWORD *)(v13 + 128) + 32LL),
                  0LL,
                  (v104 != 0) + 1,
                  1,
                  *(_QWORD *)(a3 + 168));
            }
            *(_DWORD *)(v44 + 168) = 0;
            if ( !*(_DWORD *)(v13 + 92)
              || (*(_DWORD *)(v13 + 172) & 0x200000) != 0
              || (v110 & 0x20000) != 0
              || (*(_BYTE *)(*(_QWORD *)(v131 + 208) + 65LL) & 3) == 2
              || *(_QWORD *)(a1 + 360) )
            {
              v82 = v113;
              v16 = v119;
            }
            else
            {
              v82 = v113;
              if ( (*(_BYTE *)(v113 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v113 + 40) + 88LL) + 5032LL,
                  *(unsigned int *)(v113 + 200),
                  v113);
                *(_DWORD *)(v82 + 200) = 0;
                *(_DWORD *)(v82 + 4) &= ~0x20u;
              }
              v16 = v119;
              NtfsInsertPrefixHashEntry(v119 + 5032, v82, *(unsigned int *)(v13 + 92), *(unsigned int *)(v13 + 88));
            }
            if ( !*(_QWORD *)(v13 + 200) )
              NtfsInsertPrefix(v82, *(unsigned int *)(v13 + 172));
            *((_QWORD *)Irp + 7) = 2LL;
          }
          goto LABEL_237;
        }
        if ( !_InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL) + 132LL),
                4,
                4) )
        {
          Lcb = v113;
          v131 = v113;
          v44 = *(_QWORD *)v109;
          v65 = *(_QWORD *)&v108[1];
          goto LABEL_179;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 665532LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 665532LL);
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 665087LL);
  *(_DWORD *)&v105[7] = -1073741790;
LABEL_237:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v140 + 24));
  if ( (*(_DWORD *)(v13 + 172) & 0x80u) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 160) + 168LL), (__int64)v42);
    *(_DWORD *)(v13 + 172) &= ~0x80u;
  }
  if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
    ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
  if ( v117 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 728));
    RemoveReferenceSharedSecurityUnsafe(&v117);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 728));
  }
  if ( *(int *)&v105[7] < 0 )
  {
    v83 = (PVOID *)v132;
    if ( *v132 )
    {
      NtfsCleanupIndexContext(a1, *v132);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v83);
      *v83 = 0LL;
    }
    if ( *(_QWORD *)(v13 + 120) && *(_QWORD *)(v13 + 128) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL), *(_QWORD *)v109);
    if ( v118 )
      NtfsDereferenceQuotaControlBlock(v16, &v118, 0LL);
    v84 = *(_QWORD *)v109;
    if ( *(_QWORD *)v109 )
    {
      *(_DWORD *)(*(_QWORD *)v109 + 4LL) &= ~8u;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      *(_DWORD *)(v84 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v85, *(_QWORD *)(a1 + 64));
      *(_DWORD *)(a1 + 12) |= 0x20u;
      v86 = 0LL;
      for ( i = v84; ; i = *(_QWORD *)v109 )
      {
        *(_QWORD *)&v108[1] = NtfsGetNextChildScb(i, v86, 1);
        if ( !*(_QWORD *)&v108[1] )
        {
          *(_QWORD *)(v13 + 120) = 0LL;
          _InterlockedAdd((volatile signed __int32 *)(a3 + 192), 1u);
          NtfsTeardownStructures(a1, *(__int64 *)v109, 0LL, v105[0], &v105[5]);
          if ( v105[5] )
          {
            *(_QWORD *)v109 = 0LL;
            v113 = 0LL;
          }
          else if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFD, 666177LL);
          }
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 192));
          goto LABEL_306;
        }
        if ( *(_BYTE *)(*(_QWORD *)&v108[1] + 444LL) || (*(_DWORD *)(*(_QWORD *)&v108[1] + 496LL) & 1) != 0 )
          *(_QWORD *)(*(_QWORD *)&v108[1] + 448LL) = 0LL;
        v88 = *(_QWORD *)&v108[1];
        *(_QWORD *)(*(_QWORD *)&v108[1] + 24LL) = 0LL;
        v89 = *(_DWORD *)(v88 + 184);
        if ( (v89 & 0x20000) != 0 && *(__int64 *)(v88 + 32) < 0 )
        {
          v90 = *(_QWORD *)(v88 + 448);
          if ( v90 > 0 )
            v90 = 0LL;
          if ( v90 > *(_QWORD *)(v88 + 40) )
            break;
        }
LABEL_284:
        *(_QWORD *)(*(_QWORD *)&v108[1] + 32LL) = 0LL;
        if ( (*(_DWORD *)(v88 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 666133LL);
        v95 = *(_DWORD *)(v88 + 184);
        if ( (v95 & 0x20000) != 0 )
        {
          v96 = *(_QWORD *)&v108[1];
          v97 = *(_QWORD *)(*(_QWORD *)&v108[1] + 448LL);
          if ( v97 < 0 )
          {
            v98 = (*(_DWORD *)(v88 + 184) & 0x200) == 0;
            goto LABEL_295;
          }
          if ( *(__int64 *)(*(_QWORD *)&v108[1] + 40LL) > 0
            && (!*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v108[1] + 272LL) + 16LL) || v97 > 0) )
          {
            if ( (v95 & 0x200) != 0 )
            {
              v98 = v97 == 0;
LABEL_295:
              if ( !v98 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 666133LL);
            }
            *(_QWORD *)(v96 + 448) = 0LL;
          }
        }
        v99 = *(_QWORD *)&v108[1];
        *(_QWORD *)(*(_QWORD *)&v108[1] + 40LL) = 0LL;
        *(_DWORD *)(v99 + 496) |= 0x40u;
        v86 = v99;
      }
      if ( (v89 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 666132LL);
      v91 = *(_DWORD *)(v88 + 184);
      if ( (v91 & 0x20000) != 0 )
      {
        v92 = *(_QWORD *)(v88 + 448);
        if ( v92 < v90 )
        {
          v93 = (*(_DWORD *)(v88 + 184) & 0x200) == 0;
          goto LABEL_279;
        }
        if ( *(_QWORD *)(v88 + 40) > v90 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v108[1] + 272LL) + 16LL) )
          {
            v94 = (v90 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v94 < v92 )
            {
              if ( (v91 & 0x200) != 0 && v92 != v94 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 666132LL);
              *(_QWORD *)(v88 + 448) = v94;
            }
            goto LABEL_283;
          }
          if ( (v91 & 0x200) == 0 )
            goto LABEL_282;
          v93 = v92 == v90;
LABEL_279:
          if ( !v93 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 666132LL);
LABEL_282:
          *(_QWORD *)(v88 + 448) = v90;
        }
      }
LABEL_283:
      *(_QWORD *)(v88 + 40) = v90;
      goto LABEL_284;
    }
  }
LABEL_306:
  v100 = *(_QWORD *)v109;
  if ( *(_QWORD *)v109 && v113 )
  {
    *v141 = v113;
    *(_QWORD *)(v13 + 112) = v100;
  }
  if ( NtfsStatusDebugFlags && *(_DWORD *)&v105[7] )
    NtfsStatusTraceAndDebugInternal(0LL, *(unsigned __int32 *)&v105[7], 666223LL);
  return *(unsigned int *)&v105[7];
}
