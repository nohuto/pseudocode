/*
 * XREFs of NtfsCommonWrite @ 0x1C0018E70
 * Callers:
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000E9B8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsSetIoContextAsync @ 0x1C000EA38 (NtfsSetIoContextAsync.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0017A00 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017F6C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00180B4 (NtfsNonCachedUsaWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C0018400 (NtfsPostWriteProcessing.c)
 *     NtfsEnforceReservation @ 0x1C001D6F0 (NtfsEnforceReservation.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsInitializeCacheMap @ 0x1C002E23C (NtfsInitializeCacheMap.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C003C240 (NtfsReleasePagingResourcePriv.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003EDD0 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsHeatLogIo @ 0x1C0047004 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C0054330 (TxfIsFileObjectWritable.c)
 *     WPP_SF_xxP @ 0x1C0054394 (WPP_SF_xxP.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00B1BB0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00FFA3C (NtfsUpdateBackingFileObject.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0161714 (TxfSetupTransactionContextFromFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  int v4; // ebx
  _FILE_OBJECT *v5; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r9
  _DWORD *v11; // rcx
  int v12; // esi
  unsigned __int32 v13; // ebx
  int v15; // eax
  unsigned int v16; // esi
  _DWORD *v17; // rsi
  char v18; // r12
  unsigned __int8 v19; // r15
  char v20; // al
  char v21; // r12
  _QWORD *v22; // r8
  __int64 v23; // rax
  char *QuadPart; // r9
  LARGE_INTEGER *v25; // rdx
  LARGE_INTEGER v26; // rcx
  __int64 v27; // r8
  NTSTATUS v28; // esi
  __int64 v29; // rax
  NTSTATUS v30; // eax
  __int64 v31; // rcx
  NTSTATUS v32; // ebx
  BOOL v33; // eax
  bool v34; // zf
  _IRP *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  char *v45; // rdx
  int v46; // ebx
  __int64 v47; // rcx
  BOOLEAN v48; // cl
  char *v49; // rdx
  int v50; // esi
  _QWORD *v51; // rcx
  void **v52; // rax
  void **v53; // r9
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v55; // rsi
  unsigned __int64 v56; // rdi
  PSLIST_ENTRY v57; // rax
  void **v58; // rcx
  BOOLEAN v59; // si
  __int64 v60; // r11
  LARGE_INTEGER PerformanceCounter; // rax
  void **v62; // r10
  char v63; // al
  LARGE_INTEGER v64; // rdx
  __int64 v65; // rax
  _DWORD *v66; // rcx
  NTSTATUS v67; // eax
  __int64 v68; // rcx
  bool v69; // sf
  unsigned int v70; // eax
  _QWORD *v71; // r11
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 *v74; // rcx
  char v75; // cl
  __int64 v76; // rcx
  char v77; // cl
  __int64 v78; // rcx
  char v79; // cl
  __int64 v80; // rcx
  char v81; // cl
  bool v82; // r13
  char v83; // al
  _WORD *v84; // rsi
  __int64 v85; // rcx
  __int64 v86; // rax
  BOOLEAN v87; // si
  __int64 v88; // r13
  __int64 v89; // rcx
  __int64 v90; // rax
  int v91; // eax
  __int64 v92; // rcx
  BOOLEAN v93; // r8
  NTSTATUS IoAtEof; // esi
  __int64 v95; // r8
  int v96; // edx
  __int64 v97; // rcx
  __int64 v98; // rax
  int v99; // ecx
  int v100; // eax
  void **v101; // rdx
  char v102; // dl
  _QWORD *v103; // r13
  LARGE_INTEGER v104; // r13
  __int64 v105; // rcx
  _DWORD *v106; // r8
  int v107; // ecx
  __int64 i; // r8
  int v109; // r8d
  __int64 v110; // rcx
  int v111; // eax
  char *v112; // r13
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rcx
  __int64 v116; // rax
  int v117; // eax
  __int64 v118; // rcx
  int v119; // eax
  __int64 v120; // rdx
  int v121; // eax
  __int64 v122; // r8
  BOOLEAN v123; // r9
  LARGE_INTEGER v124; // rdx
  char v125; // al
  __int64 v126; // r9
  __int64 v127; // r13
  PFILE_OBJECT v128; // rdx
  _BYTE *v129; // rcx
  __int64 v130; // rcx
  LARGE_INTEGER *v131; // rcx
  __int64 v132; // r13
  __int64 v133; // r8
  LARGE_INTEGER v134; // rax
  char v135; // r15
  struct _ERESOURCE *v136; // rcx
  char v137; // r15
  struct _ERESOURCE *v138; // rcx
  _IRP *v139; // r13
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v141; // rdx
  __int64 *v142; // rax
  char v143; // r13
  __int64 v144; // rax
  NTSTATUS v145; // eax
  __int64 v146; // rax
  __int64 v147; // rcx
  char v148; // al
  FILE_LOCK *v149; // rcx
  __int64 v150; // rdx
  char v151; // al
  unsigned __int8 v152; // r15
  __int64 v153; // rax
  LARGE_INTEGER v154; // rdx
  LONGLONG v155; // r8
  __int64 v156; // rax
  char v157; // al
  unsigned __int8 v158; // r15
  char v159; // al
  int v160; // ecx
  ULONG v161; // r13d
  int v162; // eax
  LARGE_INTEGER *v163; // rdx
  LARGE_INTEGER v164; // rax
  __int64 v165; // rbx
  int v166; // r8d
  int v167; // r8d
  char v168; // r9
  int v169; // edx
  __int64 v170; // rdx
  int v171; // r8d
  __int64 v172; // rsi
  __int64 v173; // rbx
  __int64 v174; // r8
  NTSTATUS v175; // eax
  NTSTATUS v176; // ebx
  NTSTATUS v177; // eax
  int v178; // edi
  __int64 v179; // rbx
  char v180; // cl
  __int64 v181; // rax
  BOOL v182; // edx
  __int64 v183; // rax
  PVOID v184; // rcx
  LARGE_INTEGER *v185; // rbx
  __int64 v186; // rsi
  PVOID v187; // rax
  int v188; // eax
  __int64 v189; // rbx
  int v190; // eax
  char v191; // r15
  __int64 v192; // rcx
  NTSTATUS v193; // ebx
  __int64 v194; // rdi
  __int64 v195; // rbx
  PVOID v196; // r8
  __int64 v197; // rbx
  __int64 v198; // rdx
  __int64 v199; // rbx
  _QWORD *v200; // r13
  NTSTATUS *v201; // rbx
  __int64 v202; // rdx
  __int64 v203; // rbx
  __int64 v204; // rbx
  __int64 v205; // rcx
  _QWORD *v206; // r13
  _DWORD *v207; // rdx
  __int64 v208; // rdx
  signed __int64 v209; // r8
  __int64 v210; // rcx
  __int64 v211; // rbx
  int v212; // edx
  int v213; // edx
  unsigned int v214; // eax
  _QWORD *v215; // rcx
  unsigned __int64 *v216; // rsi
  unsigned __int64 *v217; // rbx
  int v218; // ecx
  __int64 v219; // rdx
  unsigned __int64 *v220; // r13
  int v221; // r8d
  signed __int64 v222; // rdx
  signed __int64 v223; // rcx
  bool v224; // zf
  signed __int64 v225; // rcx
  unsigned __int64 v226; // rax
  __int64 v227; // r9
  unsigned int v228; // eax
  _QWORD *v229; // rcx
  bool v230; // sf
  signed __int32 v231[8]; // [rsp+0h] [rbp-288h] BYREF
  ULONG v232[2]; // [rsp+20h] [rbp-268h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-260h]
  char v234[8]; // [rsp+30h] [rbp-258h]
  char v235[8]; // [rsp+38h] [rbp-250h]
  int v236; // [rsp+40h] [rbp-248h] BYREF
  char v237; // [rsp+44h] [rbp-244h] BYREF
  BOOLEAN v238; // [rsp+45h] [rbp-243h]
  NTSTATUS Exception; // [rsp+48h] [rbp-240h]
  int v240[2]; // [rsp+50h] [rbp-238h]
  PVOID Context2; // [rsp+58h] [rbp-230h]
  int v242[2]; // [rsp+60h] [rbp-228h]
  int v243; // [rsp+68h] [rbp-220h]
  ULONG BytesToWrite; // [rsp+6Ch] [rbp-21Ch]
  char v245; // [rsp+70h] [rbp-218h]
  bool v246; // [rsp+71h] [rbp-217h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-210h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-208h]
  BOOLEAN v249; // [rsp+88h] [rbp-200h]
  char v250; // [rsp+89h] [rbp-1FFh]
  int v251[2]; // [rsp+90h] [rbp-1F8h]
  int v252[2]; // [rsp+98h] [rbp-1F0h]
  int v253[2]; // [rsp+A0h] [rbp-1E8h]
  int v254[2]; // [rsp+A8h] [rbp-1E0h]
  __int64 v255; // [rsp+B0h] [rbp-1D8h]
  int v256[2]; // [rsp+B8h] [rbp-1D0h]
  int v257; // [rsp+C0h] [rbp-1C8h]
  char v258; // [rsp+C8h] [rbp-1C0h]
  char v259; // [rsp+D0h] [rbp-1B8h]
  int v260; // [rsp+D4h] [rbp-1B4h]
  int v261[2]; // [rsp+D8h] [rbp-1B0h]
  int v262[2]; // [rsp+E0h] [rbp-1A8h]
  __int64 v263; // [rsp+E8h] [rbp-1A0h]
  int v264; // [rsp+F0h] [rbp-198h]
  unsigned int v265; // [rsp+F4h] [rbp-194h]
  int v266; // [rsp+F8h] [rbp-190h]
  _BYTE *v267; // [rsp+100h] [rbp-188h]
  __int64 v268; // [rsp+108h] [rbp-180h]
  PVOID v269; // [rsp+110h] [rbp-178h]
  __int64 v270; // [rsp+118h] [rbp-170h]
  _DWORD *v271; // [rsp+120h] [rbp-168h]
  int v272; // [rsp+128h] [rbp-160h]
  PFILE_OBJECT v273; // [rsp+130h] [rbp-158h]
  _DWORD *v274; // [rsp+138h] [rbp-150h]
  _DWORD *v275; // [rsp+140h] [rbp-148h]
  int *v276; // [rsp+148h] [rbp-140h]
  LARGE_INTEGER *v277; // [rsp+150h] [rbp-138h]
  _QWORD *v278; // [rsp+158h] [rbp-130h]
  int v279; // [rsp+160h] [rbp-128h]
  LARGE_INTEGER v280; // [rsp+168h] [rbp-120h]
  _FILE_OBJECT *v281; // [rsp+170h] [rbp-118h]
  __int64 v282; // [rsp+178h] [rbp-110h]
  __int64 v283; // [rsp+180h] [rbp-108h]
  _QWORD *v284; // [rsp+188h] [rbp-100h]
  _DWORD *v285; // [rsp+190h] [rbp-F8h]
  BOOL v286; // [rsp+198h] [rbp-F0h]
  LARGE_INTEGER v287; // [rsp+1A0h] [rbp-E8h]
  LONGLONG v288; // [rsp+1A8h] [rbp-E0h]
  LARGE_INTEGER v289; // [rsp+1B0h] [rbp-D8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1B8h] [rbp-D0h] BYREF
  int v291; // [rsp+1D0h] [rbp-B8h] BYREF
  __int64 v292; // [rsp+1D8h] [rbp-B0h]
  __int64 v293; // [rsp+1E0h] [rbp-A8h]
  __int64 v294; // [rsp+1E8h] [rbp-A0h]
  __int64 v295; // [rsp+1F0h] [rbp-98h]
  __int64 v296; // [rsp+1F8h] [rbp-90h]
  __int64 v297; // [rsp+200h] [rbp-88h]
  __int64 v298; // [rsp+208h] [rbp-80h]
  __int64 v299; // [rsp+210h] [rbp-78h]
  __int64 v300; // [rsp+218h] [rbp-70h]
  __int64 v301; // [rsp+220h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+228h] [rbp-60h]
  PVOID v303; // [rsp+230h] [rbp-58h]
  struct _CC_FILE_SIZES v304; // [rsp+238h] [rbp-50h] BYREF

  v3 = a1;
  *(_QWORD *)v240 = a1;
  Context2 = a2;
  v291 = 0;
  v292 = 0LL;
  v293 = 0LL;
  v294 = 0LL;
  v295 = 0LL;
  v296 = 0LL;
  v297 = 0LL;
  v298 = 0LL;
  v299 = 0LL;
  v300 = 0LL;
  v265 = 0;
  v272 = 0;
  v264 = 0;
  v237 = 0;
  LOWORD(v243) = 0;
  v269 = 0LL;
  v236 = 0;
  v4 = 0;
  v268 = a2[23];
  v282 = v268;
  v5 = *(_FILE_OBJECT **)(v268 + 48);
  FileObject = v5;
  v281 = v5;
  v6 = *((_QWORD *)v5 + 3);
  *(_QWORD *)v242 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD **)(v6 + 176);
    *(_QWORD *)v253 = v7;
    *(_QWORD *)v262 = v7;
    v8 = *((_QWORD *)v5 + 4);
    *(_QWORD *)v261 = v8;
    v255 = *(_QWORD *)(v6 + 168);
    v9 = *((_DWORD *)v7 + 1);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(v3, -1073741202, 0, 0, 0LL);
    if ( *(_QWORD *)v261 )
      v10 = *(unsigned __int8 *)(*(_QWORD *)v261 + 88LL);
    else
      v10 = 5LL;
  }
  else
  {
    *(_QWORD *)v261 = 0LL;
    v10 = 1LL;
    v7 = *(_QWORD **)v262;
    *(_QWORD *)v253 = *(_QWORD *)v262;
  }
  v260 = v10;
  v276 = (int *)v7;
  if ( (((_DWORD)v10 - 2) & 0xFFFFFFFC) != 0 || (_DWORD)v10 == 3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225488LL, 2491054LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741808, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491055LL);
    return 3221225488LL;
  }
  *(_QWORD *)v254 = v3 + 104;
  v11 = *(_DWORD **)(v3 + 104);
  v12 = v11[4];
  if ( v12 < 0 && (*(_DWORD *)(v6 + 184) & 0x2000) == 0 && v6 != v7[8] && (v11[99] & 0x80u) == 0 )
  {
    Exception = v11[4];
    if ( (v11[1] & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)v12, 2491077LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, v12, v10, v12 >= 0);
      v13 = Exception;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491078LL);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 2491086LL);
      if ( v12 == -1073741608 || v12 == -1073741432 || v12 == -1073741400 )
        Exception = -1073741823;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2491095LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, Exception, v10, Exception >= 0);
      v13 = Exception;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491096LL);
        return (unsigned int)Exception;
      }
    }
    return v13;
  }
  v274 = (_DWORD *)v7 + 1;
  if ( (*((_DWORD *)v7 + 1) & 0xA000021) != 1 )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    v15 = *((_DWORD *)v7 + 1);
    if ( (v15 & 0x20) != 0 )
    {
      v16 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225865LL, 2491132LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741431, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491133LL);
      return v16;
    }
    if ( (v15 & 0x8000000) != 0 || (v15 & 1) == 0 && (_DWORD)v10 != 4 )
    {
      v16 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221226094LL, 2491144LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741202, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491145LL);
        return 3221226094LL;
      }
      return v16;
    }
    if ( (v15 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225634LL, 2491154LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741662, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491155LL);
      return 3221225634LL;
    }
  }
  v263 = v6 + 496;
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225480LL, 2491171LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741816, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491172LL);
    return 3221225480LL;
  }
  v17 = (_DWORD *)(v3 + 8);
  *(_QWORD *)v251 = v3 + 8;
  v18 = v236 & 0xDD | (2 * (*((_DWORD *)Context2 + 4) & 1 | (8 * (*((_DWORD *)Context2 + 4) & 2))));
  v273 = FileObject;
  v19 = 4 * (*((_BYTE *)FileObject + 80) & 2 | (16 * (*(_BYTE *)(v3 + 8) & 1)));
  BYTE1(v236) = v19;
  if ( v3 == *(_QWORD *)(v3 + 104) && *(_BYTE *)IoGetTopLevelIrp() )
    v20 = 8;
  else
    v20 = 0;
  v21 = v20 | v18 & 0xF7;
  LOBYTE(v236) = v21;
  if ( (v21 & 2) != 0 && (*(_DWORD *)(v6 + 184) & 0x1000000) != 0 )
  {
    v22 = *(_QWORD **)v254;
    if ( *(_BYTE *)(**(_QWORD **)v254 + 24LL) != 13
      || (v23 = *(_QWORD *)(**(_QWORD **)v254 + 72LL)) == 0
      || *(_DWORD *)(*(_QWORD *)(v23 + 184) + 24LL) != 590047 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221227536LL, 2491220LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073739760, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491221LL);
      return 3221227536LL;
    }
  }
  else
  {
    v22 = *(_QWORD **)v254;
  }
  if ( *(_QWORD *)v261 && (*(_DWORD *)(*(_QWORD *)v261 + 4LL) & 0x2000) != 0 && (v21 & 0x20) == 0 )
  {
    v16 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225485LL, 2491232LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741811, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491233LL);
      return 3221225485LL;
    }
    return v16;
  }
  v275 = (_DWORD *)(v6 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)v263 & 0x20) == 0
    && ((*(_WORD *)(v6 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v6 + 184) & 8) != 0)
    && *(_DWORD *)(v6 + 240) == 128
    && !*(_DWORD *)(v6 + 432) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221226650LL, 2491266LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073740646, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491267LL);
    return 3221226650LL;
  }
  v271 = (_DWORD *)(v6 + 184);
  if ( (*(_DWORD *)(v6 + 184) & 0x20000) != 0 )
  {
    if ( (v21 & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f66306e87e8a372e8f2ddeaf4dcb169f_Traceguids, v6);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221226650LL, 2491297LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073740646, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491298LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (v21 & 2) != 0 )
    {
      v21 &= ~2u;
      LOBYTE(v236) = v21;
    }
  }
  if ( *(_DWORD *)(v6 + 528) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221226637LL, 2491324LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073740659, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491325LL);
    return 3221226637LL;
  }
  if ( (v19 & 0x40) != 0 || (v21 & 0x20) == 0 )
  {
    QuadPart = (char *)v263;
  }
  else if ( *v22 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
  {
    QuadPart = (char *)v263;
    if ( *(__int16 *)(v6 + 444) < 0 )
    {
      v19 |= 0x40u;
      BYTE1(v236) = v19;
      *v17 |= 1u;
    }
  }
  else
  {
    QuadPart = (char *)v263;
    if ( (*(_DWORD *)v263 & 8) != 0
      || *(__int16 *)(v6 + 444) < 0
      || (v19 = BYTE1(v236),
          v21 = v236,
          v6 = *(_QWORD *)v242,
          v3 = *(_QWORD *)v240,
          *(_QWORD *)v253 = *(_QWORD *)v262,
          NtfsDebugForceSynchronous) )
    {
      v19 |= 0x40u;
      BYTE1(v236) = v19;
      *v17 |= 1u;
    }
  }
  v25 = (LARGE_INTEGER *)v268;
  if ( (*v17 & 0x20000) != 0
    && *(_QWORD *)(v6 + 32) < (signed __int64)(*(_QWORD *)(v268 + 24) + *(unsigned int *)(v268 + 8)) )
  {
    *v17 &= ~0x20000u;
    v25[3].QuadPart = -1LL;
  }
  v26 = v25[3];
  FileOffset = v26;
  BytesToWrite = v25[1].LowPart;
  v27 = BytesToWrite;
  v270 = BytesToWrite;
  if ( 0x7FFFFFFFFFFFFFFFLL - v26.QuadPart < BytesToWrite && v26.QuadPart >= 0 )
  {
    v16 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225485LL, 2491399LL);
    LOBYTE(QuadPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741811, (__int64)QuadPart, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491400LL);
      return 3221225485LL;
    }
    return v16;
  }
  *(_QWORD *)v252 = BytesToWrite + v26.QuadPart;
  if ( !BytesToWrite )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
LABEL_134:
    LOBYTE(QuadPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, 0, (__int64)QuadPart, 1);
    return 0LL;
  }
  v278 = (_QWORD *)(v6 + 512);
  if ( *(_QWORD *)(v6 + 512) )
  {
    v28 = 0;
    Exception = 0;
    if ( (*(_DWORD *)QuadPart & 0x200040) != 0 )
    {
      if ( (v21 & 0x20) == 0 )
      {
        if ( *(_QWORD *)v261 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)v261 + 80LL);
          if ( v29 )
          {
            if ( (*(_DWORD *)(v29 + 4) & 2) == 0 )
            {
              v30 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, *(__int64 *)v232);
              if ( v30 >= 0 )
                v30 = 0;
              Exception = v30;
            }
          }
        }
      }
      v31 = *(_QWORD *)(v3 + 168);
      if ( v31 )
      {
        QuadPart = *(char **)v251;
        if ( (**(_DWORD **)v251 & 0x80000010) != 0 )
          *(_QWORD *)(v31 + 72) = 3LL;
      }
      if ( (v21 & 0x40) != 0 )
        NtfsReleasePagingResourcePriv(v31, v6);
      v32 = Exception;
      if ( (_BYTE)NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2491527LL);
      v33 = Exception >= 0;
      goto LABEL_153;
    }
    if ( *(_DWORD *)(v6 + 240) == 128 )
    {
      v238 = 0;
      if ( (v21 & 0x20) == 0 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)v3, v6, 0);
        v19 |= 2u;
        BYTE1(v236) = v19;
        v4 = 2;
        if ( *(_QWORD *)v261 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v261 + 80LL) )
          {
            v28 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, *(__int64 *)v232);
            Exception = v28;
            if ( v28 >= 0 )
              v4 = 0;
          }
        }
        goto LABEL_194;
      }
      if ( !*(_QWORD *)(v6 + 16)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL)) )
      {
        goto LABEL_191;
      }
      if ( !*(_BYTE *)(v6 + 444) )
      {
        if ( (*v271 & 0x10) == 0
          || (v36 = *(_QWORD *)(v6 + 168), (v37 = *(_QWORD *)(v36 + 304)) != 0) && *(_QWORD *)(v37 + 24)
          || (*(_DWORD *)(v36 + 4) & 0x20020100) != 0x20000000 )
        {
          v21 ^= (v21 ^ (NtfsAcquirePagingResourceSharedStarveExclusive(v3, v6, 0) << 6)) & 0x40;
          LOBYTE(v236) = v21;
          if ( (v21 & 0x40) == 0 )
          {
LABEL_184:
            LOBYTE(v236) = v21 & 0xEF;
            *((_QWORD *)Context2 + 7) = 0LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491644LL);
            if ( (v236 & 0x40) != 0 )
              NtfsReleasePagingResourcePriv(v38, *(_QWORD *)v242);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225556LL, 2491647LL);
            LOBYTE(QuadPart) = a2 != 0LL;
            NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741740, (__int64)QuadPart, 0);
            return 3221225556LL;
          }
          if ( !*(_BYTE *)(v6 + 444) )
          {
            if ( (*v271 & 0x10) == 0 )
              goto LABEL_183;
            v38 = *(_QWORD *)(v6 + 168);
            v39 = *(_QWORD *)(v38 + 304);
            if ( v39 )
            {
              if ( *(_QWORD *)(v39 + 24) )
                goto LABEL_183;
            }
            v40 = *(_DWORD *)(v38 + 4);
            if ( (v40 & 0x20100) != 0
              || (v40 & 0x20000000) == 0 && ((v40 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
            {
              goto LABEL_183;
            }
          }
          v41 = v6;
          if ( *(_WORD *)v6 != 1794 )
            v41 = *(_QWORD *)(v6 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v41 + 104));
        }
      }
      v21 = (v21 ^ (NtfsAcquirePagingResourceExclusive(v3, v6, 0) << 6)) & 0x40 ^ v21 | 0x10;
      LOBYTE(v236) = v21;
LABEL_183:
      if ( (v21 & 0x40) == 0 )
        goto LABEL_184;
LABEL_191:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(v6 + 272) + 16LL )
      {
        v4 = TxfSetupTransactionContextFromFcb(v3, v255, v6, v3 + 360);
      }
      else
      {
        Exception = 0;
        v238 = 1;
      }
LABEL_194:
      if ( *(_DWORD *)(v3 + 20) )
        NtfsCheckpointCurrentTransaction(v3);
      if ( (v21 & 0x20) == 0
        && !v238
        && (*(_DWORD *)(v3 + 396) & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, v6, *(_QWORD *)v261) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v28 = -1072103423;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491695LL);
        Exception = -1072103423;
        v238 = 1;
        v19 = BYTE1(v236);
        v21 = v236;
        v6 = *(_QWORD *)v242;
        *(_QWORD *)v253 = *(_QWORD *)v262;
        v3 = *(_QWORD *)v240;
      }
      if ( (v19 & 2) != 0 )
      {
        NtfsReleaseExclusiveFcbList(v3);
        v19 &= ~2u;
        BYTE1(v236) = v19;
      }
      if ( v28 < 0 || v238 )
      {
        v44 = *(_QWORD *)(v3 + 168);
        if ( v44 )
        {
          QuadPart = *(char **)v251;
          if ( (**(_DWORD **)v251 & 0x80000010) != 0 )
            *(_QWORD *)(v44 + 72) = 3LL;
        }
        if ( (v21 & 0x40) != 0 )
          NtfsReleasePagingResourcePriv(v44, v6);
        v32 = Exception;
        if ( (_BYTE)NtfsStatusDebugFlags && Exception )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2491735LL);
        v232[0] = Exception >= 0;
        goto LABEL_154;
      }
      if ( v4 && ((v4 & 4) == 0 || (v4 & 8) != 0) )
      {
        if ( (v4 & 1) != 0 )
        {
          v42 = *(_QWORD *)(v3 + 168);
          if ( v42 )
          {
            QuadPart = *(char **)v251;
            if ( (**(_DWORD **)v251 & 0x80000010) != 0 )
              *(_QWORD *)(v42 + 72) = 3LL;
          }
          LOBYTE(QuadPart) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, 0, (__int64)QuadPart, 1);
          if ( (v236 & 0x40) != 0 )
            NtfsReleasePagingResourcePriv(v43, *(_QWORD *)v242);
          return 0LL;
        }
      }
      else
      {
        LOBYTE(v27) = 1;
        v269 = (PVOID)TxfCurrentWritableVersion(*v278, 0LL, v27);
        v19 |= 0x10u;
        BYTE1(v236) = v19;
      }
    }
  }
  v267 = (_BYTE *)(v6 + 444);
  if ( *(_BYTE *)(v6 + 444) || (v19 & 0x10) != 0 )
  {
    v19 |= 0x40u;
    BYTE1(v236) = v19;
    v45 = *(char **)v251;
    **(_DWORD **)v251 |= 1u;
  }
  else
  {
    v45 = *(char **)v251;
  }
  LOBYTE(v257) = v19 >> 4;
  v238 = (v19 & 0x10) != 0;
  if ( (v19 & 0x10) != 0 && (*(_DWORD *)(v3 + 4) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 304LL) + 24LL)
                                                    + 312LL));
    v19 = BYTE1(v236);
    v21 = v236;
    v6 = *(_QWORD *)v242;
    *(_QWORD *)v253 = *(_QWORD *)v262;
    v3 = *(_QWORD *)v240;
  }
  v246 = (v21 & 2) != 0;
  if ( (v21 & 2) == 0
    && (*(_DWORD *)v45 & 8) == 0
    && !CcCanIWrite(FileObject, BytesToWrite, (*(_DWORD *)v45 & 0x41) == 1, (*(_DWORD *)(v3 + 4) & 8) != 0) )
  {
    v46 = *(_DWORD *)(v3 + 4) & 8;
    NtfsPrePostIrpInternal(v3, (__int64)Context2, 1, 0, 1);
    *(_DWORD *)(v3 + 4) |= 8u;
    if ( !v46 && *(_QWORD *)(*(_QWORD *)v253 + 8448LL) )
      *(LARGE_INTEGER *)(v3 + 448) = KeQueryPerformanceCounter(0LL);
    if ( v238 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 304LL) + 24LL)
                                                      + 312LL));
      v21 = v236;
      v6 = *(_QWORD *)v242;
      v3 = *(_QWORD *)v240;
    }
    CcDeferWrite(FileObject, NtfsAddToWorkque, (PVOID)v3, Context2, BytesToWrite, v46 != 0);
    if ( (v21 & 0x40) != 0 )
      NtfsReleasePagingResourcePriv(v47, v6);
    if ( v269 )
      TxfDereferenceTxfVscb(v269);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491943LL);
    return 259LL;
  }
  v48 = (v21 & 0x20) != 0;
  v238 = v48;
  v49 = *(char **)v251;
  v50 = **(_DWORD **)v251 & 1;
  if ( (**(_DWORD **)v251 & 0x80000010) != 0 )
  {
    v51 = (_QWORD *)(*(_QWORD *)(v3 + 168) + 32LL);
    if ( *v51 )
    {
      NtfsCleanupAlignedMdlContext(v51);
      v49 = *(char **)v251;
    }
    v48 = v238;
  }
  v52 = (void **)(v3 + 168);
  *(_QWORD *)v256 = v3 + 168;
  if ( *(_QWORD *)(v3 + 168) )
  {
    if ( (*(_DWORD *)v49 & 0x10) != 0 )
    {
      v53 = *(void ***)v256;
      goto LABEL_266;
    }
    v52 = *(void ***)v256;
  }
  if ( v50 && v48 )
  {
    *v52 = &v291;
    *(_DWORD *)v49 = *(_DWORD *)v49 & 0x7FFFFFEF | 0x80000000;
    v53 = *(void ***)v256;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v55 = (_SLIST_ENTRY *)LockArray_high;
    v56 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v56 + 20);
    v57 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v56);
    if ( v57
      || (++*(_DWORD *)(v56 + 24),
          (v57 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v56 + 48))(
                                 *(unsigned int *)(v56 + 36),
                                 *(unsigned int *)(v56 + 44),
                                 *(unsigned int *)(v56 + 40))) != 0LL) )
    {
      v57->Next = v55;
      v57 = (PSLIST_ENTRY)((char *)v57 + 8);
    }
    v53 = *(void ***)v256;
    **(_QWORD **)v256 = v57;
    **(_DWORD **)v251 = **(_DWORD **)v251 & 0x7FFFFFEF | 0x10;
    v19 = BYTE1(v236);
    v21 = v236;
    v6 = *(_QWORD *)v242;
    *(_QWORD *)v253 = *(_QWORD *)v262;
    v3 = *(_QWORD *)v240;
  }
LABEL_266:
  memset(*v53, 0, 0x50uLL);
  v58 = *(void ***)v256;
  if ( (**(_DWORD **)v251 & 0x10) != 0 )
    ***(_DWORD ***)v256 |= 1u;
  v59 = v238;
  if ( v238 )
    *(_DWORD *)*v58 |= 2u;
  KeInitializeEvent((PRKEVENT)((char *)*v58 + 8), NotificationEvent, 0);
  v60 = *(_QWORD *)v253;
  if ( *(_QWORD *)(*(_QWORD *)v253 + 8448LL) )
  {
    if ( (*(_DWORD *)(v3 + 4) & 8) == 0
      || (PerformanceCounter = *(LARGE_INTEGER *)(v3 + 448), PerformanceCounter.QuadPart <= 19) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v60 = *(_QWORD *)v253;
    }
    v62 = *(void ***)v256;
    *(LARGE_INTEGER *)(**(_QWORD **)v256 + 72LL) = PerformanceCounter;
    v266 = 0;
    QuadPart = *(char **)v251;
    v63 = 0;
    if ( (v21 & 0x22) == 0 )
      v63 = 4;
    HIBYTE(v266) = v63 | (**(_DWORD **)v251 >> 2) & 2 | ((unsigned __int8)(v21 & 0x20 | v257 & 4) >> 2);
    *(_DWORD *)*v62 |= v266;
  }
  else
  {
    QuadPart = *(char **)v251;
    v62 = *(void ***)v256;
  }
  if ( v260 == 4 )
  {
    if ( (*v274 & 2) == 0 && (*(_DWORD *)(v60 + 24) & 0x40000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221226650LL, 2492029LL);
      LOBYTE(QuadPart) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073740646, (__int64)QuadPart, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2492030LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (*v274 & 2) != 0 || (*(_BYTE *)(v268 + 2) & 0x10) != 0 )
    {
      v64 = FileOffset;
    }
    else
    {
      v64 = FileOffset;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *(_QWORD *)(v6 + 32)
        && *(__int64 *)v252 > (unsigned int)(16 * *(_DWORD *)(v60 + 356)) )
      {
        if ( (v21 & 0x40) != 0 )
          NtfsReleasePagingResourcePriv(v268, v6);
        if ( v269 )
          TxfDereferenceTxfVscb(v269);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225506LL, 2492049LL);
        LOBYTE(QuadPart) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, (_IRP *)Context2, -1073741790, (__int64)QuadPart, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492050LL);
        return 3221225506LL;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)v261 + 4LL) & 0x100) == 0 )
    {
      if ( v64.QuadPart < 0 || (v65 = *(_QWORD *)(v6 + 32), v65 <= v64.QuadPart) )
      {
        v66 = *v62;
        if ( *v62 && (*(_DWORD *)QuadPart & 0x80000010) != 0 )
          *((_QWORD *)v66 + 9) = 3LL;
        if ( (v21 & 0x40) != 0 )
          NtfsReleasePagingResourcePriv(v66, v6);
        if ( v269 )
          TxfDereferenceTxfVscb(v269);
        goto LABEL_134;
      }
      if ( v65 < *(__int64 *)v252 )
        BytesToWrite = v65 - v64.LowPart;
    }
    if ( (v19 & 0x40) == 0 )
      NtfsSetIoContextAsync(v3, 0LL, BytesToWrite, 0);
    *((_DWORD *)v273 + 20) |= 0x1000u;
    v67 = NtfsVolumeDasdIo(v3, (_DWORD)Context2, v6, v261[0], FileOffset.QuadPart, BytesToWrite);
    v13 = v67;
    Exception = v67;
    if ( (v19 & 8) != 0 && !v238 && v67 >= 0 )
      *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
    if ( (v21 & 0x40) != 0 )
      NtfsReleasePagingResourcePriv(v68, v6);
    if ( v269 )
      TxfDereferenceTxfVscb(v269);
    if ( (v19 & 0x40) == 0 )
      return v13;
    v32 = Exception;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v69 = Exception < 0;
      if ( !Exception )
      {
LABEL_327:
        v33 = !v69;
LABEL_153:
        v232[0] = v33;
LABEL_154:
        v34 = a2 == 0LL;
        v35 = (_IRP *)Context2;
        goto LABEL_155;
      }
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2492159LL);
    }
    v69 = Exception < 0;
    goto LABEL_327;
  }
  if ( !v59 )
  {
    v82 = v246;
    if ( v246 )
      goto LABEL_398;
    goto LABEL_397;
  }
  if ( (*(_DWORD *)v263 & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(v60 + 2016);
    *(_QWORD *)v252 = FileOffset.QuadPart + *(unsigned int *)(v268 + 8);
  }
  v70 = HIDWORD(KeGetPcr()[1].LockArray);
  v71 = *(_QWORD **)v262;
  *(_QWORD *)v253 = *(_QWORD *)v262;
  v72 = *(_QWORD *)(*(_QWORD *)v262 + 872LL) + 640LL * (v70 % NtfsNumberProcessors);
  v6 = *(_QWORD *)v242;
  v73 = v270;
  if ( (*(_DWORD *)(v255 + 4) & 0x100) == 0 )
  {
    v19 = BYTE1(v236);
    v21 = v236;
    v3 = *(_QWORD *)v240;
    if ( *(_DWORD *)(*(_QWORD *)v242 + 240LL) == 128 )
    {
      ++*(_QWORD *)(v72 + 32);
      *(_QWORD *)(v72 + 40) += v73;
    }
    else
    {
      ++*(_QWORD *)(v72 + 400);
      *(_QWORD *)(v72 + 408) += v73;
    }
    goto LABEL_396;
  }
  if ( *(_QWORD *)v242 == *(_QWORD *)(*(_QWORD *)v262 + 64LL) )
  {
    ++*(_QWORD *)(v72 + 432);
    *(_QWORD *)(v72 + 440) += v73;
  }
  else
  {
    ++*(_QWORD *)(v72 + 80);
    *(_QWORD *)(v72 + 88) += v73;
  }
  if ( v6 == v71[6] )
  {
    ++*(_QWORD *)(v72 + 128);
    *(_QWORD *)(v72 + 136) += v73;
    v74 = *(__int64 **)v254;
    v3 = *(_QWORD *)v240;
    if ( *(_QWORD *)v240 == **(_QWORD **)v254 )
    {
      ++*(_DWORD *)(v72 + 164);
    }
    else if ( *(_QWORD *)(**(_QWORD **)v254 + 160LL) )
    {
      ++*(_DWORD *)(v72 + 160);
    }
    else
    {
      ++*(_DWORD *)(v72 + 168);
      v75 = *(_BYTE *)(*v74 + 24);
      if ( v75 )
      {
        switch ( v75 )
        {
          case 4:
            ++*(_DWORD *)(v72 + 144);
            break;
          case 6:
            ++*(_DWORD *)(v72 + 152);
            break;
          case 9:
            ++*(_DWORD *)(v72 + 156);
            break;
        }
      }
      else
      {
        ++*(_DWORD *)(v72 + 148);
      }
    }
  }
  else if ( v6 == v71[7] )
  {
    ++*(_QWORD *)(v72 + 176);
    *(_QWORD *)(v72 + 184) += v73;
    v76 = *(_QWORD *)v254;
    v3 = *(_QWORD *)v240;
    if ( *(_QWORD *)v240 == **(_QWORD **)v254 )
    {
      ++*(_DWORD *)(v72 + 212);
    }
    else if ( *(_QWORD *)(**(_QWORD **)v254 + 160LL) )
    {
      ++*(_DWORD *)(v72 + 208);
    }
    else
    {
      ++*(_DWORD *)(v72 + 216);
      v77 = *(_BYTE *)(*(_QWORD *)v76 + 24LL);
      if ( v77 )
      {
        switch ( v77 )
        {
          case 4:
            ++*(_DWORD *)(v72 + 192);
            break;
          case 6:
            ++*(_DWORD *)(v72 + 200);
            break;
          case 9:
            ++*(_DWORD *)(v72 + 204);
            break;
        }
      }
      else
      {
        ++*(_DWORD *)(v72 + 196);
      }
    }
  }
  else
  {
    if ( v6 == v71[4] )
    {
      ++*(_QWORD *)(v72 + 240);
      *(_QWORD *)(v72 + 248) += v73;
    }
    else
    {
      if ( v6 == v71[9] )
      {
        ++*(_QWORD *)(v72 + 272);
        *(_QWORD *)(v72 + 280) += v73;
        v78 = *(_QWORD *)v254;
        v3 = *(_QWORD *)v240;
        if ( *(_QWORD *)v240 == **(_QWORD **)v254 )
        {
          ++*(_DWORD *)(v72 + 292);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v254 + 160LL) )
        {
          ++*(_DWORD *)(v72 + 288);
        }
        else
        {
          ++*(_DWORD *)(v72 + 296);
          v79 = *(_BYTE *)(*(_QWORD *)v78 + 24LL);
          if ( v79 )
          {
            switch ( v79 )
            {
              case 4:
                ++*(_DWORD *)(v72 + 300);
                break;
              case 6:
                ++*(_DWORD *)(v72 + 308);
                break;
              case 9:
                ++*(_DWORD *)(v72 + 312);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v72 + 304);
          }
        }
        goto LABEL_393;
      }
      if ( v6 == v71[25] )
      {
        ++*(_QWORD *)(v72 + 336);
        *(_QWORD *)(v72 + 344) += v73;
        v80 = *(_QWORD *)v254;
        v3 = *(_QWORD *)v240;
        if ( *(_QWORD *)v240 == **(_QWORD **)v254 )
        {
          ++*(_DWORD *)(v72 + 356);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v254 + 160LL) )
        {
          ++*(_DWORD *)(v72 + 352);
        }
        else
        {
          ++*(_DWORD *)(v72 + 360);
          v81 = *(_BYTE *)(*(_QWORD *)v80 + 24LL);
          if ( v81 )
          {
            switch ( v81 )
            {
              case 4:
                ++*(_DWORD *)(v72 + 364);
                break;
              case 6:
                ++*(_DWORD *)(v72 + 372);
                break;
              case 9:
                ++*(_DWORD *)(v72 + 376);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v72 + 368);
          }
        }
        goto LABEL_393;
      }
    }
    v3 = *(_QWORD *)v240;
  }
LABEL_393:
  v19 = BYTE1(v236);
  v21 = v236;
LABEL_396:
  v82 = v246;
LABEL_397:
  *(_DWORD *)(v6 + 208) = 0;
LABEL_398:
  Exception = 0;
  if ( v59 )
  {
    if ( *(_QWORD *)v261 && (*(_DWORD *)(*(_QWORD *)v261 + 8LL) & 0x2000) != 0 )
      *(_DWORD *)(v3 + 232) = *(_DWORD *)(*(_QWORD *)v261 + 100LL);
    if ( v3 == **(_QWORD **)v254 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL))
        || *(_QWORD *)(v6 + 16) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
      }
      goto LABEL_584;
    }
    if ( (*(_DWORD *)(**(_QWORD **)v254 + 8LL) & 8) != 0 )
    {
      if ( (*(_DWORD *)v263 & 0x20) == 0 )
      {
        v112 = *(char **)v251;
        **(_DWORD **)v251 |= 8u;
        *(_BYTE *)(**(_QWORD **)v256 + 3LL) |= 2u;
LABEL_585:
        if ( !*(_QWORD *)(v6 + 16)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL))
          || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL)) )
        {
          goto LABEL_609;
        }
        if ( !*v267 )
        {
          if ( (*v271 & 0x10) == 0
            || (v113 = *(_QWORD *)(v6 + 168), (v114 = *(_QWORD *)(v113 + 304)) != 0) && *(_QWORD *)(v114 + 24)
            || (*(_DWORD *)(v113 + 4) & 0x20020100) != 0x20000000 )
          {
            v21 ^= (v21 ^ (NtfsAcquirePagingResourceSharedStarveExclusive(v3, v6, 0) << 6)) & 0x40;
            LOBYTE(v236) = v21;
            if ( (v21 & 0x40) == 0 )
            {
LABEL_607:
              LOBYTE(v236) = v21 & 0xEF;
              IoAtEof = -1073741740;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_478;
              v95 = 2492840LL;
              goto LABEL_477;
            }
            if ( !*v267 )
            {
              if ( (*v271 & 0x10) == 0 )
                goto LABEL_606;
              v115 = *(_QWORD *)(v6 + 168);
              v116 = *(_QWORD *)(v115 + 304);
              if ( v116 )
              {
                if ( *(_QWORD *)(v116 + 24) )
                  goto LABEL_606;
              }
              v117 = *(_DWORD *)(v115 + 4);
              if ( (v117 & 0x20100) != 0
                || (v117 & 0x20000000) == 0
                && ((v117 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
              {
                goto LABEL_606;
              }
            }
            v118 = v6;
            if ( *(_WORD *)v6 != 1794 )
              v118 = *(_QWORD *)(v6 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v118 + 104));
          }
        }
        v21 = (v21 ^ (NtfsAcquirePagingResourceExclusive(v3, v6, 0) << 6)) & 0x40 ^ v21 | 0x10;
        LOBYTE(v236) = v21;
LABEL_606:
        if ( (v21 & 0x40) == 0 )
          goto LABEL_607;
LABEL_609:
        v119 = *(_DWORD *)v263;
        if ( (*(_DWORD *)v263 & 0x40) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225763LL, 2492850LL);
          NtfsRaiseStatusInternal(*(__int64 *)v240, -1073741533, 0, 0, 2492850LL);
        }
        if ( (v119 & 0x10000) != 0 )
          IoAtEof = -1073741202;
        else
          IoAtEof = (v119 & 0x1000000) != 0 ? 0xC0000008 : 0;
        Exception = IoAtEof;
        if ( IoAtEof < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2492857LL);
          NtfsRaiseStatusInternal(*(__int64 *)v240, Exception, 0, 0, 2492857LL);
        }
        if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*(_WORD *)v267 >= 2u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225659LL, 2492863LL);
          NtfsRaiseStatusInternal(*(__int64 *)v240, -1073741637, 0, 0, 2492863LL);
        }
        if ( (v19 & 0x40) == 0 && *(_DWORD *)(v6 + 436) && *v267 )
        {
          v19 |= 0x40u;
          BYTE1(v236) = v19;
          *(_DWORD *)v112 |= 1u;
          *(_BYTE *)(**(_QWORD **)v256 + 3LL) |= 1u;
        }
        if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
        {
          *(_DWORD *)v112 |= 0x800u;
          *(_DWORD *)v112 &= ~8u;
          *(_BYTE *)(**(_QWORD **)v256 + 3LL) &= ~2u;
          if ( (*(_DWORD *)v263 & 0x100) != 0 )
            *((_DWORD *)v273 + 20) |= 0x8000u;
          else
            *((_DWORD *)v273 + 20) &= ~0x8000u;
        }
        else
        {
          v120 = *(_QWORD *)v254;
          v121 = *(_DWORD *)(**(_QWORD **)v254 + 4LL);
          if ( (v121 & 2) != 0 )
          {
            v19 |= 1u;
          }
          else
          {
            *(_DWORD *)(**(_QWORD **)v254 + 4LL) = v121 | 2;
            v19 |= 4u;
          }
          BYTE1(v236) = v19;
          if ( (*(_DWORD *)(*(_QWORD *)v120 + 4LL) & 0x1000000) != 0 )
          {
            v21 |= 4u;
            LOBYTE(v236) = v21;
          }
        }
        v273 = (PFILE_OBJECT)(v6 + 144);
        v267 = (_BYTE *)(v6 + 104);
        FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
        v123 = v19 & 1;
        v238 = v19 & 1;
        if ( (v19 & 1) != 0 )
        {
          v124 = FileOffset;
          goto LABEL_677;
        }
        if ( (*(_DWORD *)v263 & 0x20) == 0 )
        {
          v124 = FileOffset;
          if ( v270 + FileOffset.QuadPart <= *(_QWORD *)(v6 + 40) )
          {
LABEL_651:
            if ( (**(_DWORD **)v251 & 0x800) != 0 )
            {
              v126 = *(_QWORD *)(v6 + 40);
              v127 = -*(_DWORD *)(*(_QWORD *)v253 + 368LL) & (unsigned __int64)(v126
                                                                              + *(_DWORD *)(*(_QWORD *)v253 + 368LL)
                                                                              - 1);
              if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*v271 & 0x40000) != 0 )
              {
                if ( *(__int64 *)v252 > v126
                  && v124.QuadPart < *(_QWORD *)(v6 + 32)
                  && *(__int64 *)v252 > (__int64)((v126 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                {
                  FsRtlReleaseHeaderMutex(v267, v273);
                  IoAtEof = -1073741740;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    goto LABEL_478;
                  v95 = 2493103LL;
                  goto LABEL_477;
                }
              }
              else
              {
                if ( v124.QuadPart >= v126 )
                {
                  *(_QWORD *)(**(_QWORD **)v256 + 72LL) = 2LL;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
                  {
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      12LL,
                      v122,
                      (LARGE_INTEGER)FileOffset.QuadPart,
                      *(_QWORD *)(v6 + 40),
                      v6);
                  }
                  v237 = 0;
                  *((_QWORD *)Context2 + 7) = 0LL;
                  v128 = (PFILE_OBJECT)(v6 + 144);
                  v129 = (_BYTE *)(v6 + 104);
                  goto LABEL_666;
                }
                if ( *(__int64 *)v252 > v127 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
                  {
                    WPP_SF_xxP(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, *(_QWORD *)v252, *(_QWORD *)v252, v127, v6);
                    v124 = FileOffset;
                  }
                  *(_QWORD *)v252 = v127;
                  BytesToWrite = v127 - v124.LowPart;
                }
              }
            }
            v123 = v238;
LABEL_677:
            v277 = (LARGE_INTEGER *)(v6 + 24);
            v130 = *(_QWORD *)(v6 + 24);
            if ( *(__int64 *)v252 > v130 )
            {
              if ( v124.QuadPart >= v130 )
              {
                *((_QWORD *)Context2 + 7) = 0LL;
                *(_QWORD *)(**(_QWORD **)v256 + 72LL) = 2LL;
                *(_QWORD *)v252 = *(_QWORD *)(v6 + 24);
                v237 = 0;
                v128 = v273;
                v129 = v267;
LABEL_666:
                FsRtlReleaseHeaderMutex(v129, v128);
LABEL_667:
                IoAtEof = 0;
                Exception = 0;
                v19 = BYTE1(v236);
                v21 = v236;
                v6 = *(_QWORD *)v242;
                v3 = *(_QWORD *)v240;
                goto LABEL_966;
              }
              BytesToWrite = v130 - v124.LowPart;
              *(_QWORD *)v252 = v130;
            }
            v131 = (LARGE_INTEGER *)(v6 + 32);
            v277 = (LARGE_INTEGER *)(v6 + 32);
            v132 = *(_QWORD *)v254;
            if ( v123 )
            {
              v133 = **(_QWORD **)v254;
              if ( (*(_DWORD *)(**(_QWORD **)v254 + 4LL) & 2) != 0 )
              {
                if ( *(_QWORD *)(v133 + 184) )
                  v131 = *(LARGE_INTEGER **)(v133 + 184);
                v277 = v131;
              }
            }
            v134 = *v131;
            if ( *(__int64 *)v252 > v131->QuadPart )
            {
              if ( v134.QuadPart > v124.QuadPart )
                v265 = v134.LowPart - v124.LowPart;
              v21 |= 0x80u;
              LOBYTE(v236) = v21;
            }
            FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
            if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*v271 & 0x40000) != 0 )
            {
              v110 = *(unsigned int *)(*(_QWORD *)(v6 + 168) + 4LL);
              if ( (v110 & 0x20100) == 0
                && (*v278 && (v4 & 2) == 0 || (v110 = *(_QWORD *)(v255 + 304)) == 0 || !*(_QWORD *)(v110 + 24))
                && ((*(_DWORD *)(*(_QWORD *)v132 + 4LL) & 4) == 0
                 || !*((_QWORD *)Context2 + 1)
                 || !(unsigned int)MmMdlPagesAreZero()) )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v6, 1, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
              }
            }
LABEL_701:
            if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 && *(_DWORD *)(v6 + 240) != 160 )
            {
              NtfsAcquireResourceShared(v110, v6, 1u);
              v135 = v19 | 2;
              BYTE1(v236) = v135;
              NtfsUpdateScbFromAttribute(v3, v6, 0LL);
              if ( *(_WORD *)v6 == 1794 )
                v136 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
              else
                v136 = *(struct _ERESOURCE **)(v6 + 8);
              ExReleaseResourceLite(v136);
              v19 = v135 & 0xFD;
              BYTE1(v236) = v19;
            }
            if ( v237 )
            {
              if ( (v19 & 0x40) == 0 && (v21 & 2) != 0 || *(_BYTE *)(v6 + 444) )
              {
                v19 |= 0x40u;
                BYTE1(v236) = v19;
                *(_DWORD *)(v3 + 8) |= 1u;
                *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
              }
              if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
              {
                NtfsAcquireResourceShared(v110, v6, 1u);
                v137 = v19 | 2;
                BYTE1(v236) = v137;
                NtfsUpdateScbFromAttribute(v3, v6, 0LL);
                if ( *(_WORD *)v6 == 1794 )
                  v138 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
                else
                  v138 = *(struct _ERESOURCE **)(v6 + 8);
                ExReleaseResourceLite(v138);
                v19 = v137 & 0xFD;
                BYTE1(v236) = v19;
              }
            }
            if ( (v21 & 0x20) != 0 || v260 != 2 )
              goto LABEL_761;
            v245 = 0;
            v250 = 0;
            v139 = (_IRP *)Context2;
            IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2);
            v141 = 1316LL;
            if ( IoPriorityHint < IoPriorityNormal )
              v141 = 1328LL;
            if ( v276[v141] < (unsigned int)dword_1C00845E8 && !IoIsOperationSynchronous(v139) )
              goto LABEL_728;
            v142 = *(__int64 **)v254;
            if ( (*(_DWORD *)(v3 + 8) & 0x40) != 0 || v3 != **(_QWORD **)v254 )
            {
              v143 = v245;
LABEL_730:
              if ( (v19 & 4) != 0 )
              {
                v144 = *v142;
                if ( v144 != v3 )
                {
                  *(_DWORD *)(v144 + 4) &= ~2u;
                  v19 &= ~4u;
                  BYTE1(v236) = v19;
                  v250 = 1;
                }
              }
              v145 = FsRtlCheckOplock(
                       (POPLOCK)(v6 + 88),
                       (PIRP)Context2,
                       (PVOID)v3,
                       NtfsOplockComplete,
                       NtfsWriteOplockPrePostIrp);
              IoAtEof = v145;
              Exception = v145;
              if ( v145 )
              {
                if ( v145 == 259 && v143 )
                {
                  IoAtEof = 871;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493509LL);
                  Exception = 871;
                  v19 = BYTE1(v236);
                  v21 = v236;
                  v6 = *(_QWORD *)v242;
                }
                v19 &= ~2u;
                BYTE1(v236) = v19;
                Context2 = 0LL;
                v3 = 0LL;
                *(_QWORD *)v240 = 0LL;
                v237 = 0;
                goto LABEL_966;
              }
              if ( v250 )
              {
                *(_DWORD *)(**(_QWORD **)v254 + 4LL) |= 2u;
                v19 |= 4u;
                BYTE1(v236) = v19;
              }
              if ( !*(_BYTE *)(v6 + 5) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v6 == 1797
                  && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
                {
                  if ( *(_DWORD *)(v6 + 436)
                    || (v146 = *(_QWORD *)(v6 + 552)) != 0 && *(_BYTE *)(v146 + 16)
                    || (v147 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v147 + 4) & 0x2000000) != 0)
                    || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
                    || *(_QWORD *)(v6 + 512)
                    || *(_QWORD *)(v147 + 40) )
                  {
                    v148 = 2;
                  }
                  else
                  {
                    v148 = 1;
                  }
                }
                else
                {
                  v148 = 0;
                }
                *(_BYTE *)(v6 + 5) = v148;
              }
              v149 = *(FILE_LOCK **)(v6 + 552);
              if ( v149 && !FsRtlCheckLockForWriteAccess(v149, (PIRP)Context2) )
              {
                IoAtEof = -1073741740;
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_478;
                v95 = 2493551LL;
                goto LABEL_477;
              }
LABEL_761:
              if ( v264 )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v6, v264, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
                *(_DWORD *)(v3 + 4) &= ~0x2000u;
                while ( 1 )
                {
                  v150 = *(_QWORD *)(v3 + 112);
                  if ( v150 == v3 + 112 )
                    break;
                  NtfsReleaseFcb(v3, v150 - 72);
                }
              }
              if ( v237 && (*(_DWORD *)(v3 + 8) & 0x800) == 0 )
              {
                if ( *(__int64 *)v252 > *(_QWORD *)(v6 + 24)
                  || (*(_DWORD *)(v6 + 184) & 8) != 0 && *(__int64 *)v252 > *(_QWORD *)(v6 + 32) )
                {
                  if ( (v19 & 0x40) != 0
                    || (v19 & 8) == 0 && (v21 & 2) != 0 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal )
                  {
                    v151 = 0x80;
                  }
                  else
                  {
                    v151 = 0;
                  }
                  v152 = v151 | v19 & 0x7F;
                  BYTE1(v236) = v152;
                  NtfsAcquireExclusiveScbEx((_QWORD *)v3, v6, v152 >> 7);
                  v19 = v152 | 2;
                  BYTE1(v236) = v19;
                }
                if ( *(__int64 *)v252 > *(_QWORD *)(v6 + 24)
                  || (v21 & 0x20) == 0 && (*(_DWORD *)(v6 + 184) & 8) != 0 && *(__int64 *)v252 > *(_QWORD *)(v6 + 32) )
                {
                  if ( (*(_DWORD *)(v6 + 184) & 8) == 0
                    || (v235[0] = (v19 & 0x10) != 0,
                        v234[0] = (v21 & 2) != 0,
                        *(_DWORD *)Retrying = BytesToWrite,
                        NtfsAddAllocationForResidentWrite(
                          v3,
                          (__int64)Context2,
                          *(__int64 *)v252,
                          v6,
                          FileOffset.QuadPart,
                          *(SIZE_T *)Retrying,
                          v234[0],
                          v235[0])) )
                  {
                    if ( *(__int64 *)v252 > *(_QWORD *)(v6 + 24) )
                      NtfsAddAllocationForNonResidentWrite(
                        v3,
                        (__int64)FileObject,
                        v6,
                        *(__int64 *)v261,
                        FileOffset.QuadPart,
                        *(unsigned __int64 *)v252);
                  }
                  NtfsCheckpointCurrentTransaction(v3);
                  NtfsReleaseExclusiveFcbList(v3);
                  if ( *(_QWORD *)(v3 + 32) )
                    NtfsReleaseSharedResources(v3);
                  v19 &= ~2u;
                  BYTE1(v236) = v19;
                }
              }
              if ( (v19 & 0x10) == 0 || (v21 & 2) == 0 )
                goto LABEL_807;
              if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
              {
                v153 = *(_QWORD *)(v6 + 512);
                if ( v153 )
                {
                  if ( (*(_DWORD *)(v153 + 24) & 0x800) != 0 && (v4 & 4) == 0 )
                  {
                    v259 = 0;
                    v154.QuadPart = 0LL;
                    v280.QuadPart = 0LL;
                    v155 = BytesToWrite;
                    v288 = BytesToWrite;
                    if ( (v19 & 1) != 0 )
                    {
                      v156 = *(_QWORD *)(v3 + 104);
                      if ( *(_BYTE *)(v156 + 24) == 4 )
                      {
                        v154.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 72) + 184LL) + 24LL)
                                      + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v156 + 72) + 184LL) + 8LL);
                        v280 = v154;
                      }
                    }
                    if ( v154.QuadPart < *(_QWORD *)(v6 + 32) )
                      v154 = *(LARGE_INTEGER *)(v6 + 32);
                    v280 = v154;
                    QuadPart = (char *)FileOffset.QuadPart;
                    if ( BytesToWrite + FileOffset.QuadPart > v154.QuadPart )
                    {
                      if ( FileOffset.QuadPart >= v154.QuadPart )
                      {
                        v259 = 1;
                        goto LABEL_804;
                      }
                      v155 = v154.QuadPart - FileOffset.QuadPart;
                      v288 = v154.QuadPart - FileOffset.QuadPart;
                    }
                    IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                v3,
                                FileObject,
                                v269,
                                (LARGE_INTEGER)FileOffset.QuadPart,
                                v155,
                                Context2,
                                1,
                                0);
                    Exception = IoAtEof;
                  }
                }
              }
LABEL_804:
              if ( IoAtEof < 0 )
                goto LABEL_966;
              if ( (v4 & 8) == 0 )
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                  v3,
                  FileObject,
                  (LARGE_INTEGER)FileOffset.QuadPart,
                  BytesToWrite);
LABEL_807:
              if ( (*(_DWORD *)(v6 + 184) & 8) != 0 || (*(_DWORD *)(v6 + 496) & 0x4000) != 0 )
              {
                if ( (v21 & 2) == 0 )
                  goto LABEL_882;
                if ( (v19 & 0x40) != 0 || (v19 & 8) == 0 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal )
                  v157 = 0x80;
                else
                  v157 = 0;
                v158 = v157 | v19 & 0x7F;
                BYTE1(v236) = v158;
                NtfsAcquireExclusiveScbEx((_QWORD *)v3, v6, v158 >> 7);
                v19 = v158 | 2;
                BYTE1(v236) = v19;
                if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute(v3, v6, 0LL);
                if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
                {
                  v159 = (*(_DWORD *)(v3 + 8) & 8) != 0 || (v19 & 0x10) != 0;
                  IoAtEof = NtfsResidentWrite(
                              v3,
                              (_DWORD)Context2,
                              v6,
                              FileOffset.LowPart,
                              BytesToWrite,
                              (__int64)&v236,
                              v237,
                              v159);
                  Exception = IoAtEof;
                  goto LABEL_966;
                }
                NtfsReleaseFcb(v3, *(_QWORD *)(v6 + 168));
                v19 &= ~2u;
                BYTE1(v236) = v19;
              }
              if ( (v21 & 2) != 0 )
              {
                v160 = *(_DWORD *)(*(_QWORD *)v253 + 356LL);
                v161 = -v160 & (v160 + BytesToWrite - 1);
                if ( (*(_DWORD *)(v3 + 8) & 0x800) != 0
                  || ((v160 - 1) & FileOffset.LowPart) == 0
                  && (v161 == BytesToWrite || *(__int64 *)v252 >= *(_QWORD *)(v6 + 40)) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)v253 + 8204LL) & 2) != 0
                    && IoGetIoPriorityHint((PIRP)Context2) > IoPriorityLow )
                  {
                    if ( (v162 = *(_DWORD *)(v6 + 240), v162 == 128) && !*(_WORD *)(v6 + 248) || v162 == 160 )
                    {
                      if ( ((*(_DWORD *)(v255 + 8) - 2) & 0xFFFFFFFB) != 0 )
                        NtfsHeatLogIo(Context2);
                    }
                  }
                  if ( v237 && (*(_DWORD *)(v3 + 8) & 0x800) == 0 )
                  {
                    v163 = (LARGE_INTEGER *)(v6 + 448);
                    if ( *(_QWORD *)(v6 + 40) > *(_QWORD *)(v6 + 448) )
                      v163 = (LARGE_INTEGER *)(v6 + 40);
                    v277 = v163;
                    if ( (v21 & 0x20) == 0 || (v164 = *(LARGE_INTEGER *)(v6 + 32), FileOffset.QuadPart <= v164.QuadPart) )
                      v164 = FileOffset;
                    v289 = v164;
                    if ( v164.QuadPart > v163->QuadPart
                      && !(unsigned __int8)NtfsZeroData(v3, v164.QuadPart - v163->QuadPart) )
                    {
                      v165 = *(_QWORD *)v240;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225688LL, 2494098LL);
                      NtfsRaiseStatusInternal(v165, -1073741608, 0, 0, 2494098LL);
                    }
                  }
                  v166 = *(_DWORD *)(v6 + 496);
                  if ( (v166 & 8) != 0 )
                  {
                    NtfsNonCachedUsaWrite(v3, (_IRP *)Context2, v6, FileOffset, v161);
                  }
                  else
                  {
                    if ( (v19 & 0x40) == 0 )
                    {
                      v167 = v166 & 0x400000;
                      v168 = v167 != 0;
                      if ( (v21 & 0x20) != 0 )
                      {
                        if ( v21 >= 0 )
                        {
                          if ( (v21 & 0x40) != 0 )
                            v170 = *(_QWORD *)(v6 + 16);
                          else
                            v170 = 0LL;
                          v171 = *(_DWORD *)(v268 + 8);
                        }
                        else
                        {
                          if ( (v21 & 0x40) != 0 )
                            v170 = *(_QWORD *)(v6 + 16);
                          else
                            v170 = 0LL;
                          v171 = v265;
                        }
                        NtfsSetIoContextAsync(v3, v170, v171, v168);
                      }
                      else
                      {
                        v169 = *(_DWORD *)(v268 + 8);
                        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 40LL) = *(_QWORD *)(v6 + 16);
                        CurrentThread = KeGetCurrentThread();
                        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 48LL) = CurrentThread;
                        *(_DWORD *)(*(_QWORD *)(v3 + 168) + 56LL) = v169;
                        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 64LL) = 0LL;
                        **(_DWORD **)(v3 + 168) |= 4u;
                        if ( v167 )
                          **(_DWORD **)(v3 + 168) |= 0x20u;
                        v19 = BYTE1(v236);
                        v21 = v236;
                        v6 = *(_QWORD *)v242;
                        *(_QWORD *)v253 = *(_QWORD *)v262;
                        v3 = *(_QWORD *)v240;
                      }
                    }
                    v172 = v255;
                    if ( *(_QWORD *)(v255 + 208) )
                    {
                      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v255 + 96) + 8LL));
                      v173 = *(_QWORD *)(v172 + 208);
                      *(_QWORD *)(v172 + 208) = 0LL;
                      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v172 + 96) + 8LL));
                      LOBYTE(v174) = 1;
                      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)v253 + 224LL), v173, v174, 0LL);
                    }
                    v175 = NtfsNonCachedIo(v3, (_IRP *)Context2, v6, (LARGE_INTEGER *)FileOffset.QuadPart, v161, v272);
                    IoAtEof = v175;
                    Exception = v175;
                    if ( v175 == 259 )
                    {
                      if ( (v19 & 4) != 0 )
                        *(_DWORD *)(*(_QWORD *)(v3 + 104) + 4LL) &= ~2u;
                      *(_QWORD *)(v3 + 168) = 0LL;
                      v21 &= ~0x40u;
                      LOBYTE(v236) = v21;
                      Context2 = 0LL;
                      goto LABEL_1001;
                    }
                    if ( v175 >= 0 )
                      *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
                  }
                  v19 |= 0x20u;
                  BYTE1(v236) = v19;
                  IoAtEof = *((_DWORD *)Context2 + 12);
                  Exception = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    *(_DWORD *)(v3 + 16) = IoAtEof;
                    v176 = Exception;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2494321LL);
                    v177 = FsRtlNormalizeNtstatus(v176, -1073741591);
                    ExRaiseStatus(v177);
                  }
                  if ( v265 )
                    *((_QWORD *)Context2 + 7) = v265;
                  else
                    *((_QWORD *)Context2 + 7) = BytesToWrite;
                  goto LABEL_966;
                }
                IoAtEof = -1073741822;
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_478;
                v95 = 2493988LL;
LABEL_477:
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v95);
                goto LABEL_478;
              }
LABEL_882:
              if ( (*(_DWORD *)(v6 + 184) & 8) == 0 )
              {
                v19 ^= (v19 ^ (4 * *(_BYTE *)(v3 + 8))) & 0x20;
                BYTE1(v236) = v19;
              }
              if ( !*((_QWORD *)FileObject + 6) )
              {
                if ( !v237 )
                  NtfsLockFsRtlHeader(v3, v6);
                if ( *(_QWORD *)(v6 + 32) > *(_QWORD *)(v6 + 24) )
                {
                  v178 = v255 + 8;
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 2494394, (_DWORD)QuadPart, v255 + 8, v255, 0);
                  NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700260FBALL);
                  v179 = *(_QWORD *)v240;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225730LL, 2494394LL);
                  NtfsRaiseStatusInternal(v179, -1073741566, v178, v255, 2494394LL);
                }
                NtfsInitializeCacheMap(FileObject, v6 + 24, 0LL, v6);
                NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                if ( !v237 )
                  NtfsUnlockFsRtlHeader(v3, v6);
                CcSetReadAheadGranularity(FileObject, 0x10000u);
                CcSetParallelFlushFile(FileObject, 1u);
              }
              if ( (v19 & 0x10) != 0 && (v4 & 4) == 0 )
              {
                v180 = *(_BYTE *)(v6 + 4) & 0x20;
                v182 = 0;
                if ( v180 )
                {
                  v181 = *(_QWORD *)(v6 + 512);
                  if ( v181 )
                  {
                    if ( (*(_DWORD *)(v181 + 24) & 0x800) != 0 )
                      v182 = 1;
                  }
                }
                if ( (*(_BYTE *)(v3 + 25) & 2) != 0
                  || v180 && (v183 = *(_QWORD *)(v6 + 512)) != 0 && (*(_DWORD *)(v183 + 24) & 0x800) != 0 )
                {
                  v184 = 0LL;
                }
                else
                {
                  v184 = Context2;
                }
                IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                            v3,
                            FileObject,
                            v269,
                            (LARGE_INTEGER)FileOffset.QuadPart,
                            BytesToWrite,
                            v184,
                            v182,
                            0);
                Exception = IoAtEof;
                if ( IoAtEof < 0 )
                  goto LABEL_966;
              }
              if ( (v21 & 0x10) != 0 && (*(_DWORD *)(v3 + 8) & 0x100) == 0 && !*(_BYTE *)(v6 + 444) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL));
                v21 &= ~0x10u;
                LOBYTE(v236) = v21;
              }
              if ( v237 )
              {
                v304 = *(struct _CC_FILE_SIZES *)(v6 + 24);
                if ( *(__int64 *)v252 > *(_QWORD *)(v6 + 32) )
                {
                  v304.FileSize.QuadPart = *(_QWORD *)v252;
                  *((_DWORD *)v281 + 20) |= 0x2000u;
                }
                NtfsSetBothCacheSizes(v3, FileObject, &v304, v6);
                if ( (v19 & 4) != 0 )
                  *(_QWORD *)(*(_QWORD *)(v3 + 104) + 184LL) = &v304.FileSize;
                if ( (*(_DWORD *)(v6 + 184) & 0x20000) == 0 )
                {
                  v185 = (LARGE_INTEGER *)(v6 + 448);
                  if ( *(_QWORD *)(v6 + 40) > *(_QWORD *)(v6 + 448) )
                    v185 = (LARGE_INTEGER *)(v6 + 40);
                  v277 = v185;
                  if ( FileOffset.QuadPart > v185->QuadPart )
                  {
                    if ( FileOffset.QuadPart - v185->QuadPart > 4096 && BytesToWrite <= 8 )
                    {
                      v186 = BytesToWrite;
                      v187 = NtfsMapUserBuffer((__int64)Context2, 16);
                      v188 = memcmp(v187, &NtfsLarge0, (unsigned int)v186);
                      v286 = v188 == 0;
                      if ( !v188 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 72LL) = 4LL;
                        LOBYTE(v236) = v21 | 1;
                        *((_QWORD *)Context2 + 7) = v186;
                        goto LABEL_667;
                      }
                    }
                    if ( !(unsigned __int8)NtfsZeroData(v3, FileOffset.QuadPart - v185->QuadPart) )
                    {
                      v189 = *(_QWORD *)v240;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225688LL, 2494688LL);
                      NtfsRaiseStatusInternal(v189, -1073741608, 0, 0, 2494688LL);
                    }
                  }
                }
              }
              if ( *(_DWORD *)(v6 + 436) )
              {
                v190 = *(_DWORD *)(v6 + 496);
                if ( (v190 & 0x40000) == 0 )
                {
                  if ( (v190 & 0x2000) == 0 )
                  {
                    NtfsAcquireExclusiveScbEx((_QWORD *)v3, v6, 0);
                    v191 = v19 | 2;
                    BYTE1(v236) = v191;
                    Exception = NtfsEnforceReservation(v192, v6);
                    if ( Exception < 0 )
                    {
                      v193 = Exception;
                      v194 = *(_QWORD *)v240;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2494723LL);
                      NtfsRaiseStatusInternal(v194, v193, 0, 0, 2494723LL);
                    }
                    NtfsReleaseFcb(v3, *(_QWORD *)(v6 + 168));
                    v19 = v191 & 0xFD;
                    BYTE1(v236) = v19;
                  }
                  if ( !NtfsReserveClusters(v3, v6, FileOffset.QuadPart, BytesToWrite, 0) )
                  {
                    v195 = *(_QWORD *)v240;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225599LL, 2494732LL);
                    NtfsRaiseStatusInternal(v195, -1073741697, 0, 0, 2494732LL);
                  }
                }
              }
              if ( (*(_BYTE *)(v3 + 25) & 2) != 0 )
              {
                v201 = (NTSTATUS *)((char *)Context2 + 48);
                CcPrepareMdlWrite(
                  FileObject,
                  &FileOffset,
                  BytesToWrite,
                  (PMDL *)Context2 + 1,
                  (PIO_STATUS_BLOCK)Context2 + 3);
                IoAtEof = *v201;
                Exception = *v201;
              }
              else
              {
                v196 = NtfsMapUserBuffer((__int64)Context2, 16);
                v303 = v196;
                if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                {
                  *(_DWORD *)(v3 + 12) |= 0x800000u;
                  BYTE1(v243) = 1;
                }
                if ( !(unsigned __int8)CcCopyWriteEx(
                                         FileObject,
                                         &FileOffset,
                                         BytesToWrite,
                                         *(_BYTE *)(v3 + 8) & 1,
                                         v196,
                                         *((_QWORD *)Context2 + 19)) )
                {
                  v197 = *(_QWORD *)v240;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225688LL, 2494769LL);
                  NtfsRaiseStatusInternal(v197, -1073741608, 0, 0, 2494769LL);
                }
                v198 = *(unsigned int *)(v3 + 16);
                if ( (int)v198 < 0 )
                {
                  v199 = *(_QWORD *)v240;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, v198, 2494773LL);
                  NtfsRaiseStatusInternal(v199, *(_DWORD *)(v3 + 16), 0, 0, 2494773LL);
                }
                if ( BYTE1(v243) )
                {
                  *(_DWORD *)(v3 + 12) &= ~0x800000u;
                  BYTE1(v243) = 0;
                }
                v200 = Context2;
                *((_DWORD *)Context2 + 12) = 0;
                v200[7] = BytesToWrite;
                IoAtEof = 0;
                Exception = 0;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000000) != 0 && BytesToWrite >= 0x10000 )
              {
                CcFlushCache(
                  (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL),
                  &FileOffset,
                  BytesToWrite,
                  &IoStatus);
                v202 = *(unsigned int *)(v3 + 16);
                if ( (int)v202 < 0 )
                {
                  v203 = *(_QWORD *)v240;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, v202, 2494861LL);
                  NtfsRaiseStatusInternal(v203, *(_DWORD *)(v3 + 16), 0, 0, 2494861LL);
                }
                if ( IoStatus.Status < 0 )
                {
                  v204 = *(_QWORD *)v240;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)IoStatus.Status, 2494865LL);
                  NtfsRaiseStatusInternal(v204, IoStatus.Status, 0, 0, 2494865LL);
                }
              }
              goto LABEL_966;
            }
            if ( *(_BYTE *)IoGetTopLevelIrp() )
            {
              **(_DWORD **)(v3 + 168) |= 8u;
              v143 = 1;
              v245 = 1;
            }
            else
            {
LABEL_728:
              v143 = v245;
            }
            v142 = *(__int64 **)v254;
            goto LABEL_730;
          }
          v125 = (v21 & 8) != 0 || (v21 & 4) == 0 && v3 != **(_QWORD **)v254;
          IoAtEof = NtfsGetIoAtEof(v3, v6, FileOffset.QuadPart, v270, v125, &v237);
          Exception = IoAtEof;
          if ( IoAtEof < 0 )
          {
            FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
            if ( (v21 & 4) == 0 )
              goto LABEL_966;
            IoAtEof = -1073741245;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_478;
            v95 = 2493042LL;
            goto LABEL_477;
          }
        }
        v124 = FileOffset;
        goto LABEL_651;
      }
      if ( (dword_1C00841F0 & 0x200000) != 0 )
      {
        v112 = *(char **)v251;
        **(_DWORD **)v251 |= 8u;
        *(_BYTE *)(**(_QWORD **)v256 + 3LL) |= 2u;
        goto LABEL_585;
      }
    }
LABEL_584:
    v112 = *(char **)v251;
    goto LABEL_585;
  }
  if ( *(_QWORD *)v261 )
    *(_DWORD *)(v3 + 232) = *(_DWORD *)(*(_QWORD *)v261 + 100LL);
  if ( (v21 & 0x40) != 0 )
  {
    v84 = v267;
    goto LABEL_469;
  }
  if ( (v19 & 0x40) != 0 || (v19 & 8) == 0 && v82 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal )
    v83 = 0x80;
  else
    v83 = 0;
  v19 = v83 | v19 & 0x7F;
  BYTE1(v236) = v19;
  v84 = v267;
  if ( (**(_DWORD **)v251 & 0x100) != 0 || *v267 )
    goto LABEL_462;
  if ( v260 != 5 )
  {
    if ( !v82 )
      goto LABEL_416;
    if ( (v19 & 0x10) == 0 && **((_QWORD **)FileObject + 5) )
      goto LABEL_462;
  }
  if ( v82 && (v19 & 0x10) == 0 )
    goto LABEL_417;
LABEL_416:
  if ( !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL) )
  {
LABEL_462:
    v93 = v19 >> 7;
LABEL_463:
    v21 = (v21 ^ (NtfsAcquirePagingResourceExclusive(v3, v6, v93) << 6)) & 0x40 ^ v21 | 0x10;
    LOBYTE(v236) = v21;
    goto LABEL_464;
  }
LABEL_417:
  if ( v82 && (v19 & 0x10) != 0 && !*(_QWORD *)(v6 + 264) )
    goto LABEL_462;
  if ( (*v271 & 0x10) != 0 )
  {
    v85 = *(_QWORD *)(v6 + 168);
    v86 = *(_QWORD *)(v85 + 304);
    if ( (!v86 || !*(_QWORD *)(v86 + 24)) && (*(_DWORD *)(v85 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_462;
  }
  v238 = v19 >> 7;
  v87 = 0;
  v249 = 0;
  v88 = 0LL;
  if ( *(_WORD *)v6 == 1794 )
  {
    v88 = v6;
  }
  else if ( *(_QWORD *)(v6 + 16) )
  {
    v88 = *(_QWORD *)(v6 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v88 + 16) & 0x200) == 0
      || (*(_DWORD *)(v3 + 12) & 0x40000000) != 0
      || (*(_DWORD *)(**(_QWORD **)v254 + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v88 + 88) + 2232LL)) )
    {
      if ( v87 )
        break;
      goto LABEL_437;
    }
    if ( v87 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v88 + 104));
      v87 = 0;
      v249 = 0;
    }
    if ( !v238 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v88 + 88) + 9376LL), Executive, 0, 0, 0LL);
LABEL_437:
    v87 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v88 + 104), v238);
    v249 = v87;
  }
  while ( v87 );
  v21 ^= (v21 ^ (v87 << 6)) & 0x40;
  LOBYTE(v236) = v21;
  v84 = v267;
  if ( *v267
    || v260 != 5 && (v21 & 2) != 0 && (v19 & 0x10) == 0 && **((_QWORD **)FileObject + 5)
    || ((v21 & 2) == 0 || (v19 & 0x10) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
    || (v21 & 2) != 0 && (v19 & 0x10) != 0 && !*(_QWORD *)(v6 + 264) )
  {
LABEL_457:
    if ( (v21 & 0x40) != 0 )
    {
      v92 = v6;
      if ( *(_WORD *)v6 != 1794 )
        v92 = *(_QWORD *)(v6 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v92 + 104));
      v21 &= ~0x40u;
      LOBYTE(v236) = v21;
    }
    v93 = v238;
    goto LABEL_463;
  }
  if ( (v21 & 0x40) == 0 )
    goto LABEL_465;
  if ( (*v271 & 0x10) != 0 )
  {
    v89 = *(_QWORD *)(v6 + 168);
    v90 = *(_QWORD *)(v89 + 304);
    if ( !v90 || !*(_QWORD *)(v90 + 24) )
    {
      v91 = *(_DWORD *)(v89 + 4);
      if ( (v91 & 0x20100) == 0
        && ((v91 & 0x20000000) != 0 || (v91 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
      {
        goto LABEL_457;
      }
    }
  }
LABEL_464:
  if ( (v21 & 0x40) == 0 )
  {
LABEL_465:
    LOBYTE(v236) = v21 & 0xEF;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225688LL, 2492325LL);
    NtfsRaiseStatusInternal(*(__int64 *)v240, -1073741608, 0, 0, 2492325LL);
  }
LABEL_469:
  if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*v84 >= 2u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225659LL, 2492332LL);
    NtfsRaiseStatusInternal(*(__int64 *)v240, -1073741637, 0, 0, 2492332LL);
  }
  QuadPart = (char *)v263;
  if ( (*(_DWORD *)v263 & 0x4000000) == 0 )
  {
    v96 = (unsigned __int8)v21;
    LOBYTE(v96) = (v21 & 2) != 0;
    v246 = v96;
    if ( (v21 & 2) != 0 && (v19 & 0x10) == 0 )
    {
      v97 = **(_QWORD **)v254;
      if ( v3 != **(_QWORD **)v254 && (*v84 & 0x4000) != 0 && *(_BYTE *)(v97 + 24) == 13 )
      {
        v98 = *(_QWORD *)(v97 + 72);
        if ( v98 )
        {
          v301 = *(_QWORD *)(v98 + 184);
          v99 = v272;
          if ( *(_DWORD *)(v301 + 24) == 590047 )
            v99 = 2;
          v272 = v99;
        }
      }
      if ( v260 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)v84 )
      {
        if ( *(_DWORD *)(v6 + 200) )
        {
          IoAtEof = -1073740747;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_478;
          v95 = 2492425LL;
          goto LABEL_477;
        }
        IoAtEof = NtfsCacheCoherencyFlush(v3, v96, v6, FileOffset.LowPart, v270, 1, *(_DWORD *)(v6 + 204) == 0);
        Exception = IoAtEof;
        if ( IoAtEof < 0 )
          goto LABEL_966;
        if ( *((_QWORD *)FileObject + 6) )
          CcUninitializeCacheMap(FileObject, 0LL, 0LL);
        QuadPart = (char *)v263;
        LOBYTE(v96) = v246;
      }
    }
    if ( *(_QWORD *)v261 && (*(_DWORD *)(*(_QWORD *)v261 + 4LL) & 0x8000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225768LL, 2492489LL);
      NtfsRaiseStatusInternal(*(__int64 *)v240, -1073741528, 0, 0, 2492489LL);
    }
    v100 = *(_DWORD *)QuadPart;
    if ( (*(_DWORD *)QuadPart & 0x40) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, 3221225763LL, 2492498LL);
      NtfsRaiseStatusInternal(*(__int64 *)v240, -1073741533, 0, 0, 2492498LL);
    }
    if ( (v100 & 0x10000) != 0 )
      IoAtEof = -1073741202;
    else
      IoAtEof = (v100 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Exception = IoAtEof;
    if ( IoAtEof < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2492505LL);
      NtfsRaiseStatusInternal(*(__int64 *)v240, Exception, 0, 0, 2492505LL);
    }
    if ( (*v267 || (v19 & 0x10) != 0) && (_BYTE)v96 )
    {
      v21 &= ~2u;
      LOBYTE(v236) = v21;
      v101 = *(void ***)v256;
      *(_BYTE *)(**(_QWORD **)v256 + 3LL) |= 4u;
      if ( !*(_QWORD *)(v6 + 264) )
      {
        NtfsLockFsRtlHeader(v3, v6);
        NtfsCreateInternalAttributeStream(v3, v6, 0, 0, 0LL, 0LL);
        NtfsUnlockFsRtlHeader(v3, v6);
        v101 = *(void ***)v256;
      }
      if ( (v19 & 0x10) != 0 )
      {
        *((_DWORD *)v273 + 20) &= ~0x10u;
        **(_DWORD **)v251 &= ~8u;
        *((_BYTE *)*v101 + 3) &= ~2u;
      }
      else
      {
        FileObject = *(PFILE_OBJECT *)(v6 + 264);
        *((_DWORD *)FileObject + 20) |= 0x10u;
        **(_DWORD **)v251 |= 8u;
        *((_BYTE *)*v101 + 3) |= 2u;
      }
    }
    if ( FileOffset.QuadPart < 0 )
    {
      v274 = (_DWORD *)(v6 + 104);
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      LOBYTE(v243) = 1;
      do
      {
        IoAtEof = NtfsGetIoAtEof(v3, v6, *(_QWORD *)(v6 + 32), v270, 1, &v237);
        Exception = IoAtEof;
      }
      while ( !v237 );
      **(_DWORD **)v251 |= 0x20000u;
      *(_QWORD *)(v268 + 24) = *(_QWORD *)(v6 + 32);
      QuadPart = *(char **)(v6 + 32);
      FileOffset.QuadPart = (LONGLONG)QuadPart;
      *(_QWORD *)v252 = &QuadPart[v270];
      if ( (__int64)&QuadPart[v270] < (__int64)QuadPart )
      {
        FsRtlReleaseHeaderMutex(v274, v6 + 144);
        IoAtEof = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_478;
        v95 = 2492625LL;
        goto LABEL_477;
      }
    }
    if ( *(__int64 *)v252 > *(_QWORD *)(*(_QWORD *)v275 + 7784LL) )
    {
      if ( (_BYTE)v243 )
        FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
      IoAtEof = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_478;
      v95 = 2492641LL;
      goto LABEL_477;
    }
    while ( 1 )
    {
      v102 = v243;
      v258 = v243;
      v103 = (_QWORD *)v6;
      if ( (_BYTE)v243 )
      {
        v283 = *(_QWORD *)(v6 + 456);
        v104 = *(LARGE_INTEGER *)(v6 + 32);
        v284 = (_QWORD *)v104.QuadPart;
        v105 = *(_QWORD *)(v6 + 40);
        v285 = (_DWORD *)v105;
      }
      else
      {
        v106 = (_DWORD *)(v6 + 144);
        v275 = (_DWORD *)(v6 + 144);
        v107 = *(_DWORD *)(v6 + 144);
        v266 = v107;
        while ( 1 )
        {
          if ( (v107 & 1) != 0 )
          {
            FsRtlAcquireHeaderMutex(v103 + 13, v106);
            v102 = 1;
            v258 = 1;
            v107 = v266;
            v106 = v275;
          }
          else
          {
            _InterlockedOr(v231, 0);
            v19 = BYTE1(v236);
            v21 = v236;
            v6 = *(_QWORD *)v242;
            *(_QWORD *)v253 = *(_QWORD *)v262;
            IoAtEof = Exception;
            v3 = *(_QWORD *)v240;
          }
          v283 = v103[57];
          v278 = (_QWORD *)v103[4];
          v284 = v278;
          v274 = (_DWORD *)v103[5];
          v285 = v274;
          if ( v102 )
            break;
          _InterlockedOr(v231, 0);
          if ( v107 == *v106 )
          {
            v19 = BYTE1(v236);
            v21 = v236;
            v6 = *(_QWORD *)v242;
            *(_QWORD *)v253 = *(_QWORD *)v262;
            IoAtEof = Exception;
            v105 = (__int64)v285;
            v104.QuadPart = (LONGLONG)v284;
            v3 = *(_QWORD *)v240;
            goto LABEL_545;
          }
          v107 = 1;
          v266 = 1;
          v19 = BYTE1(v236);
          v21 = v236;
          v6 = *(_QWORD *)v242;
          *(_QWORD *)v253 = *(_QWORD *)v262;
          IoAtEof = Exception;
          v3 = *(_QWORD *)v240;
        }
        FsRtlReleaseHeaderMutex(v103 + 13, v106);
        v105 = (__int64)v274;
        v104.QuadPart = (LONGLONG)v278;
      }
LABEL_545:
      v287 = v104;
      if ( (*(_DWORD *)(v3 + 8) & 0x20000) != 0 || *(__int64 *)v252 <= v105 )
        goto LABEL_562;
      if ( (_BYTE)v243 )
        break;
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      LOBYTE(v243) = 1;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v279 = i;
      if ( (unsigned int)i >= 2 )
        break;
      if ( *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * i + 40) == *(_QWORD *)(v6 + 168) )
        goto LABEL_560;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 104) + 56LL) == v6 )
    {
LABEL_560:
      v237 = 1;
    }
    else
    {
      *(_QWORD *)Retrying = &v237;
      LOBYTE(v232[0]) = 1;
      IoAtEof = FsRtlGetIoAtEof(v6 + 104, v6 + 144);
      if ( IoAtEof )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, 3868440LL);
        Exception = IoAtEof;
        v19 = BYTE1(v236);
        v21 = v236;
        v6 = *(_QWORD *)v242;
        *(_QWORD *)v253 = *(_QWORD *)v262;
        v104 = v287;
        v3 = *(_QWORD *)v240;
LABEL_562:
        v109 = v264;
        if ( *(__int64 *)v252 > v104.QuadPart )
          v109 = 2;
        v264 = v109;
        if ( FileOffset.QuadPart < v104.QuadPart )
          v264 |= 1u;
        if ( (_BYTE)v243 )
          FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
        v110 = *(_QWORD *)(v3 + 104);
        v111 = *(_DWORD *)(v110 + 4);
        if ( (v111 & 2) == 0 )
        {
          *(_DWORD *)(v110 + 4) = v111 | 2;
          v19 |= 4u;
          BYTE1(v236) = v19;
        }
        goto LABEL_701;
      }
      if ( v237 )
        *(_QWORD *)(v3 + 56) = v6;
    }
    IoAtEof = 0;
    Exception = 0;
    goto LABEL_562;
  }
  IoAtEof = -1073741431;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v95 = 2492350LL;
    goto LABEL_477;
  }
LABEL_478:
  Exception = IoAtEof;
  v19 = BYTE1(v236);
  v21 = v236;
  v6 = *(_QWORD *)v242;
  v3 = *(_QWORD *)v240;
LABEL_966:
  if ( Context2 )
  {
    if ( (v19 & 8) != 0 && (v21 & 0x20) == 0 )
    {
      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
        v205 = 0LL;
      else
        v205 = *((_QWORD *)Context2 + 7);
      *((_QWORD *)v281 + 13) = FileOffset.QuadPart + v205;
    }
    v206 = Context2;
    *((_DWORD *)Context2 + 12) = IoAtEof;
    if ( IoAtEof >= 0 && v21 < 0 )
      v206[7] = v265;
    v207 = *(_DWORD **)(v3 + 168);
    v235[0] = v237;
    *(_QWORD *)v234 = &v236;
    *(_QWORD *)Retrying = *(_QWORD *)v252;
    if ( (v21 & 1) != 0 )
      *(_QWORD *)v232 = *(_QWORD *)(v6 + 40);
    else
      *(_QWORD *)v232 = *(_QWORD *)v252;
    NtfsPostWriteProcessing(
      v3,
      v207,
      (__int64)Context2,
      v6,
      *(LARGE_INTEGER *)v232,
      *(__int64 *)Retrying,
      *(_BYTE **)v234,
      v235[0]);
    if ( IoAtEof >= 0 )
    {
      v237 = 0;
      if ( *(_QWORD *)v261 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v261 + 8LL) & 0x4000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v261 + 8LL), 0x4000u);
          v208 = *(_QWORD *)v261;
          v209 = *(_QWORD *)(*(_QWORD *)v261 + 128LL);
          if ( v209 )
          {
            v210 = *(_QWORD *)v242;
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v242 + 520LL), v209, 0LL) )
            {
              *(_QWORD *)(v208 + 128) = 0LL;
              if ( qword_1C00842C0 )
              {
                qword_1C00842C0(*(_QWORD *)(v210 + 520));
                _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v262 + 8664LL));
              }
            }
          }
          v3 = *(_QWORD *)v240;
          IoAtEof = Exception;
          v6 = *(_QWORD *)v242;
        }
      }
    }
    if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 176) + 64LL) )
    {
      v211 = *(_QWORD *)(v3 + 104);
      if ( v3 != v211 && *(_BYTE *)(v3 + 24) == 3 )
        v211 = v3;
      v212 = *(_DWORD *)(v211 + 16);
      if ( v212 < 0 )
        NtfsRaiseStatusInternal(v3, v212, 0, 0, 0LL);
      if ( IoAtEof < 0 && *(_DWORD *)(v211 + 20) )
        NtfsRaiseStatusInternal(v3, IoAtEof, 0, 0, 0LL);
      if ( *(_DWORD *)(v3 + 216) || *(_DWORD *)(v3 + 220) )
      {
        NtfsWriteUsnJournalChanges(v3);
        NtfsCommitCurrentTransaction(v3);
        v213 = *(_DWORD *)(v211 + 16);
        if ( v213 < 0 )
          NtfsRaiseStatusInternal(v3, v213, 0, 0, 0LL);
      }
    }
    v21 = v236;
    v19 = BYTE1(v236);
  }
LABEL_1001:
  if ( v269 )
    TxfDereferenceTxfVscb(v269);
  if ( v237 && IoAtEof != 259 )
  {
    if ( (v21 & 0x40) != 0 )
    {
      v214 = 0;
      v215 = (_QWORD *)(v3 + 40);
      while ( *v215 && *v215 != v255 )
      {
        ++v214;
        ++v215;
        if ( v214 >= 2 )
          goto LABEL_1012;
      }
      *(_QWORD *)(v3 + 8LL * v214 + 40) = v255;
LABEL_1012:
      v21 &= ~0x40u;
      LOBYTE(v236) = v21;
    }
    if ( (v21 & 0x20) == 0 )
    {
      v216 = (unsigned __int64 *)(v6 + 448);
      v217 = (unsigned __int64 *)(v6 + 32);
      if ( *(_QWORD *)(v6 + 448) > *(_QWORD *)(v6 + 32) )
      {
        if ( (v19 & 2) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL)) )
        {
          NtfsReleaseFcb(v3, *(_QWORD *)(v6 + 168));
          v19 &= ~2u;
          BYTE1(v236) = v19;
        }
        NtfsAcquireExclusiveFcb(v3, v255, v6, 4);
        if ( (__int64)*v216 > (__int64)*v217 && (*(_BYTE *)(v6 + 444) || (*(_DWORD *)(v6 + 496) & 1) != 0) )
          *v216 = *v217;
        NtfsReleaseFcb(v3, *(_QWORD *)(v6 + 168));
      }
      v275 = (_DWORD *)(v6 + 144);
      v274 = (_DWORD *)(v6 + 104);
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      v218 = *(_DWORD *)(v3 + 8);
      if ( (v218 & 0x20000) != 0 )
      {
        v219 = v268;
        if ( *v217 == *(_QWORD *)(v268 + 24) )
        {
          *(_DWORD *)(v3 + 8) = v218 & 0xFFFDFFFF;
          *(_QWORD *)(v219 + 24) = -1LL;
        }
      }
      v220 = (unsigned __int64 *)(v6 + 40);
      if ( *(_QWORD *)(v6 + 40) > (signed __int64)*v217 )
      {
        v276 = (int *)(v6 + 184);
        if ( (*(_DWORD *)(v6 + 184) & 0x200) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495068LL);
          v3 = *(_QWORD *)v240;
          v6 = *(_QWORD *)v242;
          v21 = v236;
          v19 = BYTE1(v236);
        }
        v221 = *v276;
        if ( (*v276 & 0x20000) != 0 )
        {
          v222 = *v216;
          v223 = *v217;
          if ( (__int64)*v216 < (__int64)*v217 )
          {
            v224 = (*v276 & 0x200) == 0;
LABEL_1046:
            if ( !v224 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495068LL);
              v3 = *(_QWORD *)v240;
              v6 = *(_QWORD *)v242;
              v21 = v236;
              v19 = BYTE1(v236);
            }
            goto LABEL_1050;
          }
          if ( (__int64)*v220 > v223 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) || v223 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v221 & 0x200) != 0 )
              {
                v224 = v222 == v223;
                goto LABEL_1046;
              }
LABEL_1050:
              v226 = *v217;
LABEL_1051:
              *v216 = v226;
            }
            else
            {
              v225 = (v223 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v225 < v222 )
              {
                if ( (v221 & 0x200) != 0 && v222 != v225 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495068LL);
                  v3 = *(_QWORD *)v240;
                  v6 = *(_QWORD *)v242;
                  v21 = v236;
                  v19 = BYTE1(v236);
                }
                v226 = (*v217 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_1051;
              }
            }
          }
        }
        *v220 = *v217;
      }
      v227 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v227 )
        *(_QWORD *)(v227 + 8) = *v217;
      FsRtlReleaseHeaderMutex(v274, v275);
    }
  }
  if ( (v21 & 0x40) != 0 )
  {
    if ( v3 && *(_DWORD *)(v3 + 20) )
    {
      v228 = 0;
      v229 = (_QWORD *)(v3 + 40);
      while ( *v229 && *v229 != v255 )
      {
        ++v228;
        ++v229;
        if ( v228 >= 2 )
          goto LABEL_1066;
      }
      *(_QWORD *)(v3 + 8LL * v228 + 40) = v255;
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
    }
  }
LABEL_1066:
  if ( BYTE1(v243) )
    *(_DWORD *)(v3 + 12) &= ~0x800000u;
  if ( Context2 )
  {
    if ( (v19 & 2) != 0 )
      NtfsReleaseFcb(v3, *(_QWORD *)(v6 + 168));
    if ( (v19 & 4) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v3 + 104) + 184LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v3 + 104) + 4LL) &= ~2u;
    }
  }
  v32 = Exception;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v230 = Exception < 0;
    if ( Exception )
    {
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v240, (unsigned int)Exception, 2495181LL);
      goto LABEL_1076;
    }
  }
  else
  {
LABEL_1076:
    v230 = v32 < 0;
  }
  v35 = (_IRP *)Context2;
  v34 = Context2 == 0LL;
  v232[0] = !v230;
LABEL_155:
  LOBYTE(QuadPart) = !v34;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v240, v35, v32, (__int64)QuadPart, v232[0]);
  return (unsigned int)v32;
}
