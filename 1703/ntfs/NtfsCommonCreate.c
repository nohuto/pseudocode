/*
 * XREFs of NtfsCommonCreate @ 0x1C00C7F50
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00C6ED0 (NtfsCommonCreateCallout.c)
 *     NtfsCommonQueryOpen @ 0x1C010FAB8 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsRemoveFromFileRecordCache @ 0x1C0003D3C (NtfsRemoveFromFileRecordCache.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddScbToFspClose @ 0x1C00075E0 (NtfsAddScbToFspClose.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsFindRollbackStructByType @ 0x1C0009A00 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0013BA0 (NtfsSetCcbAccessFlags.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfGetWriteLockTransaction @ 0x1C0029724 (TxfGetWriteLockTransaction.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BA4 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0039EC4 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C003A034 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     WPP_SF_qDdqZ @ 0x1C003FAB4 (WPP_SF_qDdqZ.c)
 *     NtfsCompleteLargeAllocation @ 0x1C009FDC4 (NtfsCompleteLargeAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsTelemetryCreateFile @ 0x1C00C5B38 (NtfsTelemetryCreateFile.c)
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     TxfGetCurrentFileInfo @ 0x1C00E37E0 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsExpandHashTable @ 0x1C00EFF64 (NtfsExpandHashTable.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsInsertNameLink @ 0x1C00F0E4C (NtfsInsertNameLink.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsQueryInformationForCreate @ 0x1C0106254 (NtfsQueryInformationForCreate.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0112F38 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C0113000 (TxfUseCurrentFileInfo.c)
 *     NtfsTelemetryNamedStreams @ 0x1C01187FC (NtfsTelemetryNamedStreams.c)
 *     NtfsLookupObjectId @ 0x1C011A868 (NtfsLookupObjectId.c)
 *     TxfCheckPathComponent @ 0x1C01546B8 (TxfCheckPathComponent.c)
 *     TxfGetTransFileInfo @ 0x1C0159D90 (TxfGetTransFileInfo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C015AEDC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsTelemetryTxf @ 0x1C015BDA8 (NtfsTelemetryTxf.c)
 *     NtfsCompleteCreateRequest @ 0x1C01A94D4 (NtfsCompleteCreateRequest.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // r12
  _OWORD *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  __int128 v13; // xmm0
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int *v17; // rsi
  int v18; // eax
  __int64 *v19; // rdi
  unsigned __int8 v20; // dl
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  _WORD *v28; // rax
  int StartingNode; // eax
  int NewFile; // ebx
  _UNICODE_STRING v31; // xmm6
  unsigned __int16 *v32; // r14
  __int64 v33; // rbx
  int v34; // ecx
  PSLIST_ENTRY Scb; // rax
  __int64 v36; // rdx
  int v37; // ebx
  char v38; // r10
  char v39; // si
  unsigned int v40; // r11d
  unsigned __int16 v41; // ax
  PSLIST_ENTRY v42; // rbx
  char v43; // r14
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  _WORD *v46; // rdi
  PWCH v47; // rbx
  char IndexEntry; // di
  __int64 v49; // rdi
  USHORT Length; // ax
  __int64 *v51; // rbx
  int v52; // ecx
  __int64 v53; // rbx
  int v54; // ecx
  __int64 v55; // r14
  int v56; // eax
  int v57; // ecx
  int v58; // eax
  __int64 v59; // rbx
  void *v60; // rcx
  _OWORD *v61; // rcx
  PSLIST_ENTRY v62; // rdi
  unsigned int i; // ebx
  unsigned __int64 v64; // rsi
  void *v65; // rcx
  _SLIST_ENTRY *v66; // rcx
  void *v67; // rcx
  void *v68; // rcx
  __int64 v69; // rsi
  __int64 v70; // rax
  int v71; // ebx
  int v72; // eax
  __int64 v73; // rsi
  PRTL_SPLAY_LINKS v74; // rax
  __int64 v75; // rdi
  __int64 j; // rdi
  _WORD *v77; // rcx
  _WORD *v78; // rdx
  __int64 v79; // rax
  unsigned __int16 v80; // ax
  unsigned int v81; // ebx
  unsigned int v82; // eax
  int v83; // r13d
  _DWORD *v84; // rdi
  _DWORD *PoolWithTag; // rax
  _DWORD *v86; // r14
  _DWORD *v87; // r12
  int v88; // edx
  unsigned int v89; // ecx
  _DWORD *v90; // rbx
  __int64 v91; // rdi
  unsigned __int16 *v92; // r14
  _RTL_SPLAY_LINKS *v93; // rcx
  _RTL_SPLAY_LINKS *v94; // rax
  unsigned __int16 v95; // cx
  unsigned __int16 *v96; // rbx
  char v97; // bl
  unsigned int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // rdx
  int v101; // eax
  __int16 v102; // ax
  __int16 v103; // dx
  __int16 v104; // cx
  int ReparsePointValue; // eax
  int v106; // eax
  __int64 v107; // r8
  int v108; // ecx
  int v109; // eax
  __int64 v110; // rax
  __int64 v111; // r8
  unsigned int CurrentFileInfo; // eax
  __int64 v113; // rdx
  int v114; // eax
  int v115; // eax
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v117; // rcx
  __int64 v118; // rax
  signed __int32 v119; // edx
  __int64 v120; // rdi
  __int64 v121; // rdx
  __int64 v122; // r8
  _QWORD *v123; // rax
  int v124; // eax
  _QWORD *m; // rdi
  __int64 v126; // rsi
  __int64 v127; // rax
  unsigned __int16 v128; // cx
  __int64 v129; // rax
  int v130; // eax
  __int16 v131; // cx
  __int64 v132; // r9
  int v133; // eax
  _WORD *v134; // rdx
  unsigned int v135; // eax
  void *v136; // rcx
  __int64 v137; // r8
  __int64 v138; // r8
  unsigned int v139; // eax
  int v140; // edx
  _QWORD *v141; // rsi
  __int64 v142; // r8
  __int64 v143; // rcx
  _QWORD *v144; // rax
  __int64 v145; // rax
  unsigned int v146; // ecx
  __int64 v147; // rdx
  _QWORD *v148; // rcx
  PSLIST_ENTRY v149; // rdi
  _DWORD *v150; // rdi
  __int64 v151; // rcx
  __int64 *v152; // r14
  __int64 v153; // rax
  __int64 v154; // rsi
  __int64 v155; // rsi
  unsigned __int16 *v156; // rdx
  __int64 v157; // r12
  __int64 v158; // r13
  int v159; // r11d
  __int64 v160; // r10
  __int64 v161; // rax
  __int64 v162; // rax
  _WORD *v163; // rdx
  __int64 v164; // rsi
  unsigned __int16 *v165; // r14
  void *v166; // rcx
  __int64 v167; // rax
  _FILE_OBJECT *v168; // rdi
  NTSTATUS v169; // r13d
  __int64 v170; // r14
  PVOID TransactionObject; // rsi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v173; // r12
  __int64 v174; // rax
  bool v175; // zf
  BOOL v176; // eax
  _IRP *v177; // rdx
  __int64 v179; // rdx
  __int64 v180; // r14
  void *v181; // rcx
  struct _KTRANSACTION *v182; // rcx
  PSLIST_ENTRY v183; // rdi
  unsigned int v184; // esi
  PSLIST_ENTRY k; // rdi
  unsigned __int64 v186; // r14
  void *v187; // rcx
  _SLIST_ENTRY *v188; // rcx
  PSLIST_ENTRY v189; // rdi
  _SLIST_ENTRY *v190; // rcx
  PSLIST_ENTRY v191; // rdi
  void *v192; // rcx
  PSLIST_ENTRY v193; // rdi
  void *v194; // rcx
  __int64 v195; // rax
  __int64 v196; // rdx
  int v197; // eax
  __int64 v198; // rax
  void *v199; // rcx
  _QWORD *v200; // rdx
  __int64 v201; // rdx
  int v202; // eax
  bool v203; // sf
  unsigned __int8 v204; // cl
  char v205; // al
  __int64 v206; // rdx
  const void *v207; // rdx
  void *v208; // rcx
  unsigned int v209; // r8d
  __int64 v210; // rax
  __int64 v211; // rcx
  int v212; // eax
  __int64 v214; // rcx
  __int16 *v215; // rdx
  unsigned __int16 v216; // ax
  __int16 v217; // r8
  __int64 v218; // r9
  __int64 v219; // r10
  __int64 *v220; // rax
  __int64 v221; // r8
  KPROCESSOR_MODE v222; // al
  _SLIST_ENTRY *v223; // rcx
  struct _ERESOURCE *v224; // rcx
  int v225; // eax
  __int64 v226; // rcx
  __int64 v227; // rax
  int BugCheckParameter4; // [rsp+B8h] [rbp-218h]
  int v229; // [rsp+108h] [rbp-1C8h]
  unsigned __int8 v230; // [rsp+10Ch] [rbp-1C4h]
  __int64 v231; // [rsp+110h] [rbp-1C0h]
  int v232; // [rsp+120h] [rbp-1B0h]
  PSLIST_ENTRY ListEntry; // [rsp+128h] [rbp-1A8h] BYREF
  char v234; // [rsp+130h] [rbp-1A0h]
  char v235; // [rsp+131h] [rbp-19Fh]
  char v236; // [rsp+132h] [rbp-19Eh]
  unsigned __int8 v237; // [rsp+133h] [rbp-19Dh]
  char v238; // [rsp+134h] [rbp-19Ch] BYREF
  char v239; // [rsp+135h] [rbp-19Bh]
  int v240; // [rsp+138h] [rbp-198h]
  __int64 v241; // [rsp+140h] [rbp-190h]
  int v242; // [rsp+148h] [rbp-188h]
  unsigned __int16 v243; // [rsp+14Ch] [rbp-184h]
  __int64 v244; // [rsp+150h] [rbp-180h]
  unsigned __int16 *v245; // [rsp+158h] [rbp-178h] BYREF
  int v246; // [rsp+160h] [rbp-170h]
  __int64 v247; // [rsp+168h] [rbp-168h] BYREF
  _UNICODE_STRING FirstName; // [rsp+170h] [rbp-160h] BYREF
  PVOID Bcb; // [rsp+180h] [rbp-150h] BYREF
  PVOID P; // [rsp+188h] [rbp-148h]
  __int64 v251[2]; // [rsp+190h] [rbp-140h] BYREF
  int v252; // [rsp+1A0h] [rbp-130h]
  bool v253; // [rsp+1A4h] [rbp-12Ch]
  PSLIST_ENTRY v254; // [rsp+1A8h] [rbp-128h]
  unsigned __int16 *v255; // [rsp+1B0h] [rbp-120h]
  __int64 v256; // [rsp+1B8h] [rbp-118h]
  int v257; // [rsp+1C4h] [rbp-10Ch] BYREF
  _UNICODE_STRING RemainingName; // [rsp+1C8h] [rbp-108h] BYREF
  __int64 *v259; // [rsp+1D8h] [rbp-F8h] BYREF
  unsigned int v260; // [rsp+1E0h] [rbp-F0h]
  int v261; // [rsp+1E4h] [rbp-ECh] BYREF
  int v262; // [rsp+1E8h] [rbp-E8h] BYREF
  int v263; // [rsp+1ECh] [rbp-E4h]
  int v264; // [rsp+1F0h] [rbp-E0h] BYREF
  unsigned __int16 v265; // [rsp+1F4h] [rbp-DCh]
  PECP_LIST EcpList; // [rsp+1F8h] [rbp-D8h] BYREF
  unsigned int v267; // [rsp+200h] [rbp-D0h]
  int v268; // [rsp+204h] [rbp-CCh] BYREF
  _WORD v269[8]; // [rsp+208h] [rbp-C8h] BYREF
  int v270; // [rsp+218h] [rbp-B8h]
  int v271; // [rsp+21Ch] [rbp-B4h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+220h] [rbp-B0h] BYREF
  PVOID EcpContext; // [rsp+228h] [rbp-A8h] BYREF
  unsigned __int64 HighLimit; // [rsp+238h] [rbp-98h] BYREF
  unsigned __int64 LowLimit; // [rsp+240h] [rbp-90h] BYREF
  __int64 v276[2]; // [rsp+248h] [rbp-88h] BYREF
  __int64 v277; // [rsp+258h] [rbp-78h]
  _UNICODE_STRING v278; // [rsp+268h] [rbp-68h]
  UNICODE_STRING Path; // [rsp+278h] [rbp-58h] BYREF
  __int64 v280; // [rsp+2D8h] [rbp+8h]
  PIRP Irpa; // [rsp+2E0h] [rbp+10h]
  __int64 v282; // [rsp+2E8h] [rbp+18h]

  v282 = a3;
  Irpa = Irp;
  v280 = a1;
  v3 = a3;
  v4 = a1;
  v231 = a1;
  v240 = 0;
  v257 = 0;
  v251[0] = 0LL;
  v245 = 0LL;
  v254 = 0LL;
  v246 = 0;
  v243 = 0;
  P = 0LL;
  v259 = 0LL;
  Bcb = 0LL;
  ListEntry = 0LL;
  v244 = a3;
  v5 = (_OWORD *)(a3 + 16);
  v256 = a3 + 16;
  v6 = a3 + 32;
  v255 = (unsigned __int16 *)(a3 + 32);
  EcpList = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  v241 = v7;
  v251[1] = v7;
  *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 48LL);
  *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 64) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 80) = 0;
  *(_QWORD *)(a3 + 144) = 0LL;
  if ( *((_BYTE *)Irp + 64) )
  {
    v242 = 8;
    goto LABEL_3;
  }
  if ( IoGetIrpExtraCreateParameter(Irp, &EcpList) < 0 || !EcpList )
    goto LABEL_599;
  if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
    *(_DWORD *)(v4 + 396) |= 0x100000u;
  FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 232), 0LL);
  v199 = *(void **)(v3 + 232);
  if ( !v199 )
  {
LABEL_599:
    v242 = 8;
    goto LABEL_3;
  }
  FsRtlAcknowledgeEcp(v199);
  v215 = *(__int16 **)(v3 + 232);
  v216 = *v215;
  if ( (unsigned __int16)*v215 < 6u
    || (v217 = v215[1], (v217 & 2) != 0) && v216 < 0x10u
    || (v217 & 4) != 0 && (v216 < 0x18u || (v218 = *((_QWORD *)v215 + 2), v218 < 0) || v218 > *(_QWORD *)(v7 + 7848))
    || (v217 & 8) != 0
    && (v216 < 0x20u || (v219 = *((_QWORD *)v215 + 3), v219 < 0) || (v217 & 4) == 0 || v219 > *((_QWORD *)v215 + 2))
    || (v217 & 0x10) != 0
    && (v216 < 0x28u
     || (v220 = (__int64 *)*((_QWORD *)v215 + 4), *v220 < -1)
     || v220[1] < -1
     || v220[2] < -1
     || v220[3] < -1) )
  {
    NewFile = -1073741811;
    NtfsCompleteCreateRequest(v4, v3, Irpa, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)NewFile;
    v221 = 657817LL;
    goto LABEL_753;
  }
  v242 = 8;
  if ( (v217 & 0xE0) != 0 && (v217 & 0x100) == 0 )
  {
    NewFile = -1073741637;
    NtfsCompleteCreateRequest(v4, v3, Irpa, 3221225659LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)NewFile;
    v221 = 657834LL;
LABEL_753:
    NtfsStatusTraceAndDebugInternal(0LL, NewFile, v221);
    return (unsigned int)NewFile;
  }
  if ( (v217 & 8) != 0 && *((__int64 *)v215 + 3) > 0 && (v217 & 1) == 0 )
  {
    v222 = NtfsEffectiveMode(Irpa);
    if ( !NtfsPrivilegeCheck(
            28,
            (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 32LL),
            v222) )
    {
      NtfsCompleteCreateRequest(v4, v3, Irpa, 3221225569LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 657850LL);
      return 3221225569LL;
    }
  }
LABEL_3:
  if ( IoGetIrpExtraCreateParameter(Irpa, &ExtraCreateParameter) >= 0
    && ExtraCreateParameter
    && FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_SECTION_ATTRIBUTES, &EcpContext, 0LL) >= 0 )
  {
    *(_DWORD *)(v3 + 240) = *(_DWORD *)EcpContext;
  }
  v8 = *(_QWORD *)(v3 + 192);
  if ( (*(_DWORD *)(v8 + 16) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(v4 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v8 + 26),
        *(unsigned __int16 *)(v8 + 24),
        Irpa,
        v4,
        v7,
        *(_QWORD *)(v3 + 48),
        *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL),
        *(_QWORD *)(v3 + 48) + 88LL,
        *(_DWORD *)(v8 + 16),
        *(unsigned __int16 *)(v8 + 24),
        *(unsigned __int16 *)(v8 + 26),
        *(_DWORD *)(v8 + 32));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*(_DWORD *)(v4 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(unsigned __int16 *)(v8 + 26),
      *(unsigned __int16 *)(v8 + 24),
      Irpa,
      v4,
      v7,
      *(_QWORD *)(v3 + 48),
      *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL),
      *(_QWORD *)(v3 + 48) + 88LL,
      *(_DWORD *)(v8 + 16),
      *(unsigned __int16 *)(v8 + 24),
      *(unsigned __int16 *)(v8 + 26),
      *(_DWORD *)(v8 + 32));
  }
  v9 = *(_QWORD *)(v3 + 192);
  if ( (*(_BYTE *)(v9 + 16) & 0x41) == 0x41 || (v10 = *((_QWORD *)Irpa + 11), v10 > *(_QWORD *)(v7 + 7848)) || v10 < 0 )
  {
    NewFile = -1073741811;
    NtfsCompleteCreateRequest(v4, v3, Irpa, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)NewFile;
    v221 = 657916LL;
    goto LABEL_753;
  }
  v11 = 0x4000LL;
  if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v9 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v4, v3, Irpa, 3221226650LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 657928LL);
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v9 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v9 + 16) |= 0x8000u;
  }
  v12 = *(_DWORD *)(v4 + 8);
  if ( (v12 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v4, (__int64)Irpa, 1, 0);
  if ( (v12 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v4 + 8) &= ~0x200000u;
  }
  if ( !*((_BYTE *)Irpa + 68) )
  {
    v269[0] = 0;
    *(_QWORD *)(v4 + 168) = v3;
    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 2) != 0 )
      *(_DWORD *)(v4 + 8) |= 0x100u;
    v13 = *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL);
    *(_OWORD *)v3 = v13;
    *v5 = v13;
    *(_QWORD *)(v6 + 8) = 0LL;
    if ( *(_DWORD *)(v7 + 8428) + *(_DWORD *)(v7 + 8432) > (unsigned int)NtfsThrottleCreates )
      NtfsFspCloseInternal(v7, 0LL, 0LL);
    if ( (*(_DWORD *)(v4 + 8) & 0x100) != 0 )
    {
      LOBYTE(v11) = 1;
      NtfsAcquireExclusiveVcb(v4, v7, v11);
    }
    else
    {
      while ( 1 )
      {
        v14 = *(_DWORD *)(v4 + 256);
        if ( !v14 )
          break;
        v135 = v14 - 1;
        *(_DWORD *)(v4 + 256) = v135;
        v136 = *(void **)(v4 + 16 * (v135 + 17LL));
        if ( v136 )
        {
          CcUnpinData(v136);
          *(_QWORD *)(16 * (*(unsigned int *)(v4 + 256) + 17LL) + v4) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2232), (*(_DWORD *)(v4 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v280, 0xC00000D8, 1901638LL);
        NtfsRaiseStatusInternal(v280, -1073741608, 0, 0, 1901638LL);
      }
    }
    v17 = (int *)(v3 + 172);
    *(_DWORD *)(v3 + 172) |= 0x800u;
    v18 = *(_DWORD *)(v7 + 4);
    if ( (v18 & 0x802) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 8) & 0x100) == 0 && (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
        *v17 &= ~0x800u;
        *(_DWORD *)(v4 + 8) |= 0x100u;
        LOBYTE(v137) = 1;
        NtfsAcquireExclusiveVcb(v4, v7, v137);
        *v17 |= 0x800u;
      }
      NewFile = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 658094LL);
      v229 = -1073741790;
      v3 = v282;
      if ( (*(_DWORD *)(v7 + 4) & 0x800000) == 0 || !*(_QWORD *)(*(_QWORD *)(v282 + 48) + 64LL) )
      {
        v232 = 512;
        v4 = v280;
        v231 = v280;
        goto LABEL_347;
      }
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_416;
      v138 = 658098LL;
    }
    else
    {
      if ( (v18 & 0x20) != 0 )
      {
        NewFile = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_416;
        v138 = 658109LL;
        goto LABEL_438;
      }
      v19 = (__int64 *)(v3 + 192);
      if ( *(char *)(*(_QWORD *)(v3 + 192) + 2LL) >= 0 )
        *v17 = *(_DWORD *)(v3 + 172) | 0x20;
      if ( (*(_DWORD *)(*v19 + 16) & 0x2000) != 0 )
        *v17 |= 0x40u;
      v15 = *v19;
      v20 = *(_BYTE *)(*v19 + 19);
      v230 = v20;
      v21 = *(_DWORD *)(v7 + 4);
      if ( (v21 & 0x2000000) != 0 && v20 <= 5u )
      {
        v139 = v20;
        v140 = 53;
        if ( _bittest(&v140, v139) )
        {
          NewFile = -1073741662;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_416;
          v138 = 658146LL;
          goto LABEL_438;
        }
      }
      if ( *(_QWORD *)(v3 + 232) )
      {
        if ( v230 == 1 )
        {
          NewFile = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_416;
          v138 = 658162LL;
          goto LABEL_438;
        }
        if ( v230 != 2 )
        {
          NewFile = -1073741637;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_416;
          v138 = 658167LL;
          goto LABEL_438;
        }
      }
      if ( (v21 & 1) == 0
        || (v22 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 240) + 16LL) + 48LL) & 2, v253 = v22 == 0, v22) )
      {
        *(_DWORD *)(v4 + 4) |= 0x200000u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v280, 0xC00000D8, 658187LL);
        NtfsRaiseStatusInternal(v280, -1073741608, 0, 0, 658187LL);
      }
      v23 = v230;
      if ( (v230 & 0xFA) == 0 && v230 != 1
        || (*(_DWORD *)(v15 + 16) & 8) != 0
        || (v16 = *(unsigned int *)(v4 + 396), (v16 & 0x10000) != 0)
        || *(_QWORD *)(v3 + 200)
        && (v23 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL)),
            (v23 & 0x30D0116) != 0 || (v16 & 6) != 0) )
      {
        *(_DWORD *)(v4 + 4) |= 0x10000u;
      }
      if ( (*(_BYTE *)(*v19 + 2) & 2) != 0
        && (*(_QWORD *)(v7 + 8408) != v7 + 8408 || *(_QWORD *)(v7 + 8440) != v7 + 8440) )
      {
        LOBYTE(v23) = 1;
        NtfsFspCloseInternal(v7, v23, 0LL);
      }
      v24 = v3 + 48;
      v25 = *(_QWORD *)(v3 + 48);
      v26 = *(_QWORD *)(v25 + 64);
      v15 = v244;
      if ( v26 )
      {
        *(_QWORD *)(v25 + 16) = *(_QWORD *)(v26 + 16);
        if ( *(_WORD *)v15 && **(_WORD **)(v15 + 8) == 58 && (unsigned __int8)(v230 - 2) <= 1u )
          *(_DWORD *)(v4 + 4) |= 0x10000u;
        v129 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 64LL) + 32LL);
        if ( v129 && (*(_DWORD *)(v129 + 8) & 0x10) != 0 )
          *v17 |= 0x400000u;
      }
      if ( (*v17 & 0x40) == 0 )
      {
        v27 = *(_QWORD *)v24;
        v15 = *(unsigned __int16 *)(*(_QWORD *)v24 + 88LL);
        if ( (unsigned __int16)v15 > 2u )
        {
          v28 = *(_WORD **)(v27 + 96);
          if ( v28[1] == 92 && *v28 == 92 )
          {
            *(_WORD *)(v27 + 88) = v15 - 2;
            memmove(
              *(void **)(*(_QWORD *)v24 + 96LL),
              (const void *)(*(_QWORD *)(*(_QWORD *)v24 + 96LL) + 2LL),
              *(unsigned __int16 *)(*(_QWORD *)v24 + 88LL));
            v27 = *(_QWORD *)v24;
            v15 = *(unsigned __int16 *)(*(_QWORD *)v24 + 88LL);
            if ( (unsigned __int16)v15 > 2u && *(_WORD *)(*(_QWORD *)(v27 + 96) + 2LL) == 92 )
            {
              NewFile = -1073741773;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_416;
              v138 = 658421LL;
              goto LABEL_438;
            }
          }
        }
        if ( (_WORD)v15 )
        {
          if ( *(_QWORD *)(v27 + 64) && **(_WORD **)(v27 + 96) == 92 )
          {
            NewFile = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_416;
            v138 = 658437LL;
            goto LABEL_438;
          }
          if ( *(_WORD *)(*(_QWORD *)(v27 + 96) + 2 * ((unsigned __int64)(unsigned __int16)v15 >> 1) - 2) == 92
            && (unsigned __int16)v15 > 2u )
          {
            *v17 |= 8u;
            v16 = 65534LL;
            *(_WORD *)(*(_QWORD *)v24 + 88LL) -= 2;
            v128 = *(_WORD *)(*(_QWORD *)v24 + 88LL);
            if ( v128 )
            {
              if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v24 + 96LL) + 2 * ((unsigned __int64)v128 >> 1) - 2) == 92 )
              {
                NewFile = -1073741773;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_416;
                v138 = 658459LL;
                goto LABEL_438;
              }
            }
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v19 + 8) + 8LL) + 12LL) & 1) != 0 )
          *v17 &= ~0x10u;
        else
          *v17 |= 0x10u;
        StartingNode = NtfsFindStartingNode(
                         v4,
                         (__int64)Irpa,
                         &RemainingName,
                         v269,
                         &v257,
                         &v245,
                         (unsigned __int16 **)v251,
                         (unsigned __int16 *)v3);
        NewFile = StartingNode;
        v229 = StartingNode;
        if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
        {
          v232 = 512;
          goto LABEL_347;
        }
        if ( !RemainingName.Length )
        {
          v15 = 512LL;
          v232 = 512;
          goto LABEL_347;
        }
        v240 = StartingNode;
        *v17 |= 0x2000u;
        v15 = 512LL;
        v232 = 512;
        v31 = v278;
        while ( 2 )
        {
          v32 = v245;
LABEL_55:
          if ( (*v17 & 0x80000) == 0 )
          {
            if ( (*v17 & 0x200) == 0
              || ((v16 = *(_QWORD *)(v3 + 200), v33 = *(_QWORD *)(v3 + 112), !*(_QWORD *)(v33 + 304))
               || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1LL, v16, BugCheckParameter4)
                ? (v34 = *(_DWORD *)(v33 + 160), v262 = v34, v264 = *(_DWORD *)(v33 + 164))
                : (TxfGetTransFileInfo(v33, &v262, &v264), v34 = v262),
                  v271 = v34,
                  (v34 & 0x400) == 0) )
            {
LABEL_60:
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) == 0 )
              {
                NewFile = -1073741766;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 658804LL);
                goto LABEL_301;
              }
              Path = RemainingName;
              FsRtlDissectName(&Path, &FirstName, &RemainingName);
              if ( RemainingName.Length && *RemainingName.Buffer == 92 )
              {
                NewFile = -1073741773;
                v229 = -1073741773;
                goto LABEL_347;
              }
              if ( FirstName.Length > 0x1FEu )
              {
                if ( !RemainingName.Length )
                {
                  NewFile = -1073741773;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 658829LL);
                  goto LABEL_317;
                }
                NewFile = -1073741766;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 658833LL);
LABEL_301:
                v229 = -1073741766;
                v3 = v282;
                v4 = v280;
                v231 = v280;
                goto LABEL_347;
              }
              if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
              {
                if ( !RemainingName.Length )
                {
                  NewFile = -1073741773;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 658855LL);
                  goto LABEL_317;
                }
                NewFile = -1073741766;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 658847LL);
                goto LABEL_301;
              }
              Scb = NtfsCreateScb(v4, *(_QWORD *)(v3 + 112), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v254 = Scb;
              v36 = *(_QWORD *)(v3 + 144);
              if ( v36 && !*((_WORD *)&Scb[39].Next + 4) && *(_WORD *)(v36 + 632) )
                NtfsUpdateNormalizedName(v4, v36, (__int64)Scb, 0LL, 0);
              if ( v32 )
              {
                if ( (*(_DWORD *)(*((_QWORD *)v32 + 5) + 4LL) & 0x20100) == 0 && (*v17 & 0x200000) == 0 )
                {
                  v37 = *(_DWORD *)(v3 + 100);
                  if ( v37 )
                  {
                    if ( !RemainingName.Length
                      && (*v17 & 1) == 0
                      && (v32[2] & 0x20) == 0
                      && (*(_BYTE *)(*((_QWORD *)v32 + 26) + 65LL) & 3) != 2 )
                    {
                      v83 = *(_DWORD *)(v3 + 96);
                      v84 = (_DWORD *)(v241 + 5032);
                      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
                      v86 = PoolWithTag;
                      if ( PoolWithTag )
                      {
                        PoolWithTag[4] = v83;
                        PoolWithTag[5] = v37;
                        *((_QWORD *)PoolWithTag + 1) = v245;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                        {
                          BugCheckParameter4 = v83;
                          WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                        }
                        v87 = v84 + 4;
                        ExAcquirePushLockSharedEx(v84 + 4, 0LL);
                        if ( v84[2] == 1 )
                        {
                          ExReleasePushLockEx(v84 + 4, 0LL);
                          ExAcquirePushLockExclusiveEx(v84 + 4, 0LL);
                          if ( v84[2] == 1 )
                            NtfsExpandHashTable(v84);
                        }
                        v88 = v86[4];
                        v89 = v88 & (*v84 - 1);
                        if ( v89 < v84[1] )
                          v89 = v88 & (2 * *v84 - 1);
                        v90 = &v84[2 * ((unsigned __int64)v89 >> 10)];
                        v91 = 16LL * (v89 & 0x3FF);
                        ExAcquirePushLockExclusiveEx(v91 + *((_QWORD *)v90 + 3) + 8LL, 0LL);
                        *(_QWORD *)v86 = *(_QWORD *)(v91 + *((_QWORD *)v90 + 3));
                        *(_QWORD *)(v91 + *((_QWORD *)v90 + 3)) = v86;
                        ExReleasePushLockEx(v91 + *((_QWORD *)v90 + 3) + 8LL, 0LL);
                        ExReleasePushLockEx(v87, 0LL);
                        v92 = v245;
                        *((_DWORD *)v245 + 50) = v83;
                        *((_DWORD *)v92 + 1) |= 0x20u;
                        v4 = v231;
                      }
                    }
                  }
                }
              }
              if ( *(_QWORD *)(v3 + 144) )
                *v17 &= ~0x400u;
              if ( (*v17 & 0x2000) == 0 )
              {
                NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(*(_QWORD *)(v3 + 144) + 168LL), v15);
                *(_QWORD *)(v3 + 144) = 0LL;
              }
              if ( (*v17 & 0x10) != 0 )
                NtfsAccessCheck(v4, v3, *(_QWORD *)(v3 + 112), 0, (__int64)Irpa, 32, 1);
              v38 = 1;
              v235 = 1;
              v39 = 1;
              if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
                goto LABEL_225;
              v40 = FirstName.Length >> 1;
              v16 = 0LL;
              v263 = 0;
              while ( (unsigned int)v16 < v40 )
              {
                v41 = FirstName.Buffer[(unsigned int)v16];
                v265 = v41;
                if ( v41 <= 0xFFu && (v41 & 0x80u) == 0 )
                {
                  v15 = *((_BYTE *)FsRtlLegalAnsiCharacterArray + v41) & 4;
                  if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v41) & 4) == 0 )
                  {
LABEL_87:
                    v39 = 0;
                    break;
                  }
                }
                if ( v41 != 46 )
                {
                  if ( v41 == 58 || v41 == 92 )
                    goto LABEL_87;
                  v38 = 0;
                  v235 = 0;
                }
                v16 = (unsigned int)(v16 + 1);
                v263 = v16;
              }
              if ( v38 && v40 - 1 <= 1 )
                v39 = 0;
              if ( !v39 )
              {
LABEL_225:
                NewFile = -1073741773;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 658973LL);
LABEL_317:
                v229 = -1073741773;
                v3 = v282;
                v4 = v280;
                v231 = v280;
                goto LABEL_347;
              }
              if ( !ListEntry )
              {
                ++dword_1C0083DD4;
                v42 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                if ( !v42 )
                {
                  ++dword_1C0083DD8;
                  v42 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0083DF0)(
                                        (unsigned int)dword_1C0083DE4,
                                        (unsigned int)dword_1C0083DEC,
                                        (unsigned int)dword_1C0083DE8);
                }
                ListEntry = v42;
                memset(v42, 0, 0x170uLL);
                v42[6].Next = v42 + 7;
                *((_WORD *)&v42[20].Next + 4) = 3;
              }
              v17 = (int *)(v3 + 172);
              v43 = (*(_DWORD *)(v3 + 172) & 0x20) != 0;
              v236 = v43;
              v44 = FirstName.Length + 66;
              v260 = v44;
              if ( v44 > (unsigned __int16)v246 )
              {
                if ( v44 > 0xFFFF )
                {
                  v239 = 0;
                  goto LABEL_105;
                }
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                  P = 0LL;
                }
                v45 = 2 * v44;
                v246 = v45;
                if ( v45 >= 0xFFFF )
                {
                  v45 = 0xFFFF;
                  v246 = 0xFFFF;
                }
                v260 = v45;
                P = ExAllocatePoolWithTag((POOL_TYPE)17, v45, 0x4146744Eu);
                v243 = v45;
              }
              v46 = P;
              *(_QWORD *)P = *(_QWORD *)(*((_QWORD *)&v254[10].Next + 1) + 8LL);
              v46[32] = (unsigned __int8)(*(_DWORD *)&FirstName.Length >> 1);
              v47 = v46 + 33;
              memmove(v46 + 33, FirstName.Buffer, FirstName.Length);
              IndexEntry = NtfsFindIndexEntry(v4, (__int64)v254, (int)v46, v43, (__int64)v276, &Bcb, &v259, ListEntry);
              if ( v43 && v47 != FirstName.Buffer )
                memmove(v47, FirstName.Buffer, FirstName.Length);
              v239 = IndexEntry;
              if ( IndexEntry )
              {
                *v17 |= 0x4000u;
LABEL_106:
                if ( *(_DWORD *)(v4 + 20) )
                {
                  NtfsCheckpointCurrentTransaction(v4);
                  if ( *(_QWORD *)(v4 + 32) )
                    NtfsReleaseSharedResources(v4);
                }
                *v17 &= ~0x100000u;
                v16 = (unsigned int)*v17;
                v49 = (__int64)v254;
                if ( v254[32].Next
                  && (BugCheckParameter4 = *v17 & 0x4000,
                      v106 = TxfCheckPathComponent(v4, v3, v254, &FirstName),
                      NewFile = v106,
                      (v229 = v106) != 0) )
                {
                  if ( v106 != -1 )
                    goto LABEL_347;
                  *v17 |= 0x4000u;
                  HIDWORD(v276[0]) = 0;
                  NtfsRemoveFromFileRecordCache(v4);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  v51 = 0LL;
                  v259 = 0LL;
                  NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(v3 + 112), v107);
                  *(_QWORD *)(v3 + 112) = 0LL;
                  v49 = 0LL;
                  v254 = 0LL;
                  *v17 &= ~0x400u;
                  v108 = *v17 | 0x100000;
                  *v17 = v108;
                  Length = RemainingName.Length;
                  if ( !RemainingName.Length )
                  {
                    *v17 = v108 | 0x40;
                    v109 = NtfsOpenFcbById(v4, (__int64)v269, 0, v3);
                    NewFile = v109;
                    v229 = v109;
                    if ( v109 != 259 && v109 != 871 )
                    {
                      v110 = *(_QWORD *)(v3 + 128);
                      if ( v110 )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v110 + 8), 8u);
                        v3 = v282;
                        v4 = v280;
                        v231 = v280;
                        NewFile = v229;
                      }
                    }
                    goto LABEL_347;
                  }
                }
                else
                {
                  Length = RemainingName.Length;
                  v51 = v259;
                }
                v52 = *v17;
                if ( (*v17 & 0x4000) != 0 )
                {
                  if ( (v52 & 0xA0000) == 0x80000 )
                  {
LABEL_310:
                    RemainingName = v31;
                    v15 = 512LL;
                    continue;
                  }
                  if ( (v52 & 0x100000) == 0 && (v52 & 0x20) != 0 )
                    memmove(FirstName.Buffer, (char *)v51 + 82, FirstName.Length);
                  v55 = v241;
                }
                else
                {
                  if ( (v52 & 0xC0000) == 0x80000 )
                    goto LABEL_310;
                  if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 4) != 0 )
                  {
                    NewFile = -1073741766;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 659339LL);
                    goto LABEL_301;
                  }
                  v16 = *(_QWORD *)(v3 + 200);
                  v53 = *(_QWORD *)(v3 + 112);
                  if ( !*(_QWORD *)(v53 + 304)
                    || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1LL, v16, BugCheckParameter4) )
                  {
                    v54 = *(_DWORD *)(v53 + 160);
                    v261 = v54;
                    v268 = *(_DWORD *)(v53 + 164);
                  }
                  else
                  {
                    TxfGetTransFileInfo(v53, &v261, &v268);
                    v54 = v261;
                  }
                  v270 = v54;
                  if ( (v54 & 0x400) != 0 )
                  {
                    CurrentFileInfo = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 200));
                    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo, v113) )
                    {
                      NewFile = -1073741183;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 659361LL);
                      v229 = -1073741183;
                      v3 = v282;
                      v4 = v280;
                      v231 = v280;
                      goto LABEL_347;
                    }
                  }
                  if ( v230 == 1 || v230 == 4 )
                  {
                    NewFile = -1073741772;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 659366LL);
                    v229 = -1073741772;
                    v3 = v282;
                    v4 = v280;
                    v231 = v280;
                    goto LABEL_347;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL) & 1) != 0 && v230 == 5 )
                  {
                    NewFile = -1073741773;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 659374LL);
                    goto LABEL_317;
                  }
                  v55 = v241;
                  if ( (*(_DWORD *)(v241 + 4) & 0x2000000) != 0 )
                  {
                    NewFile = -1073741662;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 659379LL);
                    v229 = -1073741662;
                    v3 = v282;
                    v4 = v280;
                    v231 = v280;
                    goto LABEL_347;
                  }
                  if ( (*v17 & 0x20) != 0 )
                  {
                    v96 = v255;
                    memmove(
                      FirstName.Buffer,
                      (const void *)(*((_QWORD *)v255 + 1) + *v255 - FirstName.Length),
                      FirstName.Length);
                    memmove(
                      (char *)P + 66,
                      (const void *)(*((_QWORD *)v96 + 1) + *v96 - FirstName.Length),
                      FirstName.Length);
                  }
                }
                *v17 &= ~0x80000u;
                v56 = *v17;
                if ( !RemainingName.Length )
                {
                  if ( (v56 & 0x4000) != 0 )
                  {
                    NtfsCleanupIndexContext(v4, ListEntry);
                    ++dword_1C0083DDC;
                    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C0083DD0 )
                    {
                      ++dword_1C0083DE0;
                      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0083DF8)(ListEntry);
                    }
                    else
                    {
                      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
                    }
                    ListEntry = 0LL;
                    *(_QWORD *)(v3 + 144) = v254;
                    NewFile = NtfsOpenFile(
                                v4,
                                (__int64)&Bcb,
                                (__int64)&FirstName,
                                (int)v269,
                                v257,
                                (__int64)v276,
                                v3,
                                (__int64)v251);
                    v229 = NewFile;
                  }
                  else
                  {
                    *(_QWORD *)(v3 + 144) = v49;
                    if ( *(_QWORD *)(v3 + 152) )
                    {
                      NewFile = -1073741772;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 659587LL);
                      v229 = -1073741772;
                      v3 = v282;
                      v4 = v280;
                      v231 = v280;
                    }
                    else
                    {
                      NewFile = NtfsCreateNewFile(
                                  v4,
                                  v256,
                                  (__int64)&FirstName,
                                  (__int64)v269,
                                  v257,
                                  (__int64)&ListEntry,
                                  v3,
                                  (__int64)v251);
                      v229 = NewFile;
                    }
                    *v17 |= 2u;
                  }
                  v15 = 512LL;
                  if ( NewFile >= 0 )
                  {
                    v130 = *(_DWORD *)(v3 + 240);
                    if ( v130 )
                    {
                      if ( (v130 & 8) != 0 )
                        *(_DWORD *)(*(_QWORD *)(v3 + 112) + 16LL) |= 0x80u;
                      if ( (*(_DWORD *)(v3 + 240) & 0x10) != 0 )
                        *(_DWORD *)(*(_QWORD *)(v3 + 112) + 16LL) |= 0x40u;
                    }
                    if ( *(_QWORD *)(v3 + 200) && NtfsTelemetryGuard(0x200u) )
                      NtfsTelemetryTxf(v55);
                  }
                  goto LABEL_347;
                }
                if ( (v56 & 0x100000) != 0 )
                  goto LABEL_140;
                v57 = *(_DWORD *)(*(_QWORD *)(v49 + 168) + 8LL);
                v58 = *(_DWORD *)(v4 + 256);
                if ( v58 == 1 )
                  goto LABEL_131;
                v114 = v58 - 2;
                if ( !v114 )
                  goto LABEL_756;
                v115 = v114 - 1;
                if ( !v115 )
                  goto LABEL_757;
                if ( v115 != 1 )
                  goto LABEL_137;
                v59 = v4 + 312;
                if ( *(_DWORD *)(*(_QWORD *)(v4 + 312) + 44LL) != v57 )
                {
LABEL_757:
                  v59 = v4 + 296;
                  if ( *(_DWORD *)(*(_QWORD *)(v4 + 296) + 44LL) != v57 )
                  {
LABEL_756:
                    v59 = v4 + 280;
                    if ( *(_DWORD *)(*(_QWORD *)(v4 + 280) + 44LL) != v57 )
                    {
LABEL_131:
                      v59 = v4 + 264;
                      if ( *(_DWORD *)(*(_QWORD *)(v4 + 264) + 44LL) == v57 )
                        goto LABEL_132;
LABEL_137:
                      v247 = *v259;
                      v237 = *((_BYTE *)v259 + 81);
                      if ( Bcb )
                      {
                        CcUnpinData(Bcb);
                        Bcb = 0LL;
                      }
                      v259 = 0LL;
LABEL_140:
                      v62 = ListEntry;
                      if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
                      {
                        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 64) + 624LL));
                        *((_WORD *)&ListEntry[20].Next + 5) &= ~1u;
                      }
                      if ( ListEntry[22].Next )
                      {
                        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 64) + 624LL), 1u);
                        _InterlockedDecrement((volatile signed __int32 *)&ListEntry[22].Next[1].Next + 3);
                        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 64) + 624LL));
                        Next = ListEntry[22].Next;
                        if ( LOWORD(Next->Next) == 1794 )
                          v117 = (struct _ERESOURCE *)&Next[6].Next[4];
                        else
                          v117 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
                        ExReleaseResourceLite(v117);
                        ListEntry[22].Next = 0LL;
                        v3 = v282;
                        v4 = v280;
                        v231 = v280;
                        v246 = v243;
                      }
                      for ( i = 0; ; ++i )
                      {
                        v267 = i;
                        if ( i >= *((unsigned __int16 *)&v62[20].Next + 4) )
                          break;
                        v64 = (unsigned __int64)i << 6;
                        v65 = *(_SLIST_ENTRY **)((char *)&v62[6].Next->Next + v64);
                        if ( v65 )
                        {
                          CcUnpinData(v65);
                          *(_SLIST_ENTRY **)((char *)&v62[6].Next->Next + v64) = 0LL;
                        }
                      }
                      v66 = v62[1].Next;
                      if ( v66 )
                      {
                        CcUnpinData(v66);
                        v62[1].Next = 0LL;
                      }
                      v67 = (void *)*((_QWORD *)&v62[2].Next + 1);
                      if ( v67 )
                      {
                        CcUnpinData(v67);
                        *((_QWORD *)&v62[2].Next + 1) = 0LL;
                      }
                      v68 = (void *)*((_QWORD *)&v62[4].Next + 1);
                      if ( v68 )
                      {
                        CcUnpinData(v68);
                        *((_QWORD *)&v62[4].Next + 1) = 0LL;
                      }
                      memset(v62, 0, 0x58uLL);
                      v69 = (__int64)v254;
                      *(_QWORD *)(v3 + 144) = v254;
                      v70 = NtfsOpenSubdirectory(v4, v69, &v247, (int)&FirstName, v237, v3, v251);
                      v32 = (unsigned __int16 *)v70;
                      v245 = (unsigned __int16 *)v70;
                      v17 = (int *)(v3 + 172);
                      v15 = 512LL;
                      *(_DWORD *)(v3 + 172) |= 0x200u;
                      if ( v70
                        && ((*(_DWORD *)(v70 + 4) & 1) != 0
                         || (*(_BYTE *)(*(_QWORD *)(v70 + 208) + 65LL) & 3) != 0
                         && (*(_DWORD *)(*(_QWORD *)(v70 + 40) + 4LL) & 0x20) != 0)
                        || !*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL) )
                      {
                        if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v4, v3, *(_QWORD *)(v3 + 112)) )
                        {
                          NewFile = -1073741738;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 659507LL);
                          v229 = -1073741738;
                          v3 = v282;
                          v4 = v280;
                          v231 = v280;
                          goto LABEL_347;
                        }
                        v15 = 512LL;
                      }
                      if ( !v32 )
                      {
                        *v17 |= 0x2000u;
                        goto LABEL_55;
                      }
                      v71 = *v17;
                      if ( (*(_DWORD *)(*((_QWORD *)v32 + 5) + 4LL) & 0x20100) != 0 || (*v17 & 0x200000) != 0 )
                        goto LABEL_192;
                      FsRtlAcquireHeaderMutex(*((_QWORD *)v32 + 3) + 104LL, *((_QWORD *)v32 + 3) + 144LL, 512LL);
                      v72 = *((_DWORD *)v32 + 1);
                      if ( (v71 & 0x20) == 0 )
                      {
                        if ( (v72 & 4) == 0 )
                        {
                          if ( !(unsigned __int8)NtfsInsertNameLink(*((_QWORD *)v32 + 3) + 616LL, v32 + 52) )
                            KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
                          *((_DWORD *)v32 + 1) |= 4u;
                        }
                        goto LABEL_191;
                      }
                      if ( (v72 & 8) != 0 )
                        goto LABEL_191;
                      v73 = *((_QWORD *)v32 + 3);
                      v74 = (PRTL_SPLAY_LINKS)(v32 + 40);
                      *((_QWORD *)v32 + 10) = v32 + 40;
                      *((_QWORD *)v32 + 11) = 0LL;
                      *((_QWORD *)v32 + 12) = 0LL;
                      v75 = *(_QWORD *)(v73 + 624);
                      if ( !v75 )
                        goto LABEL_190;
                      for ( j = v75 - 16; ; j = v79 - 16 )
                      {
                        v252 = -1;
                        v77 = *(_WORD **)(j + 8);
                        v78 = (_WORD *)*((_QWORD *)v32 + 9);
                        if ( *v77 == *v78 )
                        {
                          v80 = v32[32];
                          if ( *(_WORD *)j < v80 )
                            v80 = *(_WORD *)j;
                          v81 = v80;
                          v82 = RtlCompareMemory(v77, v78, v80);
                          if ( v82 >= v81 )
                          {
                            v95 = v32[32];
                            if ( *(_WORD *)j > v95 )
                            {
LABEL_167:
                              v252 = 1;
                              v79 = *(_QWORD *)(j + 24);
                              if ( !v79 )
                              {
                                v93 = (_RTL_SPLAY_LINKS *)(v32 + 40);
                                v94 = (_RTL_SPLAY_LINKS *)(j + 16);
                                *(_QWORD *)(j + 24) = v32 + 40;
                                goto LABEL_189;
                              }
                              continue;
                            }
                            if ( *(_WORD *)j == v95 )
                              goto LABEL_191;
                          }
                          else if ( *(_WORD *)(2 * ((unsigned __int64)v82 >> 1) + *(_QWORD *)(j + 8)) > *(_WORD *)(2 * ((unsigned __int64)v82 >> 1) + *((_QWORD *)v32 + 9)) )
                          {
                            goto LABEL_167;
                          }
                        }
                        else if ( *v77 > *v78 )
                        {
                          goto LABEL_167;
                        }
                        v79 = *(_QWORD *)(j + 32);
                        if ( !v79 )
                        {
                          v93 = (_RTL_SPLAY_LINKS *)(v32 + 40);
                          v94 = (_RTL_SPLAY_LINKS *)(j + 16);
                          *(_QWORD *)(j + 32) = v32 + 40;
LABEL_189:
                          v93->Parent = v94;
                          v74 = RtlSplay(v93);
LABEL_190:
                          *(_QWORD *)(v73 + 624) = v74;
                          *((_DWORD *)v32 + 1) |= 8u;
LABEL_191:
                          FsRtlReleaseHeaderMutex(*((_QWORD *)v32 + 3) + 104LL, *((_QWORD *)v32 + 3) + 144LL);
                          v15 = 512LL;
LABEL_192:
                          *(_OWORD *)(v32 + 84) = *(_OWORD *)v276;
                          *((_QWORD *)v32 + 23) = v277;
                          if ( (*(_BYTE *)(*((_QWORD *)v32 + 26) + 65LL) & 3) == 2 )
                            *(_DWORD *)(v3 + 172) |= 1u;
                          v17 = (int *)(v3 + 172);
                          *(_DWORD *)(v3 + 172) &= ~0x2000u;
                          goto LABEL_55;
                        }
                      }
                    }
                  }
                }
LABEL_132:
                if ( v59 )
                {
                  v60 = *(void **)(v59 + 8);
                  if ( v60 )
                  {
                    CcUnpinData(v60);
                    *(_QWORD *)(v59 + 8) = 0LL;
                  }
                  v61 = (_OWORD *)(16LL * (unsigned int)--*(_DWORD *)(v4 + 256) + v4 + 264);
                  if ( v61 != (_OWORD *)v59 )
                    *(_OWORD *)v59 = *v61;
                }
                goto LABEL_137;
              }
LABEL_105:
              *v17 &= ~0x4000u;
              goto LABEL_106;
            }
          }
          break;
        }
        v97 = 1;
        v234 = 1;
        if ( (*v17 & 0x80000) != 0 )
          goto LABEL_243;
        v98 = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 200));
        NtfsLookupOpenReparseEcp(v99, Irpa, v3, v98, 0LL);
        if ( *(_QWORD *)(v3 + 224) )
          goto LABEL_274;
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v100) )
        {
LABEL_238:
          *v17 &= ~0x20000u;
LABEL_239:
          if ( *(_QWORD *)(v3 + 224) )
            goto LABEL_279;
          if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v100) )
          {
LABEL_241:
            *v17 &= ~0x40000u;
LABEL_242:
            v101 = *v17;
            if ( (*v17 & 0x60000) != 0 )
            {
              v97 = 0;
              v234 = 0;
              if ( (v101 & 0x20000) == 0 || (v101 & 0x40000) == 0 )
              {
                *v17 = v101 | 0x80000;
                v31 = RemainingName;
                v278 = RemainingName;
              }
            }
LABEL_243:
            if ( !v97 )
              goto LABEL_60;
            if ( (*v17 & 0x10) != 0 )
            {
              v111 = *(_QWORD *)(v3 + 112);
              if ( (*(_DWORD *)(v111 + 160) & 0x10000000) != 0 )
                NtfsAccessCheck(v4, v3, v111, 0, (__int64)Irpa, 32, 1);
              else
                NtfsAccessCheck(v4, v3, v111, 0, (__int64)Irpa, 1179785, 1);
            }
            if ( !*(_QWORD *)(v3 + 152) )
            {
              v102 = *(_WORD *)(v3 + 82);
              v103 = *(_WORD *)(v3 + 80);
              v104 = v102 + v103;
              if ( v102 )
              {
                v104 += 4;
              }
              else if ( v103 )
              {
                v104 += 2;
              }
              if ( RemainingName.Length )
                v104 += 2;
              ReparsePointValue = NtfsGetReparsePointValue(
                                    v4,
                                    v3,
                                    (_DWORD)Irpa,
                                    *(_QWORD *)(v3 + 112),
                                    RemainingName.Length + v104,
                                    0);
              NewFile = ReparsePointValue;
              v229 = ReparsePointValue;
              if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
                goto LABEL_347;
              goto LABEL_60;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 658745LL);
            NewFile = 260;
            v229 = 260;
            v3 = v282;
            v4 = v280;
            v231 = v280;
LABEL_347:
            if ( !NewFile )
            {
              if ( v240 <= 0 || (NewFile = 0, v240 == 264) )
                NewFile = v240;
              v229 = NewFile;
            }
            if ( NewFile == 259 || NewFile == 871 )
            {
              v4 = 0LL;
              v231 = 0LL;
              v280 = 0LL;
              Irpa = 0LL;
              v3 = 0LL;
              v282 = 0LL;
LABEL_497:
              if ( Bcb )
                CcUnpinData(Bcb);
              v149 = ListEntry;
              if ( ListEntry )
              {
                if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
                {
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 64) + 624LL));
                  *((_WORD *)&v149[20].Next + 5) &= ~1u;
                }
                v183 = ListEntry;
                if ( ListEntry[22].Next )
                {
                  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 64) + 624LL), 1u);
                  _InterlockedDecrement((volatile signed __int32 *)&v183[22].Next[1].Next + 3);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 64) + 624LL));
                  v223 = v183[22].Next;
                  if ( LOWORD(v223->Next) == 1794 )
                    v224 = (struct _ERESOURCE *)&v223[6].Next[4];
                  else
                    v224 = (struct _ERESOURCE *)*((_QWORD *)&v223->Next + 1);
                  ExReleaseResourceLite(v224);
                  v183[22].Next = 0LL;
                  v3 = v282;
                  v4 = v280;
                  v231 = v280;
                  NewFile = v229;
                }
                v184 = 0;
                for ( k = ListEntry; v184 < *((unsigned __int16 *)&k[20].Next + 4); ++v184 )
                {
                  v186 = (unsigned __int64)v184 << 6;
                  v187 = *(_SLIST_ENTRY **)((char *)&k[6].Next->Next + v186);
                  if ( v187 )
                  {
                    CcUnpinData(v187);
                    *(_SLIST_ENTRY **)((char *)&k[6].Next->Next + v186) = 0LL;
                  }
                }
                v188 = ListEntry[6].Next;
                if ( v188 != &ListEntry[7] )
                  ExFreePoolWithTag(v188, 0);
                v189 = ListEntry;
                v190 = ListEntry[1].Next;
                if ( v190 )
                {
                  CcUnpinData(v190);
                  v189[1].Next = 0LL;
                }
                v191 = ListEntry;
                v192 = (void *)*((_QWORD *)&ListEntry[2].Next + 1);
                if ( v192 )
                {
                  CcUnpinData(v192);
                  *((_QWORD *)&v191[2].Next + 1) = 0LL;
                }
                v193 = ListEntry;
                v194 = (void *)*((_QWORD *)&ListEntry[4].Next + 1);
                if ( v194 )
                {
                  CcUnpinData(v194);
                  *((_QWORD *)&v193[4].Next + 1) = 0LL;
                }
                ++dword_1C0083DDC;
                if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C0083DD0 )
                {
                  ++dword_1C0083DE0;
                  ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0083DF8)(ListEntry);
                }
                else
                {
                  ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
                }
              }
              if ( P )
                ExFreePoolWithTag(P, 0);
              if ( NewFile == 259 )
                return (unsigned int)NewFile;
              if ( NewFile != 871 )
              {
                v150 = (_DWORD *)(v3 + 172);
                if ( (*(_DWORD *)(v3 + 172) & 0x400) != 0 )
                {
                  v195 = *(_QWORD *)(v3 + 144);
                  if ( !v195 || (v206 = *(_QWORD *)(v195 + 168), v206 == *(_QWORD *)(v3 + 112)) )
                  {
                    v196 = *(_QWORD *)(v3 + 112);
                    if ( v196 )
                    {
                      NtfsReleaseFcbWithPaging(v4, v196, v15);
                      *(_QWORD *)(v3 + 112) = 0LL;
                    }
                  }
                  else
                  {
                    NtfsReleaseFcbWithPaging(v4, v206, v15);
                  }
                }
                if ( NewFile < 0 || NewFile == 260 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL) & 0x10000) != 0 && NewFile != -1073739511 )
                  {
                    v201 = *(_QWORD *)(v3 + 120);
                    if ( v201 )
                    {
                      if ( (v212 = *(_DWORD *)(v201 + 240), v212 == 128) && *(_WORD *)v201 == 1797
                        || v212 == 160
                        && *(_WORD *)(v201 + 248) == 8
                        && **(_QWORD **)(v201 + 256) == *(_QWORD *)L"$I30"
                        && (unsigned __int16)(*(_WORD *)v201 - 1795) <= 1u )
                      {
                        FsRtlCheckOplockEx((POPLOCK)(v201 + 88), *(PIRP *)(v4 + 72), 4u, 0LL, 0LL, 0LL);
                      }
                    }
                  }
                  if ( (*v150 & 0x100) != 0 )
                  {
                    v16 = *(_QWORD *)(v3 + 120);
                    if ( v16 )
                    {
                      if ( *(_QWORD *)(v3 + 128) )
                        NtfsBackoutFailedOpensPriv(v4, *(_QWORD *)(*(_QWORD *)(v3 + 192) + 48LL), *(_QWORD *)(v3 + 112));
                    }
                  }
                  v179 = *(_QWORD *)(v3 + 112);
                  if ( v179 )
                  {
                    v197 = *(_DWORD *)(v179 + 8);
                    if ( v197 == 6 || !v197 )
                    {
                      NtfsReleaseFcb(v4, v179, v15);
                    }
                    else
                    {
                      v198 = *(_QWORD *)(v3 + 120);
                      if ( !v198 )
                        v198 = *(_QWORD *)(v3 + 112);
                      NtfsTeardownStructures(v4, v198, v251[0], *(_DWORD *)(v4 + 20) != 0, &v238);
                    }
                  }
                  if ( NewFile == 260 || NewFile == -1073741432 || NewFile == -1073741608 )
                  {
                    v207 = (const void *)*((_QWORD *)v255 + 1);
                    v164 = v244;
                    v208 = *(void **)(v244 + 8);
                    if ( v207 != v208 && v207 && *v255 )
                      memmove(v208, v207, v255[1]);
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 56);
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 60);
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 16LL) = *(_DWORD *)(v3 + 64);
                  }
                  else
                  {
                    v164 = v244;
                  }
                  v180 = v256;
                  v181 = *(void **)(v256 + 8);
                  if ( v181 && *(void **)(v164 + 8) != v181 )
                  {
                    ExFreePoolWithTag(v181, 0);
                    *(_QWORD *)(v180 + 8) = 0LL;
                  }
                  *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_OWORD *)v164;
                  *(_DWORD *)(v4 + 4) &= ~1u;
                }
                else
                {
                  v151 = *(_QWORD *)(v244 + 8);
                  if ( v151 && v151 != *(_QWORD *)(v256 + 8) && v151 != *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) )
                    ExFreePoolWithTag((PVOID)v151, 0);
                  v152 = (__int64 *)(v3 + 120);
                  v153 = *(_QWORD *)(v3 + 120);
                  if ( *(_WORD *)(v153 + 248) && *(_DWORD *)(v153 + 240) == 128 )
                  {
                    v205 = NtfsTelemetryGuard(0x200u);
                    v154 = v241;
                    if ( v205 )
                      NtfsTelemetryNamedStreams(v241, *(_QWORD *)(*v152 + 32));
                  }
                  else
                  {
                    v154 = v241;
                  }
                  if ( dword_1C007E020 <= 5u )
                  {
                    _InterlockedIncrement(&TelemetryGlobalData);
                    v3 = v282;
                    v4 = v280;
                    v231 = v280;
                    NewFile = v229;
                  }
                  else
                  {
                    IoGetStackLimits(&LowLimit, &HighLimit);
                    v151 = 512LL;
                    if ( (unsigned __int64)&HighLimit - LowLimit < 0x200 )
                    {
                      _InterlockedIncrement(&dword_1C007F5C4);
                      v3 = v282;
                      v4 = v280;
                      v231 = v280;
                      NewFile = v229;
                    }
                    else
                    {
                      NtfsTelemetryCreateFile(v154, v3, v230);
                    }
                  }
                  if ( *(_QWORD *)(v3 + 152) )
                  {
                    v229 = NtfsQueryInformationForCreate(Irpa, v4, v3);
                    v200 = (_QWORD *)*v152;
                    if ( !*(_DWORD *)(*v152 + 192)
                      && !*(_DWORD *)(v200[21] + 252LL)
                      && !NtfsAddScbToFspClose(v4, v200, 1, 1) )
                    {
                      NtfsTeardownStructures(v4, *(_QWORD *)(v3 + 112), v251[0], *(_DWORD *)(v4 + 20) != 0, 0LL);
                    }
                    NewFile = v229;
                    if ( NtfsStatusDebugFlags && v229 )
                      NtfsStatusTraceAndDebugInternal(0LL, v229, 660145LL);
                    *((_DWORD *)Irpa + 12) = v229;
                    v3 = v282;
                    v4 = v280;
                    v231 = v280;
                    v164 = v244;
                  }
                  else
                  {
                    v155 = v3 + 128;
                    v156 = *(unsigned __int16 **)(*(_QWORD *)(v3 + 128) + 72LL);
                    v245 = v156;
                    v157 = v3 + 192;
                    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 2) != 0 )
                    {
                      NtfsDeleteInternalAttributeStream(v151, *v152, 1, 0);
                      v156 = v245;
                    }
                    v158 = v231;
                    if ( (*(_DWORD *)(v231 + 4) & 1) != 0 )
                    {
                      v151 = *(unsigned int *)(*(_QWORD *)v155 + 4LL);
                      if ( (v151 & 2) != 0 )
                      {
                        if ( v156 )
                        {
                          v151 = 0xFFFFLL;
                          --*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL);
                          *((_DWORD *)v156 + 1) |= 1u;
                          if ( (*(_BYTE *)(*((_QWORD *)v156 + 26) + 65LL) & 3) != 0 )
                            *(_DWORD *)(*((_QWORD *)v156 + 5) + 4LL) |= 0x20u;
                        }
                      }
                      else
                      {
                        _InterlockedOr((volatile signed __int32 *)(*v152 + 184), 2u);
                        v3 = v282;
                        v231 = v280;
                        NewFile = v229;
                      }
                    }
                    if ( (*v150 & 0x20) != 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v155 + 4LL), 1u);
                      v3 = v282;
                      v231 = v280;
                      NewFile = v229;
                    }
                    if ( (*v150 & 0x10) != 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v155 + 4LL), 0x80u);
                      v3 = v282;
                      v231 = v280;
                      NewFile = v229;
                    }
                    NtfsSetCcbAccessFlags(v151, (__int64)Irpa, v3);
                    v159 = v241;
                    if ( (*(_DWORD *)(*(_QWORD *)v157 + 16LL) & 0x1000) == 0
                      || (*(_BYTE *)(*(_QWORD *)v155 + 4LL) & 0xA) == 0xA
                      || (v214 = *(_QWORD *)(v3 + 112), v214 == *(_QWORD *)(*(_QWORD *)(v241 + 136) + 168LL))
                      || v214 == *(_QWORD *)(*(_QWORD *)(v241 + 152) + 168LL)
                      || v214 == *(_QWORD *)(*(_QWORD *)(v241 + 160) + 168LL)
                      || (*v150 |= 4u, (*(_DWORD *)(v158 + 4) & 1) != 0) )
                    {
                      v4 = v231;
                    }
                    else
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v155 + 4LL), 0x40000u);
                      v3 = v282;
                      v4 = v280;
                      v231 = v280;
                      NewFile = v229;
                    }
                    v160 = *(_QWORD *)v155;
                    if ( (*(_DWORD *)(*(_QWORD *)v155 + 4LL) & 8) == 0 )
                    {
                      v161 = *(_QWORD *)(v3 + 232);
                      v16 = 1024LL;
                      if ( !v161 || (*(_WORD *)(v161 + 2) & 0x400) == 0 )
                      {
                        v162 = *v152;
                        v163 = (_WORD *)(*v152 + 248);
                        if ( *v163 )
                        {
                          if ( *(_DWORD *)(v162 + 240) == 128 )
                          {
                            v209 = *(_DWORD *)(v162 + 496);
                            if ( (v209 & 0x1A00) != 0 )
                            {
                              if ( (v209 & 0x200) != 0 )
                              {
                                v242 = 6;
                              }
                              else
                              {
                                v225 = (v209 >> 1) & 0x400 | 0x800;
                                if ( (v209 & 0x1000) == 0 )
                                  v225 = (v209 >> 1) & 0x400;
                                v232 = v225;
                              }
                              NtfsReportDirNotify(
                                v4,
                                *(_QWORD *)(v160 + 72),
                                v159,
                                v160 + 16,
                                *(unsigned __int16 *)(v160 + 32),
                                (__int64)v163,
                                v232,
                                v242,
                                0LL);
                            }
                          }
                        }
                      }
                    }
                    *(_DWORD *)(*v152 + 496) &= 0xFFFFE1FF;
                    v164 = v244;
                  }
                }
                v165 = v255;
                v166 = (void *)*((_QWORD *)v255 + 1);
                if ( v166 != *(void **)(v164 + 8) && v166 )
                {
                  ExFreePoolWithTag(v166, 0);
                  *((_QWORD *)v165 + 1) = 0LL;
                }
                if ( (*v150 & 0x800) != 0 && (*(_DWORD *)(v4 + 12) & 0x20) == 0 )
                  ExReleaseResourceLite((PERESOURCE)(v241 + 2232));
              }
              if ( NewFile == 259 || NewFile == 871 )
                return (unsigned int)NewFile;
              if ( NewFile < 0 )
              {
                v182 = *(struct _KTRANSACTION **)(v3 + 200);
                if ( v182 )
                {
                  if ( !TmIsTransactionActive(v182) )
                  {
                    NewFile = -1072103421;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 660328LL);
                    v229 = -1072103421;
                    v3 = v282;
                    v4 = v280;
                    v231 = v280;
                  }
                }
              }
              if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
              {
                if ( NewFile < 0 )
                  goto LABEL_546;
                NewFile = NtfsCompleteLargeAllocation(
                            v4,
                            (__int64)Irpa,
                            (__int64)v245,
                            *(_QWORD *)(v3 + 120),
                            *(_QWORD *)(v3 + 128),
                            *(_DWORD *)(v3 + 172));
                v229 = NewFile;
                if ( !NewFile )
                {
                  if ( v240 > 0 && v240 != 264 )
                  {
                    NewFile = 0;
                    v229 = 0;
                    goto LABEL_539;
                  }
                  NewFile = v240;
                  v229 = v240;
                }
              }
              if ( NewFile < 0 )
                goto LABEL_546;
LABEL_539:
              v167 = *(_QWORD *)(v3 + 192);
              v168 = *(_FILE_OBJECT **)(v167 + 48);
              if ( !*((_QWORD *)v168 + 5) )
                goto LABEL_546;
              v169 = 0;
              v170 = *((_QWORD *)v168 + 3);
              TransactionObject = 0LL;
              TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v167 + 48));
              if ( TransactionParameterBlock )
                TransactionObject = TransactionParameterBlock->TransactionObject;
              if ( TransactionObject )
              {
                if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v170)
                  || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v170 + 512) + 64LL) + 144LL) >= 2u )
                {
                  goto LABEL_546;
                }
              }
              else
              {
                v173 = 0LL;
                v174 = *(_QWORD *)(v170 + 512);
                if ( v174 )
                {
                  v211 = *(_QWORD *)(v174 + 64);
                  if ( *(_QWORD *)(v211 + 24) )
                  {
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(v211 + 136), 1u);
                    v226 = *(_QWORD *)(*(_QWORD *)(v170 + 512) + 64LL);
                    v227 = *(_QWORD *)(v226 + 24);
                    if ( v227 )
                      v173 = *(_QWORD *)(v227 + 232);
                    ExReleaseResourceLite(*(PERESOURCE *)(v226 + 136));
                  }
                }
                v175 = v173 == 0;
                v4 = v231;
                if ( !v175 || (*(_DWORD *)(*(_QWORD *)(v170 + 272) + 68LL) & 2) == 0 )
                {
LABEL_546:
                  if ( (*(_DWORD *)(v4 + 8) & 2) != 0 || *(_QWORD *)(v3 + 152) )
                  {
                    NewFile = v229;
                    if ( NtfsStatusDebugFlags )
                    {
                      if ( v229 )
                        NtfsStatusTraceAndDebugInternal(v280, v229, 676640LL);
                    }
                    v176 = v229 >= 0;
                    LOBYTE(v16) = 1;
                    v177 = 0LL;
                    goto LABEL_549;
                  }
                  v202 = *(_DWORD *)(v4 + 12);
                  if ( (v202 & 1) != 0 )
                  {
                    *(_DWORD *)(v4 + 12) = v202 | 2;
                    return (unsigned int)NewFile;
                  }
                  NewFile = v229;
                  if ( NtfsStatusDebugFlags )
                  {
                    v203 = v229 < 0;
                    if ( !v229 )
                      goto LABEL_622;
                    NtfsStatusTraceAndDebugInternal(v280, v229, 676663LL);
                  }
                  v203 = v229 < 0;
LABEL_622:
                  v204 = 1;
                  v176 = !v203;
                  v177 = Irpa;
                  if ( !Irpa )
                    v204 = 0;
                  v16 = v204;
LABEL_549:
                  NtfsExtendedCompleteRequestInternal(v280, v177, NewFile, v16, v176);
                  return (unsigned int)NewFile;
                }
              }
              if ( **((_QWORD **)v168 + 5) )
                v169 = FsRtlChangeBackingFileObject(0LL, v168, ChangeDataControlArea, 0);
              if ( v169 >= 0 )
              {
                v210 = *(_QWORD *)(v170 + 272);
                if ( TransactionObject )
                  *(_DWORD *)(v210 + 68) |= 2u;
                else
                  *(_DWORD *)(v210 + 68) &= ~2u;
              }
              goto LABEL_546;
            }
LABEL_353:
            *(_DWORD *)(v3 + 172) |= 0x100u;
            v118 = *(_QWORD *)(v4 + 104);
            v119 = *(_DWORD *)(v118 + 16);
            if ( v119 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v280, v119, 659714LL);
              NtfsRaiseStatusInternal(v280, *(_DWORD *)(*(_QWORD *)(v4 + 104) + 16LL), 0, 0, 659714LL);
            }
            if ( NewFile < 0 && *(_DWORD *)(v118 + 20) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v280, v229, 659714LL);
              NtfsRaiseStatusInternal(v280, v229, 0, 0, 659714LL);
            }
            v120 = *(_QWORD *)(v4 + 64);
            if ( (*(_DWORD *)(v4 + 12) & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(v4 + 216) )
                NtfsWriteUsnJournalChanges(v4);
              NtfsCommitCurrentTransaction(v4);
              while ( 1 )
              {
                v123 = (_QWORD *)(v4 + 128);
                if ( (_QWORD *)*v123 == v123 )
                  break;
                v141 = (_QWORD *)(*v123 - 16LL);
                NtfsAcquireExclusiveScbEx(v4, v141[4], 1);
                v143 = *v141;
                v144 = (_QWORD *)v141[1];
                if ( *(_QWORD **)(*v141 + 8LL) != v141 || (_QWORD *)*v144 != v141 )
                  __fastfail(3u);
                *v144 = v143;
                *(_QWORD *)(v143 + 8) = v144;
                v145 = v141[4];
                v146 = *(_DWORD *)(v145 + 596);
                if ( *(_DWORD *)(v145 + 592) > v146 )
                  *(_DWORD *)(v145 + 592) = v146;
                *(_DWORD *)(v141[4] + 596LL) = -1;
                NtfsReleaseFcb(v4, *(_QWORD *)(v141[4] + 168LL), v142);
                v147 = v141[2];
                v148 = (_QWORD *)v141[3];
                if ( *(_QWORD **)(v147 + 8) != v141 + 2 || (_QWORD *)*v148 != v141 + 2 )
                  __fastfail(3u);
                *v148 = v147;
                *(_QWORD *)(v147 + 8) = v148;
                if ( *((_DWORD *)v141 + 10) == 32 )
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v141);
                else
                  ExFreePoolWithTag(v141, 0);
              }
              *(_QWORD *)(v4 + 144) = 0LL;
              if ( !*(_DWORD *)(v120 + 4848) )
              {
                v124 = *(_DWORD *)(v4 + 4);
                if ( (v124 & 0x2000) != 0 )
                {
                  *(_DWORD *)(v4 + 4) = v124 & 0xFFFFDFFF;
                  NtfsReleaseFcb(v4, *(_QWORD *)(*(_QWORD *)(v120 + 40) + 168LL), v122);
                }
              }
              *(_DWORD *)(v4 + 4) &= ~0x2000u;
              for ( m = NtfsFindRollbackStructByType((_QWORD *)(v4 + 240), v121, 0LL);
                    m;
                    m = NtfsFindRollbackStructByType((_QWORD *)(v4 + 240), 0x7FFFFFFFFFFFFFFFLL, (__int64)m) )
              {
                v126 = m[10];
                if ( v126 )
                {
                  m[3] = *(_QWORD *)(v126 + 24);
                  v127 = *(_QWORD *)(v126 + 176);
                  if ( v126 == *(_QWORD *)(v127 + 48) || v126 == *(_QWORD *)(v127 + 200) )
                  {
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v126 + 600), 0LL);
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v126 + 632), 0LL);
                  }
                  m[4] = *(_QWORD *)(v126 + 32);
                  m[5] = *(_QWORD *)(v126 + 40);
                  m[6] = *(_QWORD *)(v126 + 448);
                  m[7] = *(_QWORD *)(v126 + 456);
                  if ( (*(_DWORD *)(*(_QWORD *)(v126 + 168) + 4LL) & 4) != 0 )
                  {
                    m[8] = 0x7FFFFFFFFFFFFFFFLL;
                    m[9] = 0LL;
                  }
                  *((_DWORD *)m + 22) = *(_DWORD *)(v126 + 184) & 0x208;
                }
              }
            }
            goto LABEL_497;
          }
          if ( *(_QWORD *)(v3 + 224) )
          {
LABEL_279:
            if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) != 0
              && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v100)
              && (*(_DWORD *)(*(_QWORD *)(v3 + 224) + 20LL) & 4) != 0 )
            {
              goto LABEL_241;
            }
          }
          *v17 |= 0x40000u;
          goto LABEL_242;
        }
        if ( *(_QWORD *)(v3 + 224) )
        {
LABEL_274:
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) != 0
            && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v100)
            && (*(_DWORD *)(*(_QWORD *)(v3 + 224) + 20LL) & 2) != 0 )
          {
            goto LABEL_238;
          }
        }
        *v17 |= 0x20000u;
        goto LABEL_239;
      }
      v131 = *(_WORD *)v15;
      if ( ((*(_WORD *)v15 - 8) & 0xFFFD) == 0 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)v24 + 96LL);
        if ( v131 == 8 )
        {
          v132 = *(_QWORD *)v16;
LABEL_395:
          v247 = v132;
          goto LABEL_396;
        }
        goto LABEL_410;
      }
      if ( ((v131 - 16) & 0xFFFD) != 0 )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_416;
        v138 = 658351LL;
        goto LABEL_438;
      }
      if ( v131 == 16 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)v24 + 96LL);
        if ( !*(_QWORD *)(v16 + 8) )
        {
          v132 = *(_QWORD *)v16;
          goto LABEL_395;
        }
      }
      if ( v131 == 18 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)v24 + 96LL);
        if ( !*(_QWORD *)(v16 + 10) )
        {
LABEL_410:
          v132 = *(_QWORD *)(v16 + 2);
          goto LABEL_395;
        }
      }
      if ( !*(_QWORD *)(v241 + 160) )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_416;
        v138 = 658346LL;
        goto LABEL_438;
      }
      if ( (int)NtfsLookupObjectId(v4) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v241 + 8680));
        v3 = v282;
        v4 = v280;
        v231 = v280;
LABEL_396:
        *(_QWORD *)(*(_QWORD *)v24 + 96LL) = 0LL;
        *(_WORD *)(*(_QWORD *)v24 + 88LL) = 0;
        v133 = NtfsOpenFcbById(v4, (__int64)&NtfsEmptyString, 0, v3);
        NewFile = v133;
        v229 = v133;
        if ( v133 != 259 && v133 != 871 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v19 + 8) + 8LL) + 12LL) & 1) != 0 )
            *v17 &= ~0x10u;
          else
            *v17 |= 0x10u;
          v134 = (_WORD *)v244;
          *(_QWORD *)(*(_QWORD *)v24 + 96LL) = *(_QWORD *)(v244 + 8);
          *(_WORD *)(*(_QWORD *)v24 + 88LL) = *v134;
        }
        v232 = 512;
        goto LABEL_347;
      }
      NewFile = -1073741772;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_416:
        v229 = NewFile;
        v232 = 512;
        v3 = v282;
        v4 = v280;
        v231 = v280;
        goto LABEL_353;
      }
      v138 = 658337LL;
    }
LABEL_438:
    NtfsStatusTraceAndDebugInternal(0LL, NewFile, v138);
    goto LABEL_416;
  }
  NtfsCompleteCreateRequest(v4, v3, Irpa, 3221225760LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 657995LL);
  return 3221225760LL;
}
