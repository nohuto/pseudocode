/*
 * XREFs of NtfsCreateNewFile @ 0x1C00EB2F0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsSetDesiredStorageClass @ 0x1C0040ECC (NtfsSetDesiredStorageClass.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AD134 (TxfGetCurrentFileInfo.c)
 *     NtfsAddEa @ 0x1C00AE260 (NtfsAddEa.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C6F40 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C7A00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCreateIndex @ 0x1C00EA3A0 (NtfsCreateIndex.c)
 *     NtfsInsertHashEntry @ 0x1C00EA9A0 (NtfsInsertHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00EAAC4 (NtfsInsertPrefix.c)
 *     NtfsAssignSecurity @ 0x1C00EAC5C (NtfsAssignSecurity.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00EB148 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00EB180 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00EE920 (TxfSetupTransactionContextForCreate.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00EE9B0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EEF0C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfUseCurrentFileInfo @ 0x1C013CD30 (TxfUseCurrentFileInfo.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfGetTransFileInfo @ 0x1C0167E4C (TxfGetTransFileInfo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0167FC0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DEE80 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01E4674 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01FD870 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        _WORD *a5,
        UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        const UNICODE_STRING **a11)
{
  __int64 v13; // r14
  unsigned __int8 v14; // r12
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r13
  __int64 result; // rax
  char v19; // di
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  int v24; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _DWORD *v28; // rbx
  int v29; // ecx
  int v30; // edx
  int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  _DWORD *v34; // r15
  __int64 v35; // rbx
  int v36; // ebx
  int v37; // ebx
  int v38; // r9d
  __int64 v39; // rax
  volatile signed __int32 *v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // r9d
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rbx
  PIRP v48; // r15
  int v49; // edi
  __int64 v50; // r13
  _DWORD *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r9
  __int64 v55; // rcx
  char v56; // al
  int v57; // ebx
  unsigned __int8 v58; // r15
  int v59; // edx
  int v60; // r9d
  __int64 v61; // rcx
  unsigned __int8 v62; // r8
  __int16 v63; // dx
  char v64; // al
  _QWORD *v65; // rbx
  _BYTE *v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  int v69; // ebx
  __int16 v70; // cx
  __int64 v71; // rcx
  __int16 v72; // cx
  __int64 v73; // r8
  const UNICODE_STRING *Lcb; // r15
  __int16 v75; // dx
  int v76; // eax
  int v77; // r9d
  int v78; // ecx
  __int64 v79; // rbx
  __int64 v80; // rcx
  _BYTE *v81; // r8
  char v82; // di
  _BYTE *v83; // r9
  _BYTE *v84; // rdx
  unsigned __int8 v85; // bl
  __int64 v86; // rdx
  UNICODE_STRING *v87; // rdx
  __int64 v88; // rbx
  __int64 v89; // rdi
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rbx
  __int64 v93; // rax
  int v94; // ebx
  _FILE_FULL_EA_INFORMATION *v95; // r9
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // r15
  int v100; // r9d
  __int64 v101; // rbx
  __int64 v102; // rax
  __int64 v103; // rbx
  __int64 v104; // rax
  _WORD *v105; // r8
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int64 v109; // rax
  int v110; // edi
  int v111; // r15d
  _DWORD *PoolWithTag; // rax
  __int64 v113; // rdx
  PVOID *v114; // rbx
  __int64 v115; // r9
  __int64 v116; // rbx
  __int64 v117; // rcx
  __int64 v118; // rbx
  int v119; // eax
  __int64 v120; // rdi
  int v121; // r8d
  signed __int64 v122; // rdx
  signed __int64 v123; // r15
  int v124; // edx
  __int64 v125; // rdi
  __int64 v126; // rcx
  bool v127; // zf
  __int64 v128; // rbx
  __int64 v129; // rbx
  __int64 v130; // rbx
  unsigned int v131; // ebx
  int Data; // [rsp+30h] [rbp-358h]
  int v133; // [rsp+38h] [rbp-350h]
  __int64 v134; // [rsp+38h] [rbp-350h]
  int v135; // [rsp+40h] [rbp-348h]
  unsigned __int8 v136; // [rsp+80h] [rbp-308h] BYREF
  char v137; // [rsp+81h] [rbp-307h] BYREF
  unsigned __int8 v138; // [rsp+82h] [rbp-306h]
  char v139; // [rsp+83h] [rbp-305h]
  char v140[4]; // [rsp+84h] [rbp-304h] BYREF
  int OwnerSecurityDescriptor; // [rsp+88h] [rbp-300h]
  char v142; // [rsp+8Ch] [rbp-2FCh]
  unsigned __int8 v143; // [rsp+8Dh] [rbp-2FBh]
  char v144; // [rsp+8Eh] [rbp-2FAh]
  unsigned __int8 v145; // [rsp+8Fh] [rbp-2F9h] BYREF
  int v146[2]; // [rsp+90h] [rbp-2F8h]
  char v147; // [rsp+98h] [rbp-2F0h] BYREF
  char v148; // [rsp+99h] [rbp-2EFh]
  __int64 v149; // [rsp+A0h] [rbp-2E8h]
  __int64 v150; // [rsp+A8h] [rbp-2E0h]
  int v151; // [rsp+B0h] [rbp-2D8h] BYREF
  __int64 v152; // [rsp+B8h] [rbp-2D0h]
  PIRP Irp; // [rsp+C0h] [rbp-2C8h]
  int v154; // [rsp+C8h] [rbp-2C0h]
  __int64 MftRecord; // [rsp+D0h] [rbp-2B8h] BYREF
  const UNICODE_STRING *v156; // [rsp+D8h] [rbp-2B0h]
  PVOID Bcb; // [rsp+E0h] [rbp-2A8h] BYREF
  BOOLEAN OwnerDefaulted[8]; // [rsp+E8h] [rbp-2A0h] BYREF
  __int64 v159; // [rsp+F0h] [rbp-298h] BYREF
  _DWORD *v160; // [rsp+F8h] [rbp-290h] BYREF
  __int64 v161; // [rsp+100h] [rbp-288h] BYREF
  UNICODE_STRING *Name; // [rsp+108h] [rbp-280h]
  int v163; // [rsp+110h] [rbp-278h] BYREF
  int v164; // [rsp+114h] [rbp-274h]
  unsigned __int8 *v165; // [rsp+118h] [rbp-270h]
  __int64 v166; // [rsp+120h] [rbp-268h]
  ULONG DataLength; // [rsp+128h] [rbp-260h] BYREF
  __int64 v168; // [rsp+12Ch] [rbp-25Ch] BYREF
  _QWORD *v169; // [rsp+138h] [rbp-250h]
  __int64 v170; // [rsp+140h] [rbp-248h]
  _WORD *v171; // [rsp+148h] [rbp-240h]
  __int64 v172; // [rsp+150h] [rbp-238h] BYREF
  const UNICODE_STRING *v173; // [rsp+158h] [rbp-230h]
  __int64 *v174; // [rsp+160h] [rbp-228h]
  __int64 *v175; // [rsp+168h] [rbp-220h]
  __int64 v176; // [rsp+170h] [rbp-218h]
  __int64 v177; // [rsp+178h] [rbp-210h]
  __int64 v178; // [rsp+180h] [rbp-208h] BYREF
  PVOID P; // [rsp+188h] [rbp-200h]
  PSID Owner[2]; // [rsp+190h] [rbp-1F8h] BYREF
  __int64 v181; // [rsp+1A0h] [rbp-1E8h] BYREF
  LONGLONG v182; // [rsp+1A8h] [rbp-1E0h] BYREF
  _BYTE *v183; // [rsp+1B0h] [rbp-1D8h]
  _WORD *v184; // [rsp+1B8h] [rbp-1D0h]
  const UNICODE_STRING **v185; // [rsp+1C0h] [rbp-1C8h]
  __int64 v186; // [rsp+1C8h] [rbp-1C0h]
  __int64 v187; // [rsp+1D0h] [rbp-1B8h]
  __int64 v188; // [rsp+1D8h] [rbp-1B0h]
  char v189[8]; // [rsp+1E0h] [rbp-1A8h] BYREF
  _BYTE v190[2]; // [rsp+1E8h] [rbp-1A0h] BYREF
  __int16 v191; // [rsp+1EAh] [rbp-19Eh]
  char *v192; // [rsp+1F0h] [rbp-198h]
  LONGLONG v193[3]; // [rsp+1F8h] [rbp-190h] BYREF
  _BYTE v194[96]; // [rsp+210h] [rbp-178h] BYREF
  _BYTE ShortName[112]; // [rsp+270h] [rbp-118h] BYREF
  _BYTE v196[73]; // [rsp+2E0h] [rbp-A8h] BYREF
  char v197; // [rsp+330h] [rbp-58h] BYREF

  v165 = a4;
  v150 = a3;
  Irp = a2;
  v170 = a1;
  v187 = a3;
  v171 = a5;
  Name = a6;
  v172 = (__int64)a7;
  v175 = a9;
  v186 = (__int64)a9;
  v13 = a10;
  v177 = a10;
  v185 = a11;
  v188 = (__int64)a11;
  Bcb = 0LL;
  v156 = 0LL;
  v149 = 0LL;
  v161 = 0LL;
  v160 = 0LL;
  v140[0] = 0;
  v148 = 0;
  v139 = 0;
  v136 = 0;
  v144 = 0;
  v142 = 0;
  v143 = 0;
  v14 = 0;
  v138 = 0;
  v169 = 0LL;
  memset(&ShortName[2], 0, 0x6EuLL);
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v15 = *(unsigned int *)(a10 + 172);
  v16 = 0;
  if ( (v15 & 1) != 0 )
    v16 = 0x20000;
  v151 = v16;
  v17 = *(_QWORD *)(a3 + 176);
  v152 = v17;
  v176 = v17;
  result = NtfsCheckValidAttributeAccess(
             v15,
             *(_QWORD *)(a10 + 192),
             v17,
             0LL,
             (PCUNICODE_STRING *)&v172,
             (unsigned int *)&a8,
             v15,
             &v151,
             &v137);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v19 = v137;
  if ( v137 )
  {
    if ( (*(_WORD *)(*(_QWORD *)(v13 + 192) + 24LL) & 0x100) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v20 = 664867LL;
LABEL_365:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v21 = *(_QWORD *)(v13 + 232);
    if ( v21 && (*(_BYTE *)(v21 + 2) & 0xD) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v20 = 664880LL;
        goto LABEL_365;
      }
      return 3221225485LL;
    }
  }
  v22 = *(_QWORD *)(v13 + 192);
  if ( (*(_DWORD *)(v22 + 16) & 0x1000) != 0 && (*(_BYTE *)(v22 + 24) & 1) != 0 && (*(_BYTE *)(v22 + 2) & 0x40) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 664892LL);
    return 3221225761LL;
  }
  v23 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v23 + 160) & 0x10000000) != 0 )
  {
    if ( !*(_QWORD *)(v23 + 304)
      || (unsigned int)TxfUseCurrentFileInfo(a1, *(_QWORD *)(a3 + 168), 1LL, *(_QWORD *)(v13 + 200)) )
    {
      v24 = *(_DWORD *)(v23 + 160);
      v163 = v24;
    }
    else
    {
      TxfGetTransFileInfo(v23, &v163, v189);
      LOWORD(v24) = v163;
    }
    if ( (v24 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 112), 0, 1u, *(_QWORD *)(v13 + 200));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo, v26) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 664913LL);
        return 3221226113LL;
      }
    }
  }
  v27 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v27 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v17 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v27 + 160) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v27 + 288) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664943LL);
      return 3221225506LL;
    }
    v14 = v138;
    v19 = v137;
  }
  if ( (*(_DWORD *)(v17 + 24) & 0x40000) != 0 && (*(_WORD *)(a3 + 444) & 0x40FF) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 664957LL);
    return 3221226650LL;
  }
  v28 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 8LL) + 8LL);
  v193[1] = (LONGLONG)v28;
  v29 = 4;
  if ( !v19 )
    v29 = 2;
  v164 = v29;
  v30 = v28[4];
  if ( (v30 & 0x1000000) != 0 )
  {
    v29 |= 0x1000000u;
    v164 = v29;
  }
  if ( (v28[3] & 4) != 0 )
  {
    v28[5] |= v30 & 0xFEFFFFFF;
    v28[4] &= ~v28[5];
    v29 = 0;
    v164 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD **)(a3 + 168), 0LL, (__int64)Irp, v29, 1);
  v28[5] |= v28[4];
  v31 = v28[5];
  if ( (v31 & 0x2000000) != 0 )
  {
    v32 = v31 | 0x1F01FF;
    v28[5] = v32;
    v28[5] = v32 & 0xFDFFFFFF;
  }
  v28[4] = 0;
  v34 = (_DWORD *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
  v160 = v34;
  v35 = v150;
  v184 = (_WORD *)(v150 + 640);
  if ( !*(_WORD *)(v150 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v150 + 168), v150, 0, 0LL, 0LL, v150 + 640);
  LOBYTE(v33) = 1;
  TxfSetupTransactionContextForCreate(a1, v13, v33, *(_QWORD *)(v35 + 168));
  if ( (*(_DWORD *)(v13 + 172) & 0x400000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665085LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665086LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665086LL);
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v36 = *(_DWORD *)(*(_QWORD *)(v35 + 168) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v36 & 0x40000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665120LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665120LL);
    }
    v35 = v150;
  }
  *(_DWORD *)(a1 + 396) |= 6u;
  if ( !v19 && *(int *)(v17 + 4) >= 0 && (*(_DWORD *)(v13 + 172) & 0x20) != 0 )
  {
    DataLength = 80;
    if ( FsRtlFindInTunnelCache(
           (TUNNEL *)(v17 + 4720),
           *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL),
           Name,
           (UNICODE_STRING *)ShortName,
           (UNICODE_STRING *)&ShortName[16],
           &DataLength,
           v196) )
    {
      v144 = 1;
      if ( v196[72] )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v17 + 160), 0);
        *(_DWORD *)(v13 + 172) |= 0x80u;
        *(_DWORD *)(v13 + 216) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v17 + 4512) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v34 + 7, Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v37 = OwnerSecurityDescriptor;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665203LL);
      NtfsRaiseStatusInternal(a1, v37, 0, 0, 665203LL);
    }
    if ( !Owner[0] )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665208LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665208LL);
    }
    HIDWORD(v168) = NtfsGetOwnerId(a1, Owner[0]);
    v161 = NtfsInitializeQuotaControlBlock(v17, HIDWORD(v168));
    NtfsAcquireQuotaControl(a1, v161);
  }
  MftRecord = NtfsAllocateMftRecord(a1);
  LOBYTE(v38) = 1;
  NtfsPinMftRecord(a1, v17, (unsigned int)&MftRecord, v38, (__int64)&Bcb, (__int64)&v159, (__int64)&v181);
  HIWORD(MftRecord) = *(_WORD *)(v159 + 16);
  if ( !HIWORD(MftRecord) )
    HIWORD(MftRecord) = 1;
  v39 = *(_QWORD *)(v35 + 168);
  v40 = *(volatile signed __int32 **)(v39 + 288);
  if ( !v40 )
    v40 = *(volatile signed __int32 **)(*(_QWORD *)(v39 + 88) + 6304LL);
  v41 = NtfsCreateFcb(
          a1,
          v17,
          v40,
          MftRecord,
          (v19 != 0 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v13 + 192) + 2LL) & 2) != 0) + 36),
          &v168);
  v149 = v41;
  v42 = v14;
  if ( (v168 & 4) != 0 )
    v42 = 1LL;
  v138 = v42;
  if ( (v168 & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665288LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665288LL);
  }
  if ( (v168 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v42, (struct _ERESOURCE *)v17);
    _InterlockedDecrement((volatile signed __int32 *)(v41 + 28));
    NtfsReleaseFcbTable(v43, (struct _ERESOURCE *)v17);
    v138 = 0;
    v149 = 0LL;
    if ( *(int *)(a1 + 16) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665320, v44, (__int64)&MftRecord, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A26E8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665320LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&MftRecord, 0, 665320LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665336, v44, (__int64)&MftRecord, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A26F8LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665341LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665341LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v41, 0LL, 4);
  NtfsAcquireFcbTableShared(v45, (struct _ERESOURCE *)v17);
  _InterlockedDecrement((volatile signed __int32 *)(v41 + 28));
  NtfsReleaseFcbTable(v46, (struct _ERESOURCE *)v17);
  v138 = 0;
  v47 = v149;
  v166 = v149;
  NtfsVerifyFileRecordIsNotInUse(a1, v149, v159, &MftRecord, 0);
  NtfsInitializeMftRecord(a1, v17, (__int64)&MftRecord, v159, (__int64)Bcb, v137);
  *(_WORD *)(v159 + 22) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v47 + 24));
  v148 = 1;
  v48 = Irp;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 200) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665410LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_289;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 192) + 16LL) & 0x200) != 0 || (v49 = v151, (v151 & 2) == 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665404LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_289;
    }
  }
  else
  {
    v49 = v151;
  }
  v50 = v149;
  v174 = (__int64 *)(v149 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v149 + 88) + 104LL) )
  {
    v51 = v160;
    *(_DWORD *)(v149 + 256) = v160[3];
    *(_QWORD *)(v50 + 192) = v51;
    v160 = 0LL;
  }
  v52 = v161;
  if ( v161 )
  {
    *(_DWORD *)(v50 + 248) = HIDWORD(v168);
    *(_QWORD *)(v50 + 200) = v52;
    v161 = 0LL;
  }
  v53 = v150;
  v54 = *(_QWORD *)(v150 + 168);
  if ( (*(_DWORD *)(v54 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v54, 0LL, 0LL);
  v183 = (_BYTE *)(v50 + 216);
  *(_QWORD *)(v50 + 216) = *(_QWORD *)(*(_QWORD *)(v53 + 168) + 216LL);
  *(_WORD *)(*(_QWORD *)(v13 + 192) + 24LL) &= ~0x2000u;
  *(_WORD *)(*(_QWORD *)(v13 + 192) + 24LL) |= *(_WORD *)(*(_QWORD *)(v53 + 168) + 160LL) & 0x2000;
  if ( !*(_BYTE *)(v53 + 444) )
    goto LABEL_134;
  v55 = *(_QWORD *)(v13 + 192);
  if ( (*(_DWORD *)(v55 + 16) & 0x8000) != 0 || (*(_BYTE *)(v55 + 2) & 2) != 0 || (dword_1C00841F0 & 0x400) != 0 )
    goto LABEL_134;
  v56 = 0;
  v147 = 0;
  if ( (dword_1C00841F0 & 0x80u) != 0 && qword_1C00842B0 && a8 != 160 && byte_1C00842E8 )
  {
    v178 = 0LL;
    P = 0LL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 112), 0, 0, 0LL, 0LL, (__int64)&v178);
    if ( P )
    {
      v57 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, __int64 *, char *))qword_1C00842B0)(
              *(_QWORD *)(v13 + 192),
              v48,
              0LL,
              &v178,
              &v147);
      ExFreePoolWithTag(P, 0);
      if ( v57 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v57, 665541LL);
        NtfsRaiseStatusInternal(a1, v57, 0, 0, 665541LL);
      }
      v53 = v150;
    }
    v56 = v147;
  }
  if ( v56 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 192) + 16LL) |= 0x8000u;
LABEL_134:
    v58 = v142;
    goto LABEL_135;
  }
  v58 = 1;
  v142 = 1;
LABEL_135:
  v154 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 192) + 24LL);
  v59 = *(_DWORD *)(*(_QWORD *)(v53 + 168) + 160LL);
  v60 = v59 & 0x20000 | v154;
  v154 = v60;
  v61 = *(_QWORD *)(v13 + 232);
  if ( v61 && (*(_BYTE *)(v61 + 2) & 0x20) != 0 && (*(_DWORD *)(v61 + 40) & 0x180000) != 0 )
  {
    v60 |= *(_DWORD *)(v61 + 40) & 0x180000;
    v154 = v60;
    v62 = v137;
  }
  else
  {
    v62 = v137;
    if ( v137 || (v59 & 0x180000) != 0x100000 )
    {
      v60 |= v59 & 0x180000;
      v154 = v60;
    }
  }
  if ( !v61 )
    goto LABEL_151;
  if ( (*(_BYTE *)(v61 + 2) & 0x20) != 0 )
  {
    v60 |= *(_DWORD *)(v61 + 40) & 0x400000;
    v154 = v60;
  }
  v63 = *(_WORD *)(v61 + 2);
  if ( (v63 & 1) != 0 )
  {
    v64 = v143;
    if ( (*(_DWORD *)(v152 + 24) & 0x40000) == 0 )
      v64 = 1;
    v143 = v64;
  }
  if ( (v63 & 0x10) != 0 )
  {
    v65 = *(_QWORD **)(v61 + 32);
    v169 = v65;
  }
  else
  {
LABEL_151:
    v65 = v169;
  }
  v66 = v196;
  if ( !v144 )
    v66 = 0LL;
  NtfsInitializeFcbAndStdInfo(a1, v50, v62, 0, v58, v143, v60, v133, (__int64)v66, (__int64)v65);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v50,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
    goto LABEL_287;
  v67 = *(_QWORD *)(v13 + 232);
  if ( v67 )
  {
    if ( (*(_BYTE *)(v67 + 2) & 0x10) != 0 )
    {
      if ( v65[1] == -1LL )
      {
        v49 |= 0x40u;
        v151 = v49;
      }
      if ( v65[2] == -1LL )
      {
        v49 |= 0x10u;
        v151 = v49;
      }
      if ( v65[3] == -1LL )
      {
        v49 |= 0x20u;
        v151 = v49;
      }
      *(_WORD *)(v67 + 4) |= 0x10u;
    }
    v68 = *(_QWORD *)(v13 + 232);
    if ( (*(_BYTE *)(v68 + 2) & 0x20) != 0 )
      *(_WORD *)(v68 + 4) |= 0x20u;
  }
  if ( v137 )
  {
    v69 = v150;
    v72 = v58 ? (unsigned __int8)*(_WORD *)(v150 + 444) : 0;
    NtfsCreateIndex(a1, v50, 48, 1, *(_DWORD *)(v152 + 344), *(_BYTE *)(v152 + 340), 0LL, v72, 1, 0);
  }
  else
  {
    if ( (v49 & 2) != 0 )
    {
      v69 = v150;
    }
    else
    {
      Owner[1] = (PSID)*(int *)(*v174 + 352);
      if ( *(_QWORD *)(v50 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 1);
      memset(v194, 0, 0x58uLL);
      v139 = 1;
      v69 = v150;
      v70 = v58 ? (unsigned __int8)*(_WORD *)(v150 + 444) : 0;
      LOBYTE(v135) = 0;
      LOWORD(Data) = v70;
      NtfsCreateAttributeWithValue(a1, v50, 128LL, 0LL, 0LL, 0, Data, 0LL, v135, v194);
      NtfsCleanupAttributeContext(v71, v194);
      v139 = 0;
      *(_QWORD *)(v50 + 144) = 0LL;
      *(_QWORD *)(v50 + 152) = 0LL;
      *(_DWORD *)(v13 + 216) |= 0x200000u;
    }
    v139 = 0;
  }
  Lcb = (const UNICODE_STRING *)NtfsCreateLcb(a1, v69, v50, (_DWORD)Name, 0, 0LL);
  v173 = Lcb;
  v156 = Lcb;
  if ( a8 == 160 )
  {
    if ( (*(_DWORD *)(v13 + 172) & 0x40) != 0 )
    {
      v49 |= 8u;
      v75 = 0;
    }
    else
    {
      v75 = *v171 - Name->Length;
    }
    v76 = NtfsOpenAttribute(
            a1,
            *(_QWORD *)(v13 + 192),
            v73,
            (__int64)Lcb,
            v50,
            v75,
            (const void **)&NtfsFileNameIndex,
            160,
            2,
            3,
            1,
            v49,
            0LL,
            (__int64 *)(v13 + 120),
            v13,
            (__int64 *)(v13 + 128));
  }
  else
  {
    v78 = (*(_DWORD *)(v13 + 172) & 0x40) != 0 ? 0 : (unsigned __int16)*v171 - Name->Length;
    v76 = NtfsOpenNewAttr(a1, (_DWORD)Irp, (_DWORD)Lcb, v50, v78, v172, a8, 1, v49, (__int64)&v136, v13);
  }
  OwnerSecurityDescriptor = v76;
  if ( v76 < 0 )
    goto LABEL_287;
  v79 = *(_QWORD *)(v13 + 120);
  *(_QWORD *)v146 = v79;
  if ( !v137 )
  {
    if ( (*(_DWORD *)(v79 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v79, 0LL, v77);
    v80 = *(_QWORD *)(v13 + 192);
    if ( (*(_DWORD *)(v80 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v80 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v79 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v50 + 144) = *(_QWORD *)(v79 + 456);
      *(_QWORD *)(v50 + 152) = *(_QWORD *)(v79 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v191 = 24;
    v192 = &v197;
  }
  if ( *(int *)(*(_QWORD *)(v150 + 168) + 160LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) < 0 )
      goto LABEL_205;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      goto LABEL_208;
    if ( _InterlockedCompareExchange(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v150 + 168) + 288LL) + 132LL),
           4,
           4) )
    {
LABEL_205:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 665898LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 665898LL);
    }
    Lcb = v156;
    v173 = v156;
    v50 = v149;
    v79 = *(_QWORD *)v146;
  }
LABEL_208:
  v81 = ShortName;
  v82 = v144;
  if ( !v144 )
    v81 = 0LL;
  v83 = v190;
  if ( !*(_QWORD *)(a1 + 360) )
    v83 = 0LL;
  NtfsAddLink(
    a1,
    v50,
    (__int64)v165,
    (__int64)&v136,
    (__int64)&v145,
    (__int64)&Lcb[11],
    (__int64)v83,
    (__int64)v81,
    *v175);
  if ( *(_QWORD *)(a1 + 360) )
  {
    v84 = ShortName;
    if ( !v82 )
      v84 = 0LL;
    v134 = v79;
    v85 = v145;
    TxfNewFileCreate(
      a1,
      v150,
      (_DWORD)v165,
      v145,
      (__int64)v84,
      (__int64)v190,
      (*(_DWORD *)(v13 + 172) & 0x20) != 0,
      v134,
      (__int64)&v136);
  }
  else
  {
    v86 = *(_QWORD *)(v50 + 288);
    if ( v86 != *(_QWORD *)(*(_QWORD *)(v86 + 16) + 6304LL) )
      TxfAddTxfDataAttribute(a1, v86, v50, (unsigned int)&v136, 0, 0, 0LL);
    v85 = v145;
  }
  *((_BYTE *)Lcb[13].Buffer + 65) = v85;
  v165[65] = v85;
  if ( v85 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)&Lcb[7], Lcb + 7, 0);
    v87 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v87, v87, 0);
  }
  *(_DWORD *)(v50 + 168) = 0;
  *(_DWORD *)(v50 + 4) &= ~0x10u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL) + 80LL) &= 0xFFF7CFFF;
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 128) + 4LL), 0xFF8FFFFF);
  v88 = v181;
  v89 = v149;
  NtfsAssignSecurity(a1, *(_QWORD *)(v150 + 168), (__int64)Irp, v149, v159, (__int64)Bcb, v181, &v136);
  if ( !v136 )
  {
    v90 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v152 + 48),
            (_DWORD)Bcb,
            2,
            v159,
            *(_DWORD *)(v159 + 24),
            0,
            0LL,
            0,
            v88,
            0,
            0,
            *(_DWORD *)(v152 + 352));
    *(_QWORD *)(v159 + 8) = v90;
    v136 = 1;
  }
  v91 = *(_QWORD *)(v13 + 232);
  if ( v91 && (*(_BYTE *)(v91 + 2) & 2) != 0 )
  {
    v92 = *(_QWORD *)v146;
    OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                a1,
                                (__int64)Irp,
                                *(__int64 *)v146,
                                *(_QWORD *)(v13 + 128),
                                *(unsigned __int16 *)(v91 + 6),
                                *(PREPARSE_DATA_BUFFER *)(v91 + 8));
    v93 = *(_QWORD *)(v13 + 232);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (*(_WORD *)(v93 + 2) & 0x100) == 0 )
      {
        v94 = OwnerSecurityDescriptor;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666063LL);
        NtfsRaiseStatusInternal(a1, v94, 0, 0, 666063LL);
      }
    }
    else
    {
      *(_WORD *)(v93 + 4) |= 2u;
      *(_DWORD *)(v13 + 216) |= 0x100000u;
    }
  }
  else
  {
    v92 = *(_QWORD *)v146;
  }
  v95 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
  if ( v95 )
    NtfsAddEa(a1, v152, v89, v95, *(_DWORD *)(*(_QWORD *)(v13 + 192) + 32LL), (__int64)Irp + 48);
  v96 = *(_QWORD *)(v13 + 232);
  if ( !v96 || (*(_WORD *)(v96 + 2) & 0x200) == 0 )
  {
    v97 = *(_QWORD *)(v150 + 168);
    v98 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v97 + 128) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(v97 + 4) |= 0x10u;
    *(_QWORD *)(v97 + 120) = v98;
    *(_QWORD *)(v97 + 176) = v98;
    *(_DWORD *)(v97 + 168) |= 0xA0000010;
    v89 = v149;
    v92 = *(_QWORD *)v146;
  }
  if ( (*(_DWORD *)(v50 + 4) & 4) != 0 )
  {
    v99 = *(__int64 *)(v92 + 24) >> *(_DWORD *)(*(_QWORD *)(v92 + 176) + 480LL);
    v193[2] = v99;
    NtfsPreloadAllocation(a1, v92, 0LL, v99);
    if ( !NtfsLookupLastNtfsMcbEntry(v92 + 384, &v182, v193) || v182 + 1 != v99 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666124, v100, v89 + 8, v89, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2A0CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666124LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v89 + 8, v149, 666124LL);
    }
    NtfsPrepareForCriticalIo(a1, Irp, v92, 0LL, *(_QWORD *)(v152 + 7784), 3);
    Lcb = v173;
  }
  v101 = v150;
  OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v150 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    *(_QWORD *)(v13 + 112) = v89;
    NtfsEncryptionCreateCallback(
      a1,
      (__int64)Irp,
      *(_QWORD *)(v13 + 120),
      *(_QWORD *)(v13 + 128),
      *(_QWORD *)(v101 + 168),
      v13,
      1);
    *(_QWORD *)(v13 + 112) = 0LL;
    if ( *v183 && (int)NtfsSetDesiredStorageClass(a1, v89, (__int64)v183) >= 0 )
      *(_DWORD *)(v13 + 216) |= 0x1000000u;
    v102 = *(_QWORD *)(v13 + 232);
    if ( v102 && (*(_WORD *)(v102 + 2) & 0x1000) != 0 )
    {
      v103 = (__int64)v156;
      NtfsUpdateDuplicateInfo(a1);
      *(_DWORD *)(v13 + 216) |= 0x80000000;
    }
    else
    {
      v103 = (__int64)v156;
    }
    *(_DWORD *)(v13 + 216) |= 0x100u;
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 120), *(_DWORD *)(v13 + 216), 0, 0LL, 0LL, 0LL);
    v104 = *(_QWORD *)(v13 + 232);
    if ( v104 && *(int *)(v13 + 216) < 0 )
      *(_WORD *)(v104 + 4) |= 0x800u;
    v105 = *(_WORD **)(v13 + 120);
    if ( *v105 == 1795 && !v105[320] && *v184 )
      NtfsUpdateNormalizedName(a1, v150, (__int64)v105, v165, 0);
    if ( *(_QWORD *)(a1 + 200) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v106 = *(_QWORD *)(v13 + 232);
    if ( v106 )
    {
      if ( (*(_BYTE *)(v106 + 2) & 0x10) != 0 )
      {
        **(_QWORD **)(v106 + 32) = *(_QWORD *)(v89 + 112);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 232) + 32LL) + 8LL) = *(_QWORD *)(v89 + 136);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 232) + 32LL) + 16LL) = *(_QWORD *)(v89 + 120);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 232) + 32LL) + 24LL) = *(_QWORD *)(v89 + 128);
        *(_WORD *)(*(_QWORD *)(v13 + 232) + 4LL) |= 0x100u;
      }
      v107 = *(_QWORD *)(v13 + 232);
      if ( *(_WORD *)v107 >= 0x2Cu )
      {
        *(_DWORD *)(v107 + 40) = *(_DWORD *)(v89 + 160);
        *(_WORD *)(*(_QWORD *)(v13 + 232) + 4LL) |= 0x200u;
      }
      v108 = *(_QWORD *)(v13 + 232);
      if ( *(_WORD *)v108 >= 0x38u )
      {
        *(_QWORD *)(v108 + 48) = *(_QWORD *)(v89 + 264);
        *(_WORD *)(*(_QWORD *)(v13 + 232) + 4LL) |= 0x1000u;
      }
    }
    if ( (*(_DWORD *)(v13 + 172) & 0x40) == 0 )
    {
      v109 = *(_QWORD *)(v13 + 232);
      if ( !v109 || (*(_WORD *)(v109 + 2) & 0x400) == 0 )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 128) + 72LL),
          *v174,
          (unsigned __int16 *)(*(_QWORD *)(v13 + 128) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 128) + 32LL),
          0LL,
          (v137 != 0) + 1,
          1,
          *(_QWORD *)(v150 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 216) < 0 )
    {
      *(_DWORD *)(v50 + 168) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL) + 80LL) &= 0xFFF7CFFF;
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 128) + 4LL), 0xFF8FFFFF);
      v103 = (__int64)v156;
    }
    if ( !*(_DWORD *)(v13 + 92)
      || (*(_DWORD *)(v13 + 172) & 0x200000) != 0
      || (v151 & 0x20000) != 0
      || (*((_BYTE *)Lcb[13].Buffer + 65) & 3) == 2
      || *(_QWORD *)(a1 + 360) )
    {
      v17 = v152;
    }
    else
    {
      if ( (*(_BYTE *)(v103 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 48) + 88LL) + 4968LL),
          *(unsigned int *)(v103 + 208),
          v103);
        *(_DWORD *)(v103 + 208) = 0;
        *(_DWORD *)(v103 + 4) &= ~0x20u;
      }
      v110 = *(_DWORD *)(v13 + 88);
      v111 = *(_DWORD *)(v13 + 92);
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
      v17 = v152;
      if ( PoolWithTag )
      {
        PoolWithTag[4] = v110;
        PoolWithTag[5] = v111;
        *((_QWORD *)PoolWithTag + 1) = v103;
        NtfsInsertHashEntry((unsigned int *)(v17 + 4968), v113, (__int64)PoolWithTag);
        *(_DWORD *)(v103 + 208) = v110;
        *(_DWORD *)(v103 + 4) |= 0x20u;
      }
    }
    if ( !*(_QWORD *)(v13 + 200) )
      NtfsInsertPrefix(v103, *(_DWORD *)(v13 + 172));
    *((_QWORD *)Irp + 7) = 2LL;
    goto LABEL_288;
  }
LABEL_287:
  v17 = v152;
LABEL_288:
  v47 = v166;
LABEL_289:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
  if ( (*(_DWORD *)(v13 + 172) & 0x80u) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 160) + 168LL));
    *(_DWORD *)(v13 + 172) &= ~0x80u;
  }
  if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
    ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
  if ( v160 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 728));
    RemoveReferenceSharedSecurityUnsafe(&v160);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 728));
  }
  if ( OwnerSecurityDescriptor < 0 )
  {
    v114 = (PVOID *)v175;
    if ( *v175 )
    {
      NtfsCleanupIndexContext(a1, *v175);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v114);
      *v114 = 0LL;
    }
    v115 = *(_QWORD *)(v13 + 120);
    if ( v115 && *(_QWORD *)(v13 + 128) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL), v149, v115, v13 + 128);
    if ( v161 )
      NtfsDereferenceQuotaControlBlock(v17, &v161, 0LL);
    v116 = v149;
    if ( v149 )
    {
      *(_DWORD *)(v149 + 4) &= ~8u;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      *(_DWORD *)(v116 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v117, *(struct _ERESOURCE **)(a1 + 64));
      *(_DWORD *)(a1 + 12) |= 0x20u;
      *(_QWORD *)v146 = NtfsGetNextChildScb(v116, 0LL, 1);
      if ( *(_QWORD *)v146 )
      {
        while ( 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v146 + 444LL) || (*(_DWORD *)(*(_QWORD *)v146 + 496LL) & 1) != 0 )
            *(_QWORD *)(*(_QWORD *)v146 + 448LL) = 0LL;
          v118 = *(_QWORD *)v146;
          *(_QWORD *)(*(_QWORD *)v146 + 24LL) = 0LL;
          v119 = *(_DWORD *)(v118 + 184);
          if ( (v119 & 0x20000) != 0 && *(__int64 *)(v118 + 32) < 0 )
          {
            v120 = *(_QWORD *)(v118 + 448);
            if ( v120 > 0 )
              v120 = 0LL;
            if ( v120 > *(_QWORD *)(v118 + 40) )
              break;
          }
LABEL_337:
          *(_QWORD *)(*(_QWORD *)v146 + 32LL) = 0LL;
          if ( (*(_DWORD *)(v118 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666574LL);
          v124 = *(_DWORD *)(v118 + 184);
          if ( (v124 & 0x20000) == 0 )
            goto LABEL_352;
          v125 = *(_QWORD *)v146;
          v126 = *(_QWORD *)(*(_QWORD *)v146 + 448LL);
          if ( v126 < 0 )
          {
            v127 = (*(_DWORD *)(v118 + 184) & 0x200) == 0;
LABEL_348:
            if ( !v127 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666574LL);
            goto LABEL_351;
          }
          if ( *(__int64 *)(*(_QWORD *)v146 + 40LL) <= 0
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v146 + 272LL) + 16LL) && v126 <= 0 )
          {
            goto LABEL_352;
          }
          if ( (v124 & 0x200) != 0 )
          {
            v127 = v126 == 0;
            goto LABEL_348;
          }
LABEL_351:
          *(_QWORD *)(v125 + 448) = 0LL;
LABEL_352:
          v128 = *(_QWORD *)v146;
          *(_QWORD *)(*(_QWORD *)v146 + 40LL) = 0LL;
          *(_DWORD *)(v128 + 496) |= 0x40u;
          *(_QWORD *)v146 = NtfsGetNextChildScb(v149, v128, 1);
          if ( !*(_QWORD *)v146 )
            goto LABEL_353;
        }
        if ( (v119 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666573LL);
        v121 = *(_DWORD *)(v118 + 184);
        if ( (v121 & 0x20000) != 0 )
        {
          v122 = *(_QWORD *)(v118 + 448);
          if ( v122 >= v120 )
          {
            if ( *(_QWORD *)(v118 + 40) <= v120 )
              goto LABEL_336;
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v146 + 272LL) + 16LL) )
            {
              v123 = (v120 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v123 < v122 )
              {
                if ( (v121 & 0x200) != 0 && v122 != v123 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666573LL);
                *(_QWORD *)(v118 + 448) = v123;
              }
              goto LABEL_336;
            }
            if ( (v121 & 0x200) != 0 && v122 != v120 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666573LL);
          }
          else if ( (v121 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666573LL);
            *(_QWORD *)(v118 + 448) = v120;
            goto LABEL_336;
          }
          *(_QWORD *)(v118 + 448) = v120;
        }
LABEL_336:
        *(_QWORD *)(v118 + 40) = v120;
        goto LABEL_337;
      }
LABEL_353:
      *(_QWORD *)(v13 + 120) = 0LL;
      v129 = v150;
      _InterlockedIncrement((volatile signed __int32 *)(v150 + 192));
      NtfsTeardownStructures(a1, v149, 0LL, v136, v140);
      if ( v140[0] )
      {
        v149 = 0LL;
        v156 = 0LL;
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967293LL, 666618LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v129 + 192));
    }
  }
  v130 = v149;
  if ( v149 && v156 )
  {
    *v185 = v156;
    *(_QWORD *)(v13 + 112) = v130;
  }
  v131 = OwnerSecurityDescriptor;
  if ( (_BYTE)NtfsStatusDebugFlags && OwnerSecurityDescriptor )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 666664LL);
  return v131;
}
