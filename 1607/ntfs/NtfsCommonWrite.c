/*
 * XREFs of NtfsCommonWrite @ 0x1C0011930
 * Callers:
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsNonCachedUsaWrite @ 0x1C0001F10 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C000FB58 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsPostWriteProcessing @ 0x1C0010F60 (NtfsPostWriteProcessing.c)
 *     NtfsEnforceReservation @ 0x1C0017654 (NtfsEnforceReservation.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0017A34 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001C0C0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001C15C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsSetIoContextAsync @ 0x1C00215D8 (NtfsSetIoContextAsync.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003745C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsHeatLogIo @ 0x1C003F968 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
 *     NtfsPreWriteReturn @ 0x1C0050828 (NtfsPreWriteReturn.c)
 *     TxfIsFileObjectWritable @ 0x1C0050854 (TxfIsFileObjectWritable.c)
 *     WPP_SF_xxP @ 0x1C00508B4 (WPP_SF_xxP.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00A1790 (NtfsUpdateBackingFileObject.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01F3CE4 (TxfSetupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  int v3; // r13d
  int v4; // ebx
  _FILE_OBJECT *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r10
  __int64 v8; // rcx
  int *v9; // r9
  int v10; // edx
  int v11; // esi
  _DWORD *v12; // rcx
  int v13; // r8d
  int v14; // ebx
  unsigned __int32 v15; // ebx
  int v17; // eax
  unsigned int v18; // esi
  char v19; // r15
  char v20; // r12
  char v21; // r12
  unsigned __int8 v22; // r15
  char v23; // al
  char v24; // r12
  _QWORD *v25; // r9
  __int64 v26; // rax
  unsigned int *v27; // rdx
  _DWORD *v28; // r9
  LARGE_INTEGER *v29; // r8
  LARGE_INTEGER v30; // rcx
  __int64 LowPart; // r8
  NTSTATUS v32; // esi
  __int64 v33; // rax
  NTSTATUS v34; // eax
  __int64 v35; // rcx
  NTSTATUS v36; // ebx
  bool v37; // sf
  __int64 v38; // r8
  unsigned __int8 v39; // r9
  _IRP *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  bool v50; // si
  char v51; // bl
  BOOLEAN v52; // bl
  __int64 v53; // rcx
  bool v54; // cl
  unsigned int *v55; // rdx
  int v56; // esi
  _QWORD *v57; // rcx
  void **v58; // rax
  void **v59; // r9
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v61; // rsi
  unsigned __int64 v62; // rdi
  PSLIST_ENTRY v63; // rax
  void **v64; // rcx
  char v65; // si
  __int64 v66; // r10
  LARGE_INTEGER PerformanceCounter; // rax
  void **v68; // r9
  unsigned int *v69; // r8
  int v70; // r11d
  LARGE_INTEGER v71; // rdx
  __int64 v72; // rbx
  __int64 v73; // rax
  _DWORD *v74; // rcx
  NTSTATUS v75; // eax
  __int64 v76; // rcx
  unsigned int v77; // eax
  _QWORD *v78; // r10
  __int64 v79; // rdx
  __int64 v80; // rax
  __int64 *v81; // rcx
  char v82; // cl
  __int64 v83; // rcx
  char v84; // cl
  __int64 v85; // rcx
  char v86; // cl
  __int64 v87; // rcx
  char v88; // cl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v90; // rcx
  __int64 v91; // rax
  BOOLEAN v92; // si
  __int64 v93; // rcx
  __int64 v94; // rax
  int v95; // eax
  __int64 v96; // r8
  unsigned __int64 v97; // r8
  char v98; // al
  int *v99; // r10
  signed int IoAtEof; // esi
  __int64 v101; // r8
  int v102; // edx
  __int64 v103; // rcx
  __int64 v104; // rax
  int v105; // ecx
  int v106; // eax
  void **v107; // rdx
  char v108; // al
  __int64 v109; // rcx
  __int64 v110; // rcx
  int v111; // eax
  __int64 *v112; // rsi
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rcx
  __int64 v116; // rax
  int v117; // eax
  int v118; // eax
  char v119; // al
  unsigned int *v120; // rcx
  __int64 v121; // rdx
  int v122; // eax
  char v123; // r9
  LARGE_INTEGER v124; // rdx
  char v125; // al
  unsigned int *v126; // r8
  __int64 v127; // r10
  __int64 v128; // r9
  PFILE_OBJECT v129; // rdx
  _BYTE *v130; // rcx
  __int64 v131; // rcx
  LARGE_INTEGER *v132; // rcx
  __int64 v133; // r8
  LARGE_INTEGER v134; // rax
  char v135; // r15
  struct _ERESOURCE *v136; // rcx
  char v137; // r15
  struct _ERESOURCE *v138; // rcx
  _DWORD *v139; // rcx
  __int64 *v140; // rax
  __int64 v141; // rax
  NTSTATUS v142; // eax
  __int64 v143; // rax
  __int64 v144; // rcx
  char v145; // al
  FILE_LOCK *v146; // rcx
  _QWORD *v147; // rdx
  char v148; // cl
  unsigned __int8 v149; // r15
  __int64 v150; // rax
  LARGE_INTEGER v151; // rdx
  LONGLONG v152; // r8
  __int64 v153; // rax
  char v154; // cl
  char v155; // si
  unsigned __int8 v156; // r15
  int v157; // ecx
  ULONG v158; // ebx
  int v159; // eax
  LONGLONG *v160; // rdx
  LARGE_INTEGER *p_FileOffset; // rcx
  __int64 v162; // rbx
  int v163; // eax
  bool v164; // al
  __int64 v165; // rdx
  _BOOL8 v166; // r9
  __int64 v167; // r8
  __int64 v168; // rsi
  __int64 v169; // rbx
  __int64 v170; // r8
  NTSTATUS v171; // eax
  NTSTATUS v172; // ebx
  NTSTATUS v173; // eax
  int v174; // edi
  __int64 v175; // rbx
  PFILE_OBJECT v176; // rsi
  char v177; // cl
  __int64 v178; // rax
  int v179; // edx
  __int64 v180; // rax
  PVOID v181; // rcx
  LONGLONG *v182; // rbx
  __int64 v183; // rsi
  PVOID v184; // rax
  int v185; // eax
  __int64 v186; // rbx
  int v187; // eax
  char v188; // r15
  __int64 v189; // rcx
  NTSTATUS v190; // ebx
  __int64 v191; // rdi
  __int64 v192; // rbx
  int v193; // ecx
  __int64 v194; // r10
  PVOID v195; // r8
  __int64 v196; // rbx
  __int64 v197; // rdx
  __int64 v198; // rbx
  _QWORD *v199; // rdx
  NTSTATUS *v200; // rbx
  __int64 v201; // rdx
  __int64 v202; // rbx
  __int64 v203; // rbx
  __int64 v204; // rcx
  _QWORD *v205; // rdx
  _DWORD *v206; // rdx
  __int64 v207; // rdx
  signed __int64 v208; // r8
  __int64 v209; // rcx
  __int64 v210; // rbx
  int v211; // edx
  int v212; // edx
  unsigned int v213; // eax
  _QWORD *v214; // rcx
  unsigned __int64 *v215; // rsi
  unsigned __int64 *v216; // rbx
  int v217; // ecx
  __int64 v218; // rdx
  signed __int64 *v219; // r9
  int v220; // r8d
  signed __int64 v221; // rdx
  signed __int64 v222; // rcx
  bool v223; // zf
  signed __int64 v224; // rcx
  unsigned __int64 v225; // rax
  __int64 v226; // r9
  unsigned int v227; // eax
  _QWORD *v228; // rcx
  signed __int32 v229[8]; // [rsp+0h] [rbp-278h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-258h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-250h]
  char v232[8]; // [rsp+30h] [rbp-248h]
  char v233[8]; // [rsp+38h] [rbp-240h]
  int v234; // [rsp+40h] [rbp-238h] BYREF
  char v235[4]; // [rsp+44h] [rbp-234h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-230h]
  int v237[2]; // [rsp+50h] [rbp-228h]
  char v238; // [rsp+58h] [rbp-220h]
  char v239; // [rsp+59h] [rbp-21Fh]
  PVOID Context2; // [rsp+60h] [rbp-218h]
  int v241; // [rsp+68h] [rbp-210h]
  int v242[2]; // [rsp+70h] [rbp-208h]
  ULONG BytesToWrite; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-1F0h]
  int v246[2]; // [rsp+90h] [rbp-1E8h]
  char v247; // [rsp+98h] [rbp-1E0h]
  char v248; // [rsp+99h] [rbp-1DFh]
  int v249[2]; // [rsp+A0h] [rbp-1D8h]
  int v250; // [rsp+A8h] [rbp-1D0h]
  int v251[2]; // [rsp+B0h] [rbp-1C8h]
  int v252[2]; // [rsp+B8h] [rbp-1C0h]
  int v253[2]; // [rsp+C0h] [rbp-1B8h]
  __int64 v254; // [rsp+C8h] [rbp-1B0h]
  int v255[2]; // [rsp+D0h] [rbp-1A8h]
  char v256; // [rsp+D8h] [rbp-1A0h]
  __int64 v257; // [rsp+E0h] [rbp-198h]
  __int64 v258; // [rsp+E8h] [rbp-190h]
  int v259; // [rsp+F0h] [rbp-188h]
  DWORD v260; // [rsp+F4h] [rbp-184h]
  int v261[2]; // [rsp+F8h] [rbp-180h]
  _BYTE *v262; // [rsp+100h] [rbp-178h]
  int v263; // [rsp+108h] [rbp-170h]
  ULONG v264; // [rsp+10Ch] [rbp-16Ch]
  __int64 v265; // [rsp+110h] [rbp-168h]
  int v266[2]; // [rsp+118h] [rbp-160h]
  __int64 v267; // [rsp+120h] [rbp-158h]
  _DWORD *v268; // [rsp+128h] [rbp-150h]
  int v269; // [rsp+130h] [rbp-148h]
  __int64 v270; // [rsp+138h] [rbp-140h]
  PFILE_OBJECT v271; // [rsp+140h] [rbp-138h]
  _DWORD *v272; // [rsp+148h] [rbp-130h]
  _QWORD *v273; // [rsp+150h] [rbp-128h]
  _DWORD *v274; // [rsp+158h] [rbp-120h]
  LONGLONG *v275; // [rsp+160h] [rbp-118h]
  int v276; // [rsp+168h] [rbp-110h]
  LARGE_INTEGER v277; // [rsp+170h] [rbp-108h]
  _QWORD *v278; // [rsp+178h] [rbp-100h]
  LARGE_INTEGER v279; // [rsp+180h] [rbp-F8h]
  __int64 v280; // [rsp+188h] [rbp-F0h]
  __int64 v281; // [rsp+190h] [rbp-E8h]
  BOOL v282; // [rsp+198h] [rbp-E0h]
  LONGLONG v283; // [rsp+1A0h] [rbp-D8h]
  LARGE_INTEGER *v284; // [rsp+1A8h] [rbp-D0h]
  PVOID v285; // [rsp+1B0h] [rbp-C8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1B8h] [rbp-C0h] BYREF
  int v287; // [rsp+1D0h] [rbp-A8h] BYREF
  __int64 v288; // [rsp+1D8h] [rbp-A0h]
  __int64 v289; // [rsp+1E0h] [rbp-98h]
  __int64 v290; // [rsp+1E8h] [rbp-90h]
  __int64 v291; // [rsp+1F0h] [rbp-88h]
  __int64 v292; // [rsp+1F8h] [rbp-80h]
  __int64 v293; // [rsp+200h] [rbp-78h]
  __int64 v294; // [rsp+208h] [rbp-70h]
  __int64 v295; // [rsp+210h] [rbp-68h]
  __int64 v296; // [rsp+218h] [rbp-60h]
  __int64 v297; // [rsp+220h] [rbp-58h]
  struct _CC_FILE_SIZES v298; // [rsp+228h] [rbp-50h] BYREF

  v2 = a1;
  *(_QWORD *)v237 = a1;
  Context2 = a2;
  v3 = 0;
  v287 = 0;
  v288 = 0LL;
  v289 = 0LL;
  v290 = 0LL;
  v291 = 0LL;
  v292 = 0LL;
  v293 = 0LL;
  v294 = 0LL;
  v295 = 0LL;
  v296 = 0LL;
  v260 = 0;
  v269 = 0;
  v259 = 0;
  v235[0] = 0;
  LOWORD(v241) = 0;
  *(_QWORD *)v266 = 0LL;
  v234 = 0;
  v4 = 0;
  v265 = a2[23];
  v280 = v265;
  v5 = *(_FILE_OBJECT **)(v265 + 48);
  FileObject = v5;
  v273 = v5;
  v6 = *((_QWORD *)v5 + 3);
  *(_QWORD *)v242 = v6;
  if ( !v6 )
    goto LABEL_1036;
  v270 = v6 + 176;
  v7 = *(_QWORD *)(v6 + 176);
  *(_QWORD *)v252 = v7;
  *(_QWORD *)v261 = v7;
  v8 = *((_QWORD *)v5 + 4);
  v257 = v8;
  *(_QWORD *)v253 = v6 + 168;
  v254 = *(_QWORD *)(v6 + 168);
  v9 = (int *)(v7 + 4);
  v272 = (_DWORD *)(v7 + 4);
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(v2, -1073741202, 0, 0, 0LL);
  if ( !v257 )
  {
    v11 = 5;
    v250 = 5;
    goto LABEL_11;
  }
  v11 = *(unsigned __int8 *)(v257 + 88);
  v250 = v11;
  if ( ((v11 - 2) & 0xFFFFFFFC) != 0 || v11 == 3 )
  {
LABEL_1036:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225488LL, 2491054LL);
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741808, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491055LL);
    return 3221225488LL;
  }
LABEL_11:
  *(_QWORD *)v251 = v2 + 104;
  v12 = *(_DWORD **)(v2 + 104);
  v13 = v12[4];
  if ( v13 < 0 && (*(_DWORD *)(v6 + 184) & 0x2000) == 0 && v6 != *(_QWORD *)(v7 + 64) && (v12[99] & 0x80u) == 0 )
  {
    Exception = v12[4];
    v14 = v13;
    if ( (v12[1] & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)v13, 2491077LL);
      LOBYTE(v3) = v14 >= 0;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, v14, 1u, v3);
      v15 = Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491078LL);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 2491086LL);
      if ( v14 == -1073741608 || v14 == -1073741432 || v14 == -1073741400 )
        Exception = -1073741823;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)Exception, 2491095LL);
      LOBYTE(v3) = Exception >= 0;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, Exception, 1u, v3);
      v15 = Exception;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491096LL);
        return (unsigned int)Exception;
      }
    }
    return v15;
  }
  if ( (v10 & 0xA000021) != 1 )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    v17 = *v9;
    if ( (*v9 & 0x20) != 0 )
    {
      v18 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225865LL, 2491132LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741431, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491133LL);
      return v18;
    }
    if ( (v17 & 0x8000000) != 0 || (v17 & 1) == 0 && v11 != 4 )
    {
      v18 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221226094LL, 2491144LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491145LL);
        return 3221226094LL;
      }
      return v18;
    }
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225634LL, 2491154LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741662, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491155LL);
      return 3221225634LL;
    }
  }
  v258 = v6 + 496;
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225480LL, 2491171LL);
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491172LL);
    return 3221225480LL;
  }
  *(_QWORD *)v246 = v2 + 8;
  v19 = *(_BYTE *)(v2 + 8);
  v20 = (v234 ^ (32 * ((*((_DWORD *)Context2 + 4) & 2) != 0))) & 0x20 ^ v234;
  v21 = (v20 ^ (2 * (*((_DWORD *)Context2 + 4) & 1))) & 2 ^ v20;
  v271 = FileObject;
  v22 = (((v19 & 1) << 6) ^ (8 * ((*((_BYTE *)FileObject + 80) & 2) != 0))) & 8 ^ ((v19 & 1) << 6);
  BYTE1(v234) = v22;
  if ( v2 != *(_QWORD *)(v2 + 104) || (v223 = *(_BYTE *)IoGetTopLevelIrp() == 0, v23 = 1, v223) )
    v23 = 0;
  v24 = (v21 ^ (8 * v23)) & 8 ^ v21;
  LOBYTE(v234) = v24;
  if ( (v24 & 2) != 0 && (*(_DWORD *)(v6 + 184) & 0x1000000) != 0 )
  {
    v25 = *(_QWORD **)v251;
    if ( *(_BYTE *)(**(_QWORD **)v251 + 24LL) != 13
      || (v26 = *(_QWORD *)(**(_QWORD **)v251 + 72LL)) == 0
      || *(_DWORD *)(*(_QWORD *)(v26 + 184) + 24LL) != 590047 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221227536LL, 2491220LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073739760, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491221LL);
      return 3221227536LL;
    }
  }
  else
  {
    v25 = *(_QWORD **)v251;
  }
  if ( v257 && (*(_DWORD *)(v257 + 4) & 0x2000) != 0 && (v24 & 0x20) == 0 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225485LL, 2491232LL);
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491233LL);
      return 3221225485LL;
    }
    return v18;
  }
  v274 = (_DWORD *)(*(_QWORD *)v252 + 24LL);
  if ( (*(_DWORD *)(*(_QWORD *)v252 + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221226650LL, 2491261LL);
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073740646, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491262LL);
    return 3221226650LL;
  }
  v268 = (_DWORD *)(v6 + 184);
  if ( (*(_DWORD *)(v6 + 184) & 0x20000) != 0 )
  {
    if ( (v24 & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*(_DWORD *)(v2 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_4a604e28f7ac317590195bdaa974bbda_Traceguids, v6);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221226650LL, 2491292LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073740646, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491293LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (v24 & 2) != 0 )
    {
      *((_DWORD *)Context2 + 4) &= ~1u;
      v24 &= ~2u;
      LOBYTE(v234) = v24;
    }
  }
  if ( *(_DWORD *)(v6 + 528) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221226637LL, 2491320LL);
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073740659, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491321LL);
    return 3221226637LL;
  }
  if ( (v22 & 0x40) != 0 || (v24 & 0x20) == 0 )
  {
    v28 = (_DWORD *)v258;
  }
  else
  {
    if ( *v25 == v2 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      v27 = *(unsigned int **)v246;
      v28 = (_DWORD *)v258;
      if ( *(__int16 *)(v6 + 444) < 0 )
      {
        v22 |= 0x40u;
        BYTE1(v234) = v22;
        **(_DWORD **)v246 |= 1u;
      }
      goto LABEL_116;
    }
    v28 = (_DWORD *)v258;
    if ( (*(_DWORD *)v258 & 8) != 0
      || *(__int16 *)(v6 + 444) < 0
      || (v22 = BYTE1(v234),
          v24 = v234,
          v6 = *(_QWORD *)v242,
          v2 = *(_QWORD *)v237,
          *(_QWORD *)v252 = *(_QWORD *)v261,
          NtfsDebugForceSynchronous) )
    {
      v22 |= 0x40u;
      BYTE1(v234) = v22;
      v27 = *(unsigned int **)v246;
      **(_DWORD **)v246 |= 1u;
      goto LABEL_116;
    }
  }
  v27 = *(unsigned int **)v246;
LABEL_116:
  v29 = (LARGE_INTEGER *)v265;
  if ( (*v27 & 0x20000) != 0
    && *(_QWORD *)(v6 + 32) < (signed __int64)(*(_QWORD *)(v265 + 24) + *(unsigned int *)(v265 + 8)) )
  {
    *v27 &= ~0x20000u;
    v29[3].QuadPart = -1LL;
  }
  v30 = v29[3];
  FileOffset = v30;
  LowPart = v29[1].LowPart;
  BytesToWrite = LowPart;
  v267 = LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v30.QuadPart < LowPart && v30.QuadPart >= 0 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225485LL, 2491395LL);
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491396LL);
      return 3221225485LL;
    }
    return v18;
  }
  *(_QWORD *)v249 = LowPart + v30.QuadPart;
  if ( !BytesToWrite )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    BugCheckOnFailure[0] = 1;
LABEL_127:
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, 0, 1u, BugCheckOnFailure[0]);
    return 0LL;
  }
  v278 = (_QWORD *)(v6 + 512);
  if ( *(_QWORD *)(v6 + 512) )
  {
    v32 = 0;
    Exception = 0;
    if ( (*v28 & 0x200040) != 0 )
    {
      if ( (v24 & 0x20) == 0 )
      {
        if ( v257 )
        {
          v33 = *(_QWORD *)(v257 + 80);
          if ( v33 )
          {
            if ( (*(_DWORD *)(v33 + 4) & 2) == 0 )
            {
              v34 = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)v2, *(__int64 *)BugCheckOnFailure);
              if ( v34 >= 0 )
                v34 = 0;
              Exception = v34;
              v27 = *(unsigned int **)v246;
            }
          }
        }
      }
      v35 = *(_QWORD *)(v2 + 168);
      if ( v35 && (*v27 & 0x80000010) != 0 )
        *(_QWORD *)(v35 + 72) = 3LL;
      NtfsPreWriteReturn(v35, v6, 0LL, &v234);
      v36 = Exception;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_144;
      v37 = Exception < 0;
      if ( !Exception )
      {
LABEL_145:
        LOBYTE(v3) = !v37;
        BugCheckOnFailure[0] = v3;
        v39 = 1;
        v40 = (_IRP *)Context2;
        goto LABEL_146;
      }
      v38 = 2491523LL;
LABEL_143:
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)v36, v38);
LABEL_144:
      v37 = v36 < 0;
      goto LABEL_145;
    }
    if ( *(_DWORD *)(v6 + 240) == 128 )
    {
      v239 = 0;
      if ( (v24 & 0x20) == 0 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)v2, v6, 0);
        v22 |= 2u;
        BYTE1(v234) = v22;
        v4 = 2;
        if ( v257 )
        {
          if ( *(_QWORD *)(v257 + 80) )
          {
            v32 = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)v2, *(__int64 *)BugCheckOnFailure);
            Exception = v32;
            if ( v32 >= 0 )
              v4 = 0;
          }
        }
        goto LABEL_181;
      }
      if ( !*(_QWORD *)(v6 + 16)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(**(_QWORD **)v253 + 104LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(**(_QWORD **)v253 + 96LL) + 64LL)) )
      {
        goto LABEL_178;
      }
      if ( !*(_BYTE *)(v6 + 444) )
      {
        if ( (*v268 & 0x10) == 0
          || (v41 = **(_QWORD **)v253, (v42 = *(_QWORD *)(**(_QWORD **)v253 + 296LL)) != 0) && *(_QWORD *)(v42 + 24)
          || (*(_DWORD *)(v41 + 4) & 0x20020100) != 0x20000000 )
        {
          v24 ^= (v24 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v41, v6, 0LL) << 6)) & 0x40;
          LOBYTE(v234) = v24;
          if ( (v24 & 0x40) == 0 )
          {
LABEL_173:
            LOBYTE(v234) = v24 & 0xEF;
            *((_QWORD *)Context2 + 7) = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491640LL);
            NtfsPreWriteReturn(v43, *(_QWORD *)v242, 0LL, &v234);
            v46 = *(_QWORD *)v237;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225556LL, 2491643LL);
            NtfsExtendedCompleteRequestInternal(v46, (_IRP *)Context2, -1073741740, 1u, 0);
            return 3221225556LL;
          }
          if ( !*(_BYTE *)(v6 + 444) )
          {
            if ( (*v268 & 0x10) == 0 )
              goto LABEL_172;
            v43 = **(_QWORD **)v253;
            v44 = *(_QWORD *)(**(_QWORD **)v253 + 296LL);
            if ( v44 )
            {
              if ( *(_QWORD *)(v44 + 24) )
                goto LABEL_172;
            }
            v45 = *(_DWORD *)(v43 + 4);
            if ( (v45 & 0x20100) != 0
              || (v45 & 0x20000000) == 0
              && ((v45 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v43)) )
            {
              goto LABEL_172;
            }
          }
          NtfsReleasePagingResourcePriv(v43, v6);
        }
      }
      v24 = (v24 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v41, v6, 0LL) << 6)) & 0x40 ^ v24 | 0x10;
      LOBYTE(v234) = v24;
LABEL_172:
      if ( (v24 & 0x40) == 0 )
        goto LABEL_173;
LABEL_178:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(v6 + 272) + 16LL )
      {
        v4 = TxfSetupTransactionContextFromFcb(v2, v254, v6, v2 + 360);
      }
      else
      {
        Exception = 0;
        v239 = 1;
      }
LABEL_181:
      if ( *(_DWORD *)(v2 + 20) )
        NtfsCheckpointCurrentTransaction(v2);
      if ( (v24 & 0x20) == 0
        && !v239
        && (*(_DWORD *)(v2 + 396) & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, v6, v257) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v32 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491691LL);
        Exception = -1072103423;
        v239 = 1;
        v22 = BYTE1(v234);
        v24 = v234;
        v6 = *(_QWORD *)v242;
        *(_QWORD *)v252 = *(_QWORD *)v261;
        v2 = *(_QWORD *)v237;
      }
      if ( (v22 & 2) != 0 )
      {
        NtfsReleaseExclusiveFcbList(v2);
        v22 &= ~2u;
        BYTE1(v234) = v22;
      }
      if ( v32 < 0 || v239 )
      {
        v49 = *(_QWORD *)(v2 + 168);
        if ( v49 && (**(_DWORD **)v246 & 0x80000010) != 0 )
          *(_QWORD *)(v49 + 72) = 3LL;
        NtfsPreWriteReturn(v49, v6, 0LL, &v234);
        v36 = Exception;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_144;
        v37 = Exception < 0;
        if ( !Exception )
          goto LABEL_145;
        v38 = 2491731LL;
        goto LABEL_143;
      }
      if ( v4 && ((v4 & 4) == 0 || (v4 & 8) != 0) )
      {
        if ( (v4 & 1) != 0 )
        {
          v47 = *(_QWORD *)(v2 + 168);
          if ( v47 && (**(_DWORD **)v246 & 0x80000010) != 0 )
            *(_QWORD *)(v47 + 72) = 3LL;
          NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, 0, 1u, 1);
          NtfsPreWriteReturn(v48, *(_QWORD *)v242, 0LL, &v234);
          return 0LL;
        }
      }
      else
      {
        LOBYTE(LowPart) = 1;
        *(_QWORD *)v266 = TxfCurrentWritableVersion(*v278, 0LL, LowPart);
        v22 |= 0x10u;
        BYTE1(v234) = v22;
      }
      v27 = *(unsigned int **)v246;
    }
  }
  v262 = (_BYTE *)(v6 + 444);
  if ( *(_BYTE *)(v6 + 444) || (v22 & 0x10) != 0 )
  {
    v22 |= 0x40u;
    BYTE1(v234) = v22;
    *v27 |= 1u;
  }
  v50 = (v22 & 0x10) != 0;
  if ( (v22 & 0x10) != 0 && (*(_DWORD *)(v2 + 4) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v253 + 296LL) + 24LL) + 312LL));
    v22 = BYTE1(v234);
    v24 = v234;
    v6 = *(_QWORD *)v242;
    *(_QWORD *)v252 = *(_QWORD *)v261;
    v2 = *(_QWORD *)v237;
  }
  v238 = (v24 & 2) != 0;
  if ( (v24 & 2) == 0
    && (*v27 & 8) == 0
    && !CcCanIWrite(FileObject, BytesToWrite, (*v27 & 0x41) == 1, (*(_BYTE *)(v2 + 4) & 8) != 0) )
  {
    v51 = *(_BYTE *)(v2 + 4) >> 3;
    NtfsPrePostIrpInternal(v2, (__int64)Context2, 1, 0, 1);
    *(_DWORD *)(v2 + 4) |= 8u;
    v52 = v51 & 1;
    if ( !v52 && *(_QWORD *)(*(_QWORD *)v252 + 8448LL) )
      *(LARGE_INTEGER *)(v2 + 448) = KeQueryPerformanceCounter(0LL);
    if ( v50 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v253 + 296LL) + 24LL)
                                                      + 312LL));
      v6 = *(_QWORD *)v242;
      v2 = *(_QWORD *)v237;
    }
    CcDeferWrite(FileObject, NtfsAddToWorkque, (PVOID)v2, Context2, BytesToWrite, v52);
    NtfsPreWriteReturn(v53, v6, *(_QWORD *)v266, &v234);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491939LL);
    return 259LL;
  }
  v54 = (v24 & 0x20) != 0;
  v239 = v54;
  v55 = *(unsigned int **)v246;
  v56 = **(_DWORD **)v246 & 1;
  if ( (**(_DWORD **)v246 & 0x80000010) != 0 )
  {
    v57 = (_QWORD *)(*(_QWORD *)(v2 + 168) + 32LL);
    if ( *v57 )
    {
      NtfsCleanupAlignedMdlContext(v57, *(_QWORD *)v246, LowPart, v28);
      v55 = *(unsigned int **)v246;
    }
    v54 = v239;
  }
  v58 = (void **)(v2 + 168);
  *(_QWORD *)v255 = v2 + 168;
  if ( *(_QWORD *)(v2 + 168) )
  {
    if ( (*v55 & 0x10) != 0 )
    {
      v59 = *(void ***)v255;
      goto LABEL_244;
    }
    v58 = *(void ***)v255;
  }
  if ( v56 && v54 )
  {
    *v58 = &v287;
    *v55 = *v55 & 0x7FFFFFEF | 0x80000000;
    v59 = *(void ***)v255;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v61 = (_SLIST_ENTRY *)LockArray_high;
    v62 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v62 + 20);
    v63 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v62);
    if ( v63
      || (++*(_DWORD *)(v62 + 24),
          (v63 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v62 + 48))(
                                 *(unsigned int *)(v62 + 36),
                                 *(unsigned int *)(v62 + 44),
                                 *(unsigned int *)(v62 + 40))) != 0LL) )
    {
      v63->Next = v61;
      v63 = (PSLIST_ENTRY)((char *)v63 + 8);
    }
    v59 = *(void ***)v255;
    **(_QWORD **)v255 = v63;
    **(_DWORD **)v246 = **(_DWORD **)v246 & 0x7FFFFFEF | 0x10;
    v22 = BYTE1(v234);
    v24 = v234;
    v6 = *(_QWORD *)v242;
    *(_QWORD *)v252 = *(_QWORD *)v261;
    v2 = *(_QWORD *)v237;
  }
LABEL_244:
  memset(*v59, 0, 0x50uLL);
  v64 = *(void ***)v255;
  if ( (**(_DWORD **)v246 & 0x10) != 0 )
    ***(_DWORD ***)v255 |= 1u;
  v65 = v239;
  if ( v239 )
    *(_DWORD *)*v64 |= 2u;
  KeInitializeEvent((PRKEVENT)((char *)*v64 + 8), NotificationEvent, 0);
  v66 = *(_QWORD *)v252;
  if ( *(_QWORD *)(*(_QWORD *)v252 + 8448LL) )
  {
    if ( (*(_DWORD *)(v2 + 4) & 8) == 0
      || (PerformanceCounter = *(LARGE_INTEGER *)(v2 + 448), PerformanceCounter.QuadPart <= 18) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v66 = *(_QWORD *)v252;
    }
    v68 = *(void ***)v255;
    *(LARGE_INTEGER *)(**(_QWORD **)v255 + 72LL) = PerformanceCounter;
    v264 = 0;
    v69 = *(unsigned int **)v246;
    HIBYTE(v264) = ((((v22 & 0x40) != 0) ^ (2 * ((**(_BYTE **)v246 & 8) != 0))) & 2 ^ ((v22 & 0x40) != 0)) & 0xF3 | ((unsigned __int8)v24 >> 2) & 8 | (4 * ((v24 & 0x22) == 0));
    *(_DWORD *)*v68 |= v264;
  }
  else
  {
    v69 = *(unsigned int **)v246;
    v68 = *(void ***)v255;
  }
  v70 = v250;
  if ( v250 == 4 )
  {
    if ( (*v272 & 2) == 0 && (*v274 & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221226650LL, 2492025LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, (_IRP *)Context2, -1073740646, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2492026LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (*v272 & 2) != 0 || (*(_BYTE *)(v265 + 2) & 0x10) != 0 )
    {
      v71 = FileOffset;
    }
    else
    {
      v71 = FileOffset;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *(_QWORD *)(v6 + 32)
        && *(__int64 *)v249 > (unsigned int)(16 * *(_DWORD *)(v66 + 356)) )
      {
        NtfsPreWriteReturn(v265, v6, *(_QWORD *)v266, &v234);
        v72 = *(_QWORD *)v237;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225506LL, 2492045LL);
        NtfsExtendedCompleteRequestInternal(v72, (_IRP *)Context2, -1073741790, 1u, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492046LL);
        return 3221225506LL;
      }
    }
    if ( (*(_DWORD *)(v257 + 4) & 0x100) == 0 )
    {
      if ( v71.QuadPart < 0 || (v73 = *(_QWORD *)(v6 + 32), v73 <= v71.QuadPart) )
      {
        v74 = *v68;
        if ( *v68 && (*v69 & 0x80000010) != 0 )
          *((_QWORD *)v74 + 9) = 3LL;
        NtfsPreWriteReturn(v74, v6, *(_QWORD *)v266, &v234);
        BugCheckOnFailure[0] = 1;
        goto LABEL_127;
      }
      if ( v73 < *(__int64 *)v249 )
        BytesToWrite = v73 - v71.LowPart;
    }
    if ( (v22 & 0x40) == 0 )
      NtfsSetIoContextAsync(v2, 0LL, BytesToWrite, 0LL);
    *((_DWORD *)v271 + 20) |= 0x1000u;
    v75 = NtfsVolumeDasdIo(v2, (_DWORD)Context2, v6, v257, FileOffset.QuadPart, BytesToWrite);
    v15 = v75;
    Exception = v75;
    if ( (v22 & 8) != 0 && !v239 && v75 >= 0 )
      *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
    NtfsPreWriteReturn(v76, v6, *(_QWORD *)v266, &v234);
    if ( (v22 & 0x40) == 0 )
      return v15;
    v36 = Exception;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_144;
    v37 = Exception < 0;
    if ( !Exception )
      goto LABEL_145;
    v38 = 2492155LL;
    goto LABEL_143;
  }
  if ( !v65 )
  {
    if ( v238 )
      goto LABEL_359;
    goto LABEL_358;
  }
  if ( (*(_DWORD *)v258 & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(v66 + 1968);
    *(_QWORD *)v249 = FileOffset.QuadPart + *(unsigned int *)(v265 + 8);
  }
  v77 = HIDWORD(KeGetPcr()[1].LockArray);
  v78 = *(_QWORD **)v261;
  *(_QWORD *)v252 = *(_QWORD *)v261;
  v79 = *(_QWORD *)(*(_QWORD *)v261 + 824LL) + 576LL * (v77 % NtfsNumberProcessors);
  v6 = *(_QWORD *)v242;
  v80 = v267;
  if ( (*(_DWORD *)(v254 + 4) & 0x100) == 0 )
  {
    v22 = BYTE1(v234);
    v24 = v234;
    v2 = *(_QWORD *)v237;
    if ( *(_DWORD *)(*(_QWORD *)v242 + 240LL) == 128 )
    {
      ++*(_QWORD *)(v79 + 32);
      *(_QWORD *)(v79 + 40) += v80;
    }
    else
    {
      ++*(_QWORD *)(v79 + 400);
      *(_QWORD *)(v79 + 408) += v80;
    }
    goto LABEL_358;
  }
  if ( *(_QWORD *)v242 == *(_QWORD *)(*(_QWORD *)v261 + 64LL) )
  {
    ++*(_QWORD *)(v79 + 432);
    *(_QWORD *)(v79 + 440) += v80;
  }
  else
  {
    ++*(_QWORD *)(v79 + 80);
    *(_QWORD *)(v79 + 88) += v80;
  }
  if ( v6 == v78[6] )
  {
    ++*(_QWORD *)(v79 + 128);
    *(_QWORD *)(v79 + 136) += v80;
    v81 = *(__int64 **)v251;
    v2 = *(_QWORD *)v237;
    if ( *(_QWORD *)v237 == **(_QWORD **)v251 )
    {
      ++*(_DWORD *)(v79 + 164);
    }
    else if ( *(_QWORD *)(**(_QWORD **)v251 + 160LL) )
    {
      ++*(_DWORD *)(v79 + 160);
    }
    else
    {
      ++*(_DWORD *)(v79 + 168);
      v82 = *(_BYTE *)(*v81 + 24);
      if ( v82 )
      {
        switch ( v82 )
        {
          case 4:
            ++*(_DWORD *)(v79 + 144);
            break;
          case 6:
            ++*(_DWORD *)(v79 + 152);
            break;
          case 9:
            ++*(_DWORD *)(v79 + 156);
            break;
        }
      }
      else
      {
        ++*(_DWORD *)(v79 + 148);
      }
    }
  }
  else if ( v6 == v78[7] )
  {
    ++*(_QWORD *)(v79 + 176);
    *(_QWORD *)(v79 + 184) += v80;
    v83 = *(_QWORD *)v251;
    v2 = *(_QWORD *)v237;
    if ( *(_QWORD *)v237 == **(_QWORD **)v251 )
    {
      ++*(_DWORD *)(v79 + 212);
    }
    else if ( *(_QWORD *)(**(_QWORD **)v251 + 160LL) )
    {
      ++*(_DWORD *)(v79 + 208);
    }
    else
    {
      ++*(_DWORD *)(v79 + 216);
      v84 = *(_BYTE *)(*(_QWORD *)v83 + 24LL);
      if ( v84 )
      {
        switch ( v84 )
        {
          case 4:
            ++*(_DWORD *)(v79 + 192);
            break;
          case 6:
            ++*(_DWORD *)(v79 + 200);
            break;
          case 9:
            ++*(_DWORD *)(v79 + 204);
            break;
        }
      }
      else
      {
        ++*(_DWORD *)(v79 + 196);
      }
    }
  }
  else
  {
    if ( v6 == v78[4] )
    {
      ++*(_QWORD *)(v79 + 240);
      *(_QWORD *)(v79 + 248) += v80;
    }
    else
    {
      if ( v6 == v78[9] )
      {
        ++*(_QWORD *)(v79 + 272);
        *(_QWORD *)(v79 + 280) += v80;
        v85 = *(_QWORD *)v251;
        v2 = *(_QWORD *)v237;
        if ( *(_QWORD *)v237 == **(_QWORD **)v251 )
        {
          ++*(_DWORD *)(v79 + 292);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v251 + 160LL) )
        {
          ++*(_DWORD *)(v79 + 288);
        }
        else
        {
          ++*(_DWORD *)(v79 + 296);
          v86 = *(_BYTE *)(*(_QWORD *)v85 + 24LL);
          if ( v86 )
          {
            switch ( v86 )
            {
              case 4:
                ++*(_DWORD *)(v79 + 300);
                break;
              case 6:
                ++*(_DWORD *)(v79 + 308);
                break;
              case 9:
                ++*(_DWORD *)(v79 + 312);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v79 + 304);
          }
        }
        goto LABEL_356;
      }
      if ( v6 == v78[25] )
      {
        ++*(_QWORD *)(v79 + 336);
        *(_QWORD *)(v79 + 344) += v80;
        v87 = *(_QWORD *)v251;
        v2 = *(_QWORD *)v237;
        if ( *(_QWORD *)v237 == **(_QWORD **)v251 )
        {
          ++*(_DWORD *)(v79 + 356);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v251 + 160LL) )
        {
          ++*(_DWORD *)(v79 + 352);
        }
        else
        {
          ++*(_DWORD *)(v79 + 360);
          v88 = *(_BYTE *)(*(_QWORD *)v87 + 24LL);
          if ( v88 )
          {
            switch ( v88 )
            {
              case 4:
                ++*(_DWORD *)(v79 + 364);
                break;
              case 6:
                ++*(_DWORD *)(v79 + 372);
                break;
              case 9:
                ++*(_DWORD *)(v79 + 376);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v79 + 368);
          }
        }
        goto LABEL_356;
      }
    }
    v2 = *(_QWORD *)v237;
  }
LABEL_356:
  v22 = BYTE1(v234);
  v24 = v234;
LABEL_358:
  *(_DWORD *)(v6 + 208) = 0;
LABEL_359:
  Exception = 0;
  if ( v65 )
  {
    if ( v257 && (*(_DWORD *)(v257 + 8) & 0x2000) != 0 )
      *(_DWORD *)(v2 + 232) = *(_DWORD *)(v257 + 100);
    if ( v2 == **(_QWORD **)v251 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v112 = *(__int64 **)v253;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(**(_QWORD **)v253 + 96LL) + 64LL)) )
        goto LABEL_528;
      if ( !*(_QWORD *)(v6 + 16) )
        goto LABEL_558;
      if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(**(_QWORD **)v253 + 104LL)) )
LABEL_528:
        *(_BYTE *)IoGetTopLevelIrp() = 0;
LABEL_536:
      if ( !*(_QWORD *)(v6 + 16)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*v112 + 104))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v112 + 96) + 64LL)) )
      {
        goto LABEL_558;
      }
      if ( !*v262 )
      {
        if ( (*v268 & 0x10) == 0
          || (v113 = **(_QWORD **)v253, (v114 = *(_QWORD *)(**(_QWORD **)v253 + 296LL)) != 0) && *(_QWORD *)(v114 + 24)
          || (*(_DWORD *)(v113 + 4) & 0x20020100) != 0x20000000 )
        {
          v24 ^= (v24 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v113, v6, 0LL) << 6)) & 0x40;
          LOBYTE(v234) = v24;
          if ( (v24 & 0x40) == 0 )
            goto LABEL_556;
          if ( !*v262 )
          {
            if ( (*v268 & 0x10) == 0 )
              goto LABEL_555;
            v115 = **(_QWORD **)v253;
            v116 = *(_QWORD *)(**(_QWORD **)v253 + 296LL);
            if ( v116 )
            {
              if ( *(_QWORD *)(v116 + 24) )
                goto LABEL_555;
            }
            v117 = *(_DWORD *)(v115 + 4);
            if ( (v117 & 0x20100) != 0
              || (v117 & 0x20000000) == 0
              && ((v117 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v115)) )
            {
              goto LABEL_555;
            }
          }
          NtfsReleasePagingResourcePriv(v115, v6);
        }
      }
      v24 = (v24 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v113, v6, 0LL) << 6)) & 0x40 ^ v24 | 0x10;
      LOBYTE(v234) = v24;
LABEL_555:
      if ( (v24 & 0x40) == 0 )
      {
LABEL_556:
        LOBYTE(v234) = v24 & 0xEF;
        IoAtEof = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          v101 = 2492869LL;
          goto LABEL_429;
        }
        goto LABEL_430;
      }
LABEL_558:
      v118 = *(_DWORD *)v258;
      if ( (*(_DWORD *)v258 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225763LL, 2492879LL);
        NtfsRaiseStatusInternal(*(__int64 *)v237, -1073741533, 0, 0, 2492879LL);
      }
      if ( (v118 & 0x10000) != 0 )
        IoAtEof = -1073741202;
      else
        IoAtEof = (v118 & 0x1000000) != 0 ? 0xC0000008 : 0;
      Exception = IoAtEof;
      if ( IoAtEof < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)Exception, 2492886LL);
        NtfsRaiseStatusInternal(*(__int64 *)v237, Exception, 0, 0, 2492886LL);
      }
      if ( *(_DWORD *)(v6 + 240) == 128 )
      {
        if ( !(unsigned __int8)*(_WORD *)v262 || (v119 = 0, (unsigned __int8)*(_WORD *)v262 == 1) )
          v119 = 1;
        if ( !v119 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225659LL, 2492892LL);
          NtfsRaiseStatusInternal(*(__int64 *)v237, -1073741637, 0, 0, 2492892LL);
        }
      }
      if ( (v22 & 0x40) == 0 && *(_DWORD *)(v6 + 436) && *v262 )
      {
        v22 |= 0x40u;
        BYTE1(v234) = v22;
        **(_DWORD **)v246 |= 1u;
        *(_BYTE *)(**(_QWORD **)v255 + 3LL) |= 1u;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
      {
        v120 = *(unsigned int **)v246;
        **(_DWORD **)v246 |= 0x800u;
        *v120 &= ~8u;
        *(_BYTE *)(**(_QWORD **)v255 + 3LL) &= ~2u;
        if ( (*(_DWORD *)v258 & 0x100) != 0 )
          *((_DWORD *)v271 + 20) |= 0x8000u;
        else
          *((_DWORD *)v271 + 20) &= ~0x8000u;
      }
      else
      {
        v121 = *(_QWORD *)v251;
        v122 = *(_DWORD *)(**(_QWORD **)v251 + 4LL);
        if ( (v122 & 2) != 0 )
        {
          v22 |= 1u;
        }
        else
        {
          *(_DWORD *)(**(_QWORD **)v251 + 4LL) = v122 | 2;
          v22 |= 4u;
        }
        BYTE1(v234) = v22;
        if ( (*(_DWORD *)(*(_QWORD *)v121 + 4LL) & 0x1000000) != 0 )
        {
          v24 |= 4u;
          LOBYTE(v234) = v24;
        }
      }
      v271 = (PFILE_OBJECT)(v6 + 144);
      v262 = (_BYTE *)(v6 + 104);
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      v123 = v22 & 1;
      v238 = v22 & 1;
      if ( (v22 & 1) != 0 )
      {
        v124 = FileOffset;
        goto LABEL_629;
      }
      if ( (*(_DWORD *)v258 & 0x20) == 0 )
      {
        v124 = FileOffset;
        if ( v267 + FileOffset.QuadPart <= *(_QWORD *)(v6 + 40) )
        {
LABEL_603:
          v126 = *(unsigned int **)v246;
          if ( (**(_DWORD **)v246 & 0x800) != 0 )
          {
            v127 = *(_QWORD *)(v6 + 40);
            v128 = -*(_DWORD *)(*(_QWORD *)v252 + 368LL) & (unsigned __int64)(v127
                                                                            + *(_DWORD *)(*(_QWORD *)v252 + 368LL)
                                                                            - 1);
            v270 = v128;
            if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*v268 & 0x40000) != 0 )
            {
              if ( *(__int64 *)v249 > v127
                && v124.QuadPart < *(_QWORD *)(v6 + 32)
                && *(__int64 *)v249 > (__int64)((v127 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
              {
                FsRtlReleaseHeaderMutex(v262, v271);
                IoAtEof = -1073741740;
                if ( NtfsStatusDebugFlags )
                {
                  v101 = 2493132LL;
                  goto LABEL_429;
                }
                goto LABEL_430;
              }
            }
            else
            {
              if ( v124.QuadPart >= v127 )
              {
                *(_QWORD *)(**(_QWORD **)v255 + 72LL) = 2LL;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(v2 + 12) & 0x100000) == 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    12LL,
                    v126,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    *(_QWORD *)(v6 + 40),
                    v6);
                }
                v235[0] = 0;
                *((_QWORD *)Context2 + 7) = 0LL;
                v129 = (PFILE_OBJECT)(v6 + 144);
                v130 = (_BYTE *)(v6 + 104);
                goto LABEL_618;
              }
              if ( *(__int64 *)v249 > v128 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(v2 + 12) & 0x100000) == 0 )
                {
                  WPP_SF_xxP(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, *(_QWORD *)v249, *(_QWORD *)v249, v128, v6);
                  v124 = FileOffset;
                  v128 = v270;
                }
                *(_QWORD *)v249 = v128;
                BytesToWrite = v128 - v124.LowPart;
              }
            }
          }
          v123 = v238;
LABEL_629:
          v275 = (LONGLONG *)(v6 + 24);
          v131 = *(_QWORD *)(v6 + 24);
          if ( *(__int64 *)v249 > v131 )
          {
            if ( v124.QuadPart >= v131 )
            {
              *((_QWORD *)Context2 + 7) = 0LL;
              *(_QWORD *)(**(_QWORD **)v255 + 72LL) = 2LL;
              *(_QWORD *)v249 = *(_QWORD *)(v6 + 24);
              v235[0] = 0;
              v129 = v271;
              v130 = v262;
LABEL_618:
              FsRtlReleaseHeaderMutex(v130, v129);
LABEL_619:
              IoAtEof = 0;
              Exception = 0;
              goto LABEL_431;
            }
            BytesToWrite = v131 - v124.LowPart;
            *(_QWORD *)v249 = v131;
          }
          v132 = (LARGE_INTEGER *)(v6 + 32);
          v275 = (LONGLONG *)(v6 + 32);
          if ( v123 )
          {
            v133 = **(_QWORD **)v251;
            if ( (*(_DWORD *)(**(_QWORD **)v251 + 4LL) & 2) != 0 )
            {
              if ( *(_QWORD *)(v133 + 184) )
                v132 = *(LARGE_INTEGER **)(v133 + 184);
              v275 = (LONGLONG *)v132;
            }
          }
          v134 = *v132;
          if ( *(__int64 *)v249 > v132->QuadPart )
          {
            if ( v134.QuadPart > v124.QuadPart )
              v260 = v134.LowPart - v124.LowPart;
            v24 |= 0x80u;
            LOBYTE(v234) = v24;
          }
          FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
          if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*v268 & 0x40000) != 0 )
          {
            v110 = *(unsigned int *)(**(_QWORD **)v253 + 4LL);
            if ( (v110 & 0x20100) == 0
              && (*v278 && (v4 & 2) == 0 || (v110 = *(_QWORD *)(v254 + 296)) == 0 || !*(_QWORD *)(v110 + 24))
              && ((*(_DWORD *)(**(_QWORD **)v251 + 4LL) & 4) == 0
               || !*((_QWORD *)Context2 + 1)
               || !(unsigned int)MmMdlPagesAreZero()) )
            {
              NtfsPostUsnChangeWithOverrideOption(v2, v6, FileOffset.QuadPart, BytesToWrite, 0LL);
            }
          }
          goto LABEL_653;
        }
        v125 = (v24 & 8) != 0 || (v24 & 4) == 0 && v2 != **(_QWORD **)v251;
        IoAtEof = NtfsGetIoAtEof(v2, v6, FileOffset.QuadPart, v267, v125, v235);
        Exception = IoAtEof;
        if ( IoAtEof < 0 )
        {
          FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
          if ( (v24 & 4) == 0 )
            goto LABEL_925;
          IoAtEof = -1073741245;
          if ( NtfsStatusDebugFlags )
          {
            v101 = 2493071LL;
            goto LABEL_429;
          }
          goto LABEL_430;
        }
      }
      v124 = FileOffset;
      goto LABEL_603;
    }
    if ( (*(_DWORD *)(**(_QWORD **)v251 + 8LL) & 8) != 0 )
    {
      if ( (*(_DWORD *)v258 & 0x20) == 0 )
      {
        **(_DWORD **)v246 |= 8u;
LABEL_534:
        *(_BYTE *)(**(_QWORD **)v255 + 3LL) |= 2u;
        goto LABEL_535;
      }
      if ( (dword_1C0078E70 & 0x200000) != 0 )
      {
        **(_DWORD **)v246 |= 8u;
        goto LABEL_534;
      }
    }
LABEL_535:
    v112 = *(__int64 **)v253;
    goto LABEL_536;
  }
  if ( v257 )
    *(_DWORD *)(v2 + 232) = *(_DWORD *)(v257 + 100);
  if ( (v24 & 0x40) == 0 )
  {
    v90 = 1;
    if ( (v22 & 0x40) == 0 )
    {
      if ( (v22 & 8) != 0
        || !v238
        || (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2), v70 = v250, IoPriorityHint >= IoPriorityNormal) )
      {
        v90 = 0;
      }
    }
    LOBYTE(v90) = (_BYTE)v90 << 7;
    v22 = v22 & 0x7F | v90;
    BYTE1(v234) = v22;
    if ( (**(_DWORD **)v246 & 0x100) != 0 || *v262 )
      goto LABEL_411;
    if ( v70 != 5 )
    {
      if ( !v238 )
        goto LABEL_377;
      if ( (v22 & 0x10) == 0 )
      {
        v90 = *((_QWORD *)FileObject + 5);
        if ( *(_QWORD *)v90 )
          goto LABEL_411;
      }
    }
    if ( v238 && (v22 & 0x10) == 0 )
    {
LABEL_378:
      if ( !v238 || (v22 & 0x10) == 0 || *(_QWORD *)(v6 + 264) )
      {
        if ( (*v268 & 0x10) == 0
          || (v90 = **(_QWORD **)v253, (v91 = *(_QWORD *)(**(_QWORD **)v253 + 296LL)) != 0) && *(_QWORD *)(v91 + 24)
          || (*(_DWORD *)(v90 + 4) & 0x20020100) != 0x20000000 )
        {
          v92 = v22 >> 7;
          v93 = 0LL;
          if ( *(_WORD *)v6 == 1794 )
          {
            v93 = v6;
          }
          else if ( *(_QWORD *)(v6 + 16) )
          {
            v93 = **(_QWORD **)v253;
          }
          v24 ^= (v24 ^ (ExAcquireResourceSharedLite(*(PERESOURCE *)(v93 + 104), v92) << 6)) & 0x40;
          LOBYTE(v234) = v24;
          if ( !*v262 )
          {
            v70 = v250;
            if ( v250 == 5
              || (v24 & 2) == 0
              || (v22 & 0x10) != 0
              || (v90 = *((_QWORD *)FileObject + 5), !*(_QWORD *)v90) )
            {
              if ( (v24 & 2) != 0 && (v22 & 0x10) == 0 || (v90 = *((_QWORD *)FileObject + 5), *(_QWORD *)(v90 + 8)) )
              {
                if ( (v24 & 2) == 0 || (v22 & 0x10) == 0 || *(_QWORD *)(v6 + 264) )
                {
                  if ( (v24 & 0x40) == 0 )
                    goto LABEL_415;
                  if ( (*v268 & 0x10) == 0 )
                    goto LABEL_414;
                  v90 = **(_QWORD **)v253;
                  v94 = *(_QWORD *)(**(_QWORD **)v253 + 296LL);
                  if ( v94 )
                  {
                    if ( *(_QWORD *)(v94 + 24) )
                      goto LABEL_414;
                  }
                  v95 = *(_DWORD *)(v90 + 4);
                  if ( (v95 & 0x20100) != 0 )
                    goto LABEL_414;
                  if ( (v95 & 0x20000000) == 0 )
                  {
                    if ( (v95 & 0x10000000) != 0 )
                      goto LABEL_414;
                    if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(v90) )
                    {
LABEL_413:
                      v70 = v250;
LABEL_414:
                      if ( (v24 & 0x40) == 0 )
                      {
LABEL_415:
                        LOBYTE(v234) = v24 & 0xEF;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225688LL, 2492321LL);
                        NtfsRaiseStatusInternal(*(__int64 *)v237, -1073741608, 0, 0, 2492321LL);
                      }
                      goto LABEL_418;
                    }
                  }
                }
              }
            }
          }
          if ( (v24 & 0x40) != 0 )
          {
            NtfsReleasePagingResourcePriv(v90, v6);
            v24 &= ~0x40u;
            LOBYTE(v234) = v24;
          }
          v96 = v92;
LABEL_412:
          v24 = (v24 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v90, v6, v96) << 6)) & 0x40 ^ v24 | 0x10;
          LOBYTE(v234) = v24;
          goto LABEL_413;
        }
      }
LABEL_411:
      v96 = v22;
      LOBYTE(v96) = v22 >> 7;
      goto LABEL_412;
    }
LABEL_377:
    v90 = *((_QWORD *)FileObject + 5);
    if ( !*(_QWORD *)(v90 + 8) )
      goto LABEL_411;
    goto LABEL_378;
  }
LABEL_418:
  v97 = (unsigned __int64)v262;
  if ( *(_DWORD *)(v6 + 240) == 128 )
  {
    if ( !(unsigned __int8)*(_WORD *)v262 || (v98 = 0, (unsigned __int8)*(_WORD *)v262 == 1) )
      v98 = 1;
    if ( !v98 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225659LL, 2492328LL);
      NtfsRaiseStatusInternal(*(__int64 *)v237, -1073741637, 0, 0, 2492328LL);
    }
  }
  v99 = (int *)v258;
  if ( (*(_DWORD *)v258 & 0x4000000) != 0 )
  {
    IoAtEof = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v101 = 2492346LL;
      goto LABEL_429;
    }
    goto LABEL_430;
  }
  v102 = (unsigned __int8)v24;
  LOBYTE(v102) = (v24 & 2) != 0;
  v238 = v102;
  if ( (v24 & 2) != 0 && (v22 & 0x10) == 0 )
  {
    v103 = **(_QWORD **)v251;
    if ( v2 != **(_QWORD **)v251 )
    {
      LODWORD(v68) = 0x4000;
      if ( (*(_WORD *)v262 & 0x4000) != 0 && *(_BYTE *)(v103 + 24) == 13 )
      {
        v104 = *(_QWORD *)(v103 + 72);
        if ( v104 )
        {
          v297 = *(_QWORD *)(v104 + 184);
          v105 = v269;
          LODWORD(v68) = 2;
          if ( *(_DWORD *)(v297 + 24) == 590047 )
            v105 = 2;
          v269 = v105;
        }
      }
    }
    if ( v70 != 5 && **((_QWORD **)FileObject + 5) && !*v262 )
    {
      if ( *(_DWORD *)(v6 + 200) )
      {
        IoAtEof = -1073740747;
        if ( NtfsStatusDebugFlags )
        {
          v101 = 2492421LL;
          goto LABEL_429;
        }
        goto LABEL_430;
      }
      IoAtEof = NtfsCacheCoherencyFlush(v2, v102, v6, FileOffset.LowPart, v267, 1, *(_DWORD *)(v6 + 204) == 0);
      Exception = IoAtEof;
      if ( IoAtEof < 0 )
        goto LABEL_925;
      if ( *((_QWORD *)FileObject + 6) )
        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      v99 = (int *)v258;
      LOBYTE(v102) = v238;
    }
  }
  if ( v257 && (*(_DWORD *)(v257 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225768LL, 2492485LL);
    NtfsRaiseStatusInternal(*(__int64 *)v237, -1073741528, 0, 0, 2492485LL);
  }
  v106 = *v99;
  if ( (*v99 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225763LL, 2492494LL);
    NtfsRaiseStatusInternal(*(__int64 *)v237, -1073741533, 0, 0, 2492494LL);
  }
  if ( (v106 & 0x10000) != 0 )
    IoAtEof = -1073741202;
  else
    IoAtEof = (v106 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Exception = IoAtEof;
  if ( IoAtEof < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)Exception, 2492501LL);
    NtfsRaiseStatusInternal(*(__int64 *)v237, Exception, 0, 0, 2492501LL);
  }
  if ( (*v262 || (v22 & 0x10) != 0) && (_BYTE)v102 )
  {
    v24 &= ~2u;
    LOBYTE(v234) = v24;
    v107 = *(void ***)v255;
    *(_BYTE *)(**(_QWORD **)v255 + 3LL) |= 4u;
    if ( !*(_QWORD *)(v6 + 264) )
    {
      NtfsLockFsRtlHeader(v2, v6);
      NtfsCreateInternalAttributeStream(v2, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v2, v6);
      v107 = *(void ***)v255;
    }
    if ( (v22 & 0x10) != 0 )
    {
      *((_DWORD *)v271 + 20) &= ~0x10u;
      **(_DWORD **)v246 &= ~8u;
      *((_BYTE *)*v107 + 3) &= ~2u;
    }
    else
    {
      FileObject = *(PFILE_OBJECT *)(v6 + 264);
      *((_DWORD *)FileObject + 20) |= 0x10u;
      **(_DWORD **)v246 |= 8u;
      *((_BYTE *)*v107 + 3) |= 2u;
    }
  }
  if ( FileOffset.QuadPart < 0 )
  {
    v274 = (_DWORD *)(v6 + 144);
    v272 = (_DWORD *)(v6 + 104);
    FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
    LOBYTE(v241) = 1;
    do
    {
      IoAtEof = NtfsGetIoAtEof(v2, v6, *(_QWORD *)(v6 + 32), v267, 1, v235);
      Exception = IoAtEof;
    }
    while ( !v235[0] );
    **(_DWORD **)v246 |= 0x20000u;
    *(_QWORD *)(v265 + 24) = *(_QWORD *)(v6 + 32);
    v68 = *(void ***)(v6 + 32);
    FileOffset.QuadPart = (LONGLONG)v68;
    v97 = (unsigned __int64)v68 + v267;
    *(_QWORD *)v249 = (char *)v68 + v267;
    if ( (__int64)((char *)v68 + v267) < (__int64)v68 )
    {
      FsRtlReleaseHeaderMutex(v272, v274);
      IoAtEof = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v101 = 2492621LL;
        goto LABEL_429;
      }
      goto LABEL_430;
    }
  }
  if ( *(__int64 *)v249 > *(_QWORD *)(*(_QWORD *)v270 + 7800LL) )
  {
    if ( (_BYTE)v241 )
      FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
    IoAtEof = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v101 = 2492636LL;
      goto LABEL_429;
    }
    goto LABEL_430;
  }
  if ( (_BYTE)v241 )
  {
    v109 = *(_QWORD *)(v6 + 40);
    v281 = v109;
    v277 = *(LARGE_INTEGER *)(v6 + 32);
    goto LABEL_489;
  }
  v263 = *(_DWORD *)(v6 + 144);
  _InterlockedOr(v229, 0);
  v22 = BYTE1(v234);
  v24 = v234;
  v6 = *(_QWORD *)v242;
  *(_QWORD *)v252 = *(_QWORD *)v261;
  IoAtEof = Exception;
  v108 = v263;
  v2 = *(_QWORD *)v237;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (v108 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
        LOBYTE(v241) = 1;
      }
      v109 = *(_QWORD *)(v6 + 40);
      v281 = v109;
      v277 = *(LARGE_INTEGER *)(v6 + 32);
      if ( (_BYTE)v241 )
        break;
      _InterlockedOr(v229, 0);
      v6 = *(_QWORD *)v242;
      if ( v263 == *(_DWORD *)(*(_QWORD *)v242 + 144LL) )
      {
        v22 = BYTE1(v234);
        v24 = v234;
        *(_QWORD *)v252 = *(_QWORD *)v261;
        IoAtEof = Exception;
        v109 = v281;
        v2 = *(_QWORD *)v237;
        break;
      }
      v108 = 1;
      v263 = 1;
      v22 = BYTE1(v234);
      v24 = v234;
      *(_QWORD *)v252 = *(_QWORD *)v261;
      IoAtEof = Exception;
      v2 = *(_QWORD *)v237;
    }
LABEL_489:
    if ( (*(_DWORD *)(v2 + 8) & 0x20000) != 0 || *(__int64 *)v249 <= v109 )
      goto LABEL_512;
    if ( (_BYTE)v241 )
      break;
    v108 = 1;
    v263 = 1;
  }
  v97 = 0LL;
  v276 = 0;
  while ( (unsigned int)v97 < 2 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 104) + 8LL * (unsigned int)v97 + 40) == *(_QWORD *)(v6 + 168) )
      goto LABEL_510;
    v97 = (unsigned int)(v97 + 1);
    v276 = v97;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v2 + 104) + 56LL) == v6 )
  {
LABEL_510:
    v235[0] = 1;
LABEL_511:
    IoAtEof = 0;
    Exception = 0;
    goto LABEL_512;
  }
  *(_QWORD *)Retrying = v235;
  LOBYTE(BugCheckOnFailure[0]) = 1;
  IoAtEof = FsRtlGetIoAtEof(v6 + 104, v6 + 144);
  if ( !IoAtEof )
  {
    if ( v235[0] )
      *(_QWORD *)(v2 + 56) = v6;
    goto LABEL_511;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, 3868400LL);
  Exception = IoAtEof;
  v22 = BYTE1(v234);
  v24 = v234;
  v6 = *(_QWORD *)v242;
  *(_QWORD *)v252 = *(_QWORD *)v261;
  v2 = *(_QWORD *)v237;
LABEL_512:
  if ( *(__int64 *)v249 > v277.QuadPart )
    v259 |= 2u;
  if ( FileOffset.QuadPart < v277.QuadPart )
    v259 |= 1u;
  if ( (_BYTE)v241 )
    FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
  *(_QWORD *)v251 = v2 + 104;
  v110 = *(_QWORD *)(v2 + 104);
  v111 = *(_DWORD *)(v110 + 4);
  if ( (v111 & 2) == 0 )
  {
    *(_DWORD *)(v110 + 4) = v111 | 2;
    v22 |= 4u;
    BYTE1(v234) = v22;
  }
LABEL_653:
  if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 && *(_DWORD *)(v6 + 240) != 160 )
  {
    LOBYTE(v97) = 1;
    NtfsAcquireResourceShared(v110, v6, v97);
    v135 = v22 | 2;
    BYTE1(v234) = v135;
    NtfsUpdateScbFromAttribute(v2);
    if ( *(_WORD *)v6 == 1794 )
      v136 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
    else
      v136 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v136);
    v22 = v135 & 0xFD;
    BYTE1(v234) = v22;
  }
  if ( v235[0] )
  {
    if ( (v22 & 0x40) == 0 && (v24 & 2) != 0 || *(_BYTE *)(v6 + 444) )
    {
      v22 |= 0x40u;
      BYTE1(v234) = v22;
      *(_DWORD *)(v2 + 8) |= 1u;
      *(_BYTE *)(*(_QWORD *)(v2 + 168) + 3LL) |= 1u;
    }
    if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
    {
      LOBYTE(v97) = 1;
      NtfsAcquireResourceShared(v110, v6, v97);
      v137 = v22 | 2;
      BYTE1(v234) = v137;
      NtfsUpdateScbFromAttribute(v2);
      if ( *(_WORD *)v6 == 1794 )
        v138 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
      else
        v138 = *(struct _ERESOURCE **)(v6 + 8);
      ExReleaseResourceLite(v138);
      v22 = v137 & 0xFD;
      BYTE1(v234) = v22;
    }
  }
  if ( (v24 & 0x20) == 0 && v250 == 2 )
  {
    v247 = 0;
    v248 = 0;
    if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
      v139 = (_DWORD *)(*(_QWORD *)v252 + 5280LL);
    else
      v139 = (_DWORD *)(*(_QWORD *)v252 + 5328LL);
    if ( *v139 < (unsigned int)dword_1C0079258 && !IoIsOperationSynchronous((PIRP)Context2) )
      goto LABEL_680;
    v140 = *(__int64 **)v251;
    if ( (*(_DWORD *)(v2 + 8) & 0x40) == 0 && v2 == **(_QWORD **)v251 )
    {
      if ( *(_BYTE *)IoGetTopLevelIrp() )
      {
        **(_DWORD **)(v2 + 168) |= 8u;
        v247 = 1;
      }
LABEL_680:
      v140 = *(__int64 **)v251;
    }
    if ( (v22 & 4) != 0 )
    {
      v141 = *v140;
      if ( v141 != v2 )
      {
        *(_DWORD *)(v141 + 4) &= ~2u;
        v22 &= ~4u;
        BYTE1(v234) = v22;
        v248 = 1;
      }
    }
    v142 = FsRtlCheckOplock(
             (POPLOCK)(v6 + 88),
             (PIRP)Context2,
             (PVOID)v2,
             NtfsOplockComplete,
             NtfsWriteOplockPrePostIrp);
    IoAtEof = v142;
    Exception = v142;
    if ( v142 )
    {
      if ( v142 == 259 && v247 )
      {
        IoAtEof = 871;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493538LL);
        Exception = 871;
        v22 = BYTE1(v234);
        v24 = v234;
        v6 = *(_QWORD *)v242;
      }
      v22 &= ~2u;
      BYTE1(v234) = v22;
      Context2 = 0LL;
      v2 = 0LL;
      *(_QWORD *)v237 = 0LL;
      v235[0] = 0;
      goto LABEL_925;
    }
    if ( v248 )
    {
      *(_DWORD *)(**(_QWORD **)v251 + 4LL) |= 2u;
      v22 |= 4u;
      BYTE1(v234) = v22;
    }
    if ( !*(_BYTE *)(v6 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v6 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
      {
        if ( *(_DWORD *)(v6 + 436)
          || (v143 = *(_QWORD *)(v6 + 544)) != 0 && *(_BYTE *)(v143 + 16)
          || (v144 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v144 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
          || *(_QWORD *)(v6 + 512)
          || *(_QWORD *)(v144 + 40) )
        {
          v145 = 2;
        }
        else
        {
          v145 = 1;
        }
      }
      else
      {
        v145 = 0;
      }
      *(_BYTE *)(v6 + 5) = v145;
    }
    v146 = *(FILE_LOCK **)(v6 + 544);
    if ( v146 )
    {
      if ( !FsRtlCheckLockForWriteAccess(v146, (PIRP)Context2) )
      {
        IoAtEof = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          v101 = 2493580LL;
          goto LABEL_429;
        }
        goto LABEL_430;
      }
    }
  }
  if ( v259 )
  {
    NtfsPostUsnChangeWithOverrideOption(v2, v6, FileOffset.QuadPart, BytesToWrite, 0LL);
    *(_DWORD *)(v2 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v147 = (_QWORD *)(v2 + 112);
      if ( (_QWORD *)*v147 == v147 )
        break;
      NtfsReleaseFcb(v2, *v147 - 72LL);
    }
  }
  if ( v235[0] && (*(_DWORD *)(v2 + 8) & 0x800) == 0 )
  {
    if ( *(__int64 *)v249 > *(_QWORD *)(v6 + 24)
      || (*(_DWORD *)(v6 + 184) & 8) != 0 && *(__int64 *)v249 > *(_QWORD *)(v6 + 32) )
    {
      v148 = (v22 & 0x40) != 0
          || (v22 & 8) == 0 && (v24 & 2) != 0 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal;
      v149 = v22 & 0x7F | (v148 << 7);
      BYTE1(v234) = v149;
      NtfsAcquireExclusiveScbEx((_QWORD *)v2, v6, v149 >> 7);
      v22 = v149 | 2;
      BYTE1(v234) = v22;
    }
    if ( *(__int64 *)v249 > *(_QWORD *)(v6 + 24)
      || (v24 & 0x20) == 0 && (*(_DWORD *)(v6 + 184) & 8) != 0 && *(__int64 *)v249 > *(_QWORD *)(v6 + 32) )
    {
      if ( (*(_DWORD *)(v6 + 184) & 8) == 0
        || (v233[0] = (v22 & 0x10) != 0,
            v232[0] = (v24 & 2) != 0,
            *(_DWORD *)Retrying = BytesToWrite,
            NtfsAddAllocationForResidentWrite(
              v2,
              (__int64)Context2,
              *(__int64 *)v249,
              v6,
              FileOffset.QuadPart,
              *(SIZE_T *)Retrying,
              v232[0],
              v233[0])) )
      {
        if ( *(__int64 *)v249 > *(_QWORD *)(v6 + 24) )
          NtfsAddAllocationForNonResidentWrite(
            v2,
            (__int64)FileObject,
            v6,
            v257,
            FileOffset.QuadPart,
            *(unsigned __int64 *)v249);
      }
      NtfsCheckpointCurrentTransaction(v2);
      NtfsReleaseExclusiveFcbList(v2);
      if ( *(_QWORD *)(v2 + 32) )
        NtfsReleaseSharedResources(v2);
      v22 &= ~2u;
      BYTE1(v234) = v22;
    }
  }
  if ( (v22 & 0x10) != 0 && (v24 & 2) != 0 )
  {
    if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
    {
      v150 = *(_QWORD *)(v6 + 512);
      if ( v150 )
      {
        if ( (*(_DWORD *)(v150 + 24) & 0x800) != 0 && (v4 & 4) == 0 )
        {
          v256 = 0;
          v151.QuadPart = 0LL;
          v279.QuadPart = 0LL;
          v152 = BytesToWrite;
          v283 = BytesToWrite;
          if ( (v22 & 1) != 0 )
          {
            v153 = *(_QWORD *)(v2 + 104);
            if ( *(_BYTE *)(v153 + 24) == 4 )
            {
              v151.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v153 + 72) + 184LL) + 24LL)
                            + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v153 + 72) + 184LL) + 8LL);
              v279 = v151;
            }
          }
          if ( v151.QuadPart < *(_QWORD *)(v6 + 32) )
            v151 = *(LARGE_INTEGER *)(v6 + 32);
          v279 = v151;
          LODWORD(v68) = FileOffset.LowPart;
          if ( BytesToWrite + FileOffset.QuadPart > v151.QuadPart )
          {
            if ( FileOffset.QuadPart >= v151.QuadPart )
            {
              v256 = 1;
              goto LABEL_755;
            }
            v152 = v151.QuadPart - FileOffset.QuadPart;
            v283 = v151.QuadPart - FileOffset.QuadPart;
          }
          IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                      v2,
                      FileObject,
                      *(_QWORD *)v266,
                      (LARGE_INTEGER)FileOffset.QuadPart,
                      v152,
                      Context2,
                      1,
                      0);
          Exception = IoAtEof;
        }
      }
    }
LABEL_755:
    if ( IoAtEof < 0 )
      goto LABEL_925;
    if ( (v4 & 8) == 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
        v2,
        FileObject,
        (LARGE_INTEGER)FileOffset.QuadPart,
        BytesToWrite);
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) == 0 && (*(_DWORD *)(v6 + 496) & 0x4000) == 0 )
    goto LABEL_774;
  if ( (v24 & 2) == 0 )
    goto LABEL_830;
  if ( (v22 & 0x40) != 0 || (v22 & 8) == 0 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal )
  {
    v155 = 1;
    v154 = 1;
  }
  else
  {
    v154 = 0;
    v155 = 1;
  }
  v156 = v22 & 0x7F | (v154 << 7);
  BYTE1(v234) = v156;
  NtfsAcquireExclusiveScbEx((_QWORD *)v2, v6, v156 >> 7);
  v22 = v156 | 2;
  BYTE1(v234) = v22;
  if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(v2);
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 8) & 8) == 0 && (v22 & 0x10) == 0 )
      v155 = 0;
    IoAtEof = NtfsResidentWrite(v2, (__int64)Context2, v6, FileOffset.LowPart, BytesToWrite, &v234, v235[0], v155);
    Exception = IoAtEof;
    goto LABEL_925;
  }
  NtfsReleaseFcb(v2, *(_QWORD *)(v6 + 168));
  v22 &= ~2u;
  BYTE1(v234) = v22;
LABEL_774:
  if ( (v24 & 2) == 0 )
  {
LABEL_830:
    if ( (*(_DWORD *)(v6 + 184) & 8) == 0 )
    {
      v22 ^= (v22 ^ (32 * ((*(_BYTE *)(v2 + 8) & 8) != 0))) & 0x20;
      BYTE1(v234) = v22;
    }
    if ( !*((_QWORD *)FileObject + 6) )
    {
      if ( !v235[0] )
        NtfsLockFsRtlHeader(v2, v6);
      if ( *(_QWORD *)(v6 + 32) > *(_QWORD *)(v6 + 24) )
      {
        v174 = v254 + 8;
        NtfsAttachCorruption_BadFRS(v2, 2, 2494416, (_DWORD)v68, v254 + 8, v254);
        NtfsAttachRepairInfoPriv(v2, 256LL, 0LL, 0xA700260FD0LL);
        v175 = *(_QWORD *)v237;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225730LL, 2494416LL);
        NtfsRaiseStatusInternal(v175, -1073741566, v174, v254, 2494416LL);
      }
      v176 = FileObject;
      CcInitializeCacheMapEx(FileObject, v6 + 24, 0LL, &qword_1C0078D10, v6, (*(_DWORD *)(v6 + 184) & 0x20000) != 0);
      if ( NtfsDiskAccountingEnabled )
        CcSetAdditionalCacheAttributesEx(v176, 16LL);
      NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
      if ( !v235[0] )
        NtfsUnlockFsRtlHeader(v2, v6);
      CcSetReadAheadGranularity(FileObject, 0x10000u);
      CcSetParallelFlushFile(FileObject, 1u);
    }
    if ( (v22 & 0x10) != 0 && (v4 & 4) == 0 )
    {
      v177 = *(_BYTE *)(v6 + 4) & 0x20;
      if ( !v177 || (v178 = *(_QWORD *)(v6 + 512)) == 0 || (v179 = 1, (*(_DWORD *)(v178 + 24) & 0x800) == 0) )
        v179 = 0;
      if ( (*(_BYTE *)(v2 + 25) & 2) != 0
        || v177 && (v180 = *(_QWORD *)(v6 + 512)) != 0 && (*(_DWORD *)(v180 + 24) & 0x800) != 0 )
      {
        v181 = 0LL;
      }
      else
      {
        v181 = Context2;
      }
      IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                  v2,
                  FileObject,
                  *(_QWORD *)v266,
                  (LARGE_INTEGER)FileOffset.QuadPart,
                  BytesToWrite,
                  v181,
                  v179,
                  0);
      Exception = IoAtEof;
      if ( IoAtEof < 0 )
        goto LABEL_925;
    }
    if ( (v24 & 0x10) != 0 && (*(_DWORD *)(v2 + 8) & 0x100) == 0 && !*(_BYTE *)(v6 + 444) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL));
      v24 &= ~0x10u;
      LOBYTE(v234) = v24;
    }
    if ( v235[0] )
    {
      v298 = *(struct _CC_FILE_SIZES *)(v6 + 24);
      if ( *(__int64 *)v249 > *(_QWORD *)(v6 + 32) )
      {
        v298.FileSize.QuadPart = *(_QWORD *)v249;
        *((_DWORD *)v273 + 20) |= 0x2000u;
      }
      NtfsSetBothCacheSizes(v2, FileObject, &v298, v6);
      if ( (v22 & 4) != 0 )
        *(_QWORD *)(*(_QWORD *)(v2 + 104) + 184LL) = &v298.FileSize;
      v182 = (LONGLONG *)(v6 + 448);
      if ( *(_QWORD *)(v6 + 40) > *(_QWORD *)(v6 + 448) )
        v182 = (LONGLONG *)(v6 + 40);
      v275 = v182;
      if ( FileOffset.QuadPart > *v182 )
      {
        if ( FileOffset.QuadPart - *v182 > 4096 && BytesToWrite <= 8 )
        {
          v183 = BytesToWrite;
          v184 = NtfsMapUserBuffer((__int64)Context2, 16);
          v185 = memcmp(v184, &NtfsLarge0, (unsigned int)v183);
          v282 = v185 == 0;
          if ( !v185 )
          {
            *(_QWORD *)(*(_QWORD *)(v2 + 168) + 72LL) = 4LL;
            LOBYTE(v234) = v24 | 1;
            *((_QWORD *)Context2 + 7) = v183;
            goto LABEL_619;
          }
        }
        if ( !(unsigned __int8)NtfsZeroData(v2, v6, FileObject, FileOffset.QuadPart - *v182) )
        {
          v186 = *(_QWORD *)v237;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225688LL, 2494677LL);
          NtfsRaiseStatusInternal(v186, -1073741608, 0, 0, 2494677LL);
        }
      }
    }
    if ( *(_DWORD *)(v6 + 436) )
    {
      v187 = *(_DWORD *)(v6 + 496);
      if ( (v187 & 0x40000) == 0 )
      {
        if ( (v187 & 0x2000) == 0 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)v2, v6, 0);
          v188 = v22 | 2;
          BYTE1(v234) = v188;
          Exception = NtfsEnforceReservation(v189, v6);
          if ( Exception < 0 )
          {
            v190 = Exception;
            v191 = *(_QWORD *)v237;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)Exception, 2494711LL);
            NtfsRaiseStatusInternal(v191, v190, 0, 0, 2494711LL);
          }
          NtfsReleaseFcb(v2, *(_QWORD *)(v6 + 168));
          v22 = v188 & 0xFD;
          BYTE1(v234) = v22;
        }
        if ( !(unsigned __int8)NtfsReserveClusters(v2, v6, FileOffset.LowPart, BytesToWrite, 0) )
        {
          v192 = *(_QWORD *)v237;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225599LL, 2494720LL);
          NtfsRaiseStatusInternal(v192, -1073741697, 0, 0, 2494720LL);
        }
      }
    }
    if ( (*(_BYTE *)(v2 + 25) & 2) != 0 )
    {
      v200 = (NTSTATUS *)((char *)Context2 + 48);
      CcPrepareMdlWrite(FileObject, &FileOffset, BytesToWrite, (PMDL *)Context2 + 1, (PIO_STATUS_BLOCK)Context2 + 3);
      IoAtEof = *v200;
      Exception = *v200;
    }
    else
    {
      v193 = 16;
      if ( (*((_BYTE *)Context2 + 16) & 2) != 0 )
        v193 = 32;
      v194 = *((_QWORD *)Context2 + 1);
      if ( v194 )
      {
        if ( (*(_BYTE *)(v194 + 10) & 5) != 0 )
          v195 = *(PVOID *)(v194 + 24);
        else
          v195 = MmMapLockedPagesSpecifyCache((PMDL)v194, 0, MmCached, 0LL, 0, v193 | 0x40000000u);
        if ( !v195 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787479LL);
          ExRaiseStatus(-1073741670);
        }
      }
      else
      {
        v195 = (PVOID)*((_QWORD *)Context2 + 14);
      }
      v285 = v195;
      if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
      {
        *(_DWORD *)(v2 + 12) |= 0x800000u;
        BYTE1(v241) = 1;
      }
      if ( !(unsigned __int8)CcCopyWriteEx(
                               FileObject,
                               &FileOffset,
                               BytesToWrite,
                               *(_BYTE *)(v2 + 8) & 1,
                               v195,
                               *((_QWORD *)Context2 + 19)) )
      {
        v196 = *(_QWORD *)v237;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225688LL, 2494757LL);
        NtfsRaiseStatusInternal(v196, -1073741608, 0, 0, 2494757LL);
      }
      v197 = *(unsigned int *)(v2 + 16);
      if ( (int)v197 < 0 )
      {
        v198 = *(_QWORD *)v237;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, v197, 2494761LL);
        NtfsRaiseStatusInternal(v198, *(_DWORD *)(v2 + 16), 0, 0, 2494761LL);
      }
      if ( BYTE1(v241) )
      {
        *(_DWORD *)(v2 + 12) &= ~0x800000u;
        BYTE1(v241) = 0;
      }
      v199 = Context2;
      *((_DWORD *)Context2 + 12) = 0;
      v199[7] = BytesToWrite;
      IoAtEof = 0;
      Exception = 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000000) != 0 && BytesToWrite >= 0x10000 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), &FileOffset, BytesToWrite, &IoStatus);
      v201 = *(unsigned int *)(v2 + 16);
      if ( (int)v201 < 0 )
      {
        v202 = *(_QWORD *)v237;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, v201, 2494849LL);
        NtfsRaiseStatusInternal(v202, *(_DWORD *)(v2 + 16), 0, 0, 2494849LL);
      }
      if ( IoStatus.Status < 0 )
      {
        v203 = *(_QWORD *)v237;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)IoStatus.Status, 2494853LL);
        NtfsRaiseStatusInternal(v203, IoStatus.Status, 0, 0, 2494853LL);
      }
    }
    goto LABEL_925;
  }
  v157 = *(_DWORD *)(*(_QWORD *)v252 + 356LL);
  v158 = -v157 & (v157 + BytesToWrite - 1);
  v264 = v158;
  if ( (*(_DWORD *)(v2 + 8) & 0x800) == 0
    && (((v157 - 1) & FileOffset.LowPart) != 0 || v158 != BytesToWrite && *(__int64 *)v249 < *(_QWORD *)(v6 + 40)) )
  {
    IoAtEof = -1073741822;
    if ( NtfsStatusDebugFlags )
    {
      v101 = 2494017LL;
LABEL_429:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v101);
    }
LABEL_430:
    Exception = IoAtEof;
LABEL_431:
    v22 = BYTE1(v234);
    v24 = v234;
    v6 = *(_QWORD *)v242;
    v2 = *(_QWORD *)v237;
    goto LABEL_925;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v252 + 8204LL) & 2) != 0 && IoGetIoPriorityHint((PIRP)Context2) > IoPriorityLow )
  {
    if ( (v159 = *(_DWORD *)(v6 + 240), v159 == 128) && !*(_WORD *)(v6 + 248) || v159 == 160 )
    {
      if ( ((*(_DWORD *)(v254 + 8) - 2) & 0xFFFFFFFB) != 0 )
        NtfsHeatLogIo(Context2);
    }
  }
  if ( v235[0] && (*(_DWORD *)(v2 + 8) & 0x800) == 0 )
  {
    v160 = (LONGLONG *)(v6 + 448);
    if ( *(_QWORD *)(v6 + 40) > *(_QWORD *)(v6 + 448) )
      v160 = (LONGLONG *)(v6 + 40);
    v275 = v160;
    if ( (v24 & 0x20) == 0 || (p_FileOffset = (LARGE_INTEGER *)(v6 + 32), FileOffset.QuadPart <= *(_QWORD *)(v6 + 32)) )
      p_FileOffset = &FileOffset;
    v284 = p_FileOffset;
    if ( p_FileOffset->QuadPart > *v160
      && !(unsigned __int8)NtfsZeroData(v2, v6, FileObject, p_FileOffset->QuadPart - *v160) )
    {
      v162 = *(_QWORD *)v237;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, 3221225688LL, 2494120LL);
      NtfsRaiseStatusInternal(v162, -1073741608, 0, 0, 2494120LL);
    }
  }
  v163 = *(_DWORD *)(v6 + 496);
  if ( (v163 & 8) != 0 )
  {
    NtfsNonCachedUsaWrite(v2, (__int64)Context2, v6, FileOffset, v158);
    goto LABEL_823;
  }
  if ( (v22 & 0x40) == 0 )
  {
    v164 = (v163 & 0x400000) != 0;
    if ( (v24 & 0x20) == 0 )
    {
      v165 = *(_QWORD *)(v6 + 16);
      goto LABEL_813;
    }
    if ( v24 >= 0 )
    {
      if ( (v24 & 0x40) != 0 )
        v165 = *(_QWORD *)(v6 + 16);
      else
        v165 = 0LL;
LABEL_813:
      v166 = v164;
      v167 = *(unsigned int *)(v265 + 8);
    }
    else
    {
      if ( (v24 & 0x40) != 0 )
        v165 = *(_QWORD *)(v6 + 16);
      else
        v165 = 0LL;
      v166 = v164;
      v167 = v260;
    }
    NtfsSetIoContextAsync(v2, v165, v167, v166);
  }
  v168 = v254;
  if ( *(_QWORD *)(v254 + 208) )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v254 + 96) + 8LL));
    v169 = *(_QWORD *)(v168 + 208);
    *(_QWORD *)(v168 + 208) = 0LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v168 + 96) + 8LL));
    LOBYTE(v170) = 1;
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)v252 + 224LL), v169, v170, 0LL);
    v158 = v264;
  }
  v171 = NtfsNonCachedIo(v2, (_IRP *)Context2, v6, FileOffset.QuadPart, v158, v269);
  IoAtEof = v171;
  Exception = v171;
  if ( v171 == 259 )
  {
    if ( (v22 & 4) != 0 )
      *(_DWORD *)(*(_QWORD *)(v2 + 104) + 4LL) &= ~2u;
    *(_QWORD *)(v2 + 168) = 0LL;
    v24 &= ~0x40u;
    LOBYTE(v234) = v24;
    Context2 = 0LL;
    goto LABEL_960;
  }
  if ( v171 >= 0 )
    *(_BYTE *)(*(_QWORD *)(v2 + 168) + 3LL) |= 1u;
LABEL_823:
  v22 |= 0x20u;
  BYTE1(v234) = v22;
  IoAtEof = *((_DWORD *)Context2 + 12);
  Exception = IoAtEof;
  if ( IoAtEof < 0 )
  {
    *(_DWORD *)(v2 + 16) = IoAtEof;
    v172 = Exception;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)Exception, 2494343LL);
    v173 = FsRtlNormalizeNtstatus(v172, -1073741591);
    ExRaiseStatus(v173);
  }
  if ( v260 )
    *((_QWORD *)Context2 + 7) = v260;
  else
    *((_QWORD *)Context2 + 7) = BytesToWrite;
LABEL_925:
  if ( Context2 )
  {
    if ( (v22 & 8) != 0 && (v24 & 0x20) == 0 )
    {
      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
        v204 = 0LL;
      else
        v204 = *((_QWORD *)Context2 + 7);
      v273[13] = FileOffset.QuadPart + v204;
    }
    v205 = Context2;
    *((_DWORD *)Context2 + 12) = IoAtEof;
    if ( IoAtEof >= 0 && v24 < 0 )
      v205[7] = v260;
    v206 = *(_DWORD **)(v2 + 168);
    v233[0] = v235[0];
    *(_QWORD *)v232 = &v234;
    *(_QWORD *)Retrying = *(_QWORD *)v249;
    if ( (v24 & 1) != 0 )
      *(_QWORD *)BugCheckOnFailure = *(_QWORD *)(v6 + 40);
    else
      *(_QWORD *)BugCheckOnFailure = *(_QWORD *)v249;
    NtfsPostWriteProcessing(
      v2,
      v206,
      (__int64)Context2,
      v6,
      *(LARGE_INTEGER *)BugCheckOnFailure,
      *(__int64 *)Retrying,
      *(_BYTE **)v232,
      v233[0]);
    if ( IoAtEof >= 0 )
    {
      v235[0] = 0;
      if ( v257 )
      {
        if ( (*(_DWORD *)(v257 + 8) & 0x4000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v257 + 8), 0x4000u);
          v207 = v257;
          v208 = *(_QWORD *)(v257 + 128);
          if ( v208 )
          {
            v209 = *(_QWORD *)v242;
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v242 + 520LL), v208, 0LL) )
            {
              *(_QWORD *)(v207 + 128) = 0LL;
              if ( qword_1C0078F40 )
              {
                qword_1C0078F40(*(_QWORD *)(v209 + 520));
                _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v261 + 8720LL));
              }
            }
          }
          v2 = *(_QWORD *)v237;
          IoAtEof = Exception;
          v6 = *(_QWORD *)v242;
        }
      }
    }
    if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 176) + 64LL) )
    {
      v210 = *(_QWORD *)(v2 + 104);
      if ( v2 != v210 && *(_BYTE *)(v2 + 24) == 3 )
        v210 = v2;
      v211 = *(_DWORD *)(v210 + 16);
      if ( v211 < 0 )
        NtfsRaiseStatusInternal(v2, v211, 0, 0, 0LL);
      if ( IoAtEof < 0 && *(_DWORD *)(v210 + 20) )
        NtfsRaiseStatusInternal(v2, IoAtEof, 0, 0, 0LL);
      if ( *(_DWORD *)(v2 + 216) || *(_DWORD *)(v2 + 220) )
      {
        NtfsWriteUsnJournalChanges(v2);
        NtfsCommitCurrentTransaction(v2);
        v212 = *(_DWORD *)(v210 + 16);
        if ( v212 < 0 )
          NtfsRaiseStatusInternal(v2, v212, 0, 0, 0LL);
      }
    }
    v24 = v234;
    v22 = BYTE1(v234);
  }
LABEL_960:
  if ( *(_QWORD *)v266 )
    TxfDereferenceTxfVscb(v266[0]);
  if ( v235[0] && IoAtEof != 259 )
  {
    if ( (v24 & 0x40) != 0 )
    {
      v213 = 0;
      v214 = (_QWORD *)(v2 + 40);
      while ( *v214 && *v214 != v254 )
      {
        ++v213;
        ++v214;
        if ( v213 >= 2 )
          goto LABEL_971;
      }
      *(_QWORD *)(v2 + 8LL * v213 + 40) = v254;
LABEL_971:
      v24 &= ~0x40u;
      LOBYTE(v234) = v24;
    }
    if ( (v24 & 0x20) == 0 )
    {
      v215 = (unsigned __int64 *)(v6 + 448);
      v216 = (unsigned __int64 *)(v6 + 32);
      if ( *(_QWORD *)(v6 + 448) > *(_QWORD *)(v6 + 32) )
      {
        if ( (v22 & 2) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL)) )
        {
          NtfsReleaseFcb(v2, *(_QWORD *)(v6 + 168));
          v22 &= ~2u;
          BYTE1(v234) = v22;
        }
        NtfsAcquireExclusiveFcb(v2, v254, v6, 4);
        if ( (__int64)*v215 > (__int64)*v216 && (*(_BYTE *)(v6 + 444) || (*(_DWORD *)(v6 + 496) & 1) != 0) )
          *v215 = *v216;
        NtfsReleaseFcb(v2, *(_QWORD *)(v6 + 168));
      }
      v274 = (_DWORD *)(v6 + 144);
      v272 = (_DWORD *)(v6 + 104);
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      v217 = *(_DWORD *)(v2 + 8);
      if ( (v217 & 0x20000) != 0 )
      {
        v218 = v265;
        if ( *v216 == *(_QWORD *)(v265 + 24) )
        {
          *(_DWORD *)(v2 + 8) = v217 & 0xFFFDFFFF;
          *(_QWORD *)(v218 + 24) = -1LL;
        }
      }
      v219 = (signed __int64 *)(v6 + 40);
      v273 = (_QWORD *)(v6 + 40);
      if ( *(_QWORD *)(v6 + 40) > (signed __int64)*v216 )
      {
        v270 = v6 + 184;
        if ( (*(_DWORD *)(v6 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495056LL);
            v219 = v273;
          }
          v2 = *(_QWORD *)v237;
          v6 = *(_QWORD *)v242;
          v24 = v234;
          v22 = BYTE1(v234);
        }
        v220 = *(_DWORD *)v270;
        if ( (*(_DWORD *)v270 & 0x20000) != 0 )
        {
          v221 = *v215;
          v222 = *v216;
          if ( (__int64)*v215 < (__int64)*v216 )
          {
            v223 = (*(_DWORD *)v270 & 0x200) == 0;
LABEL_1005:
            if ( !v223 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495056LL);
              v2 = *(_QWORD *)v237;
              v6 = *(_QWORD *)v242;
              v24 = v234;
              v22 = BYTE1(v234);
            }
            goto LABEL_1009;
          }
          if ( *v219 > v222 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) || v222 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v220 & 0x200) != 0 )
              {
                v223 = v221 == v222;
                goto LABEL_1005;
              }
LABEL_1009:
              v225 = *v216;
LABEL_1010:
              *v215 = v225;
            }
            else
            {
              v224 = (v222 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v224 < v221 )
              {
                if ( (v220 & 0x200) != 0 && v221 != v224 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495056LL);
                  v2 = *(_QWORD *)v237;
                  v6 = *(_QWORD *)v242;
                  v24 = v234;
                  v22 = BYTE1(v234);
                }
                v225 = (*v216 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_1010;
              }
            }
          }
        }
        *v273 = *v216;
      }
      v226 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v226 )
        *(_QWORD *)(v226 + 8) = *v216;
      FsRtlReleaseHeaderMutex(v272, v274);
    }
  }
  if ( (v24 & 0x40) != 0 )
  {
    if ( v2 && *(_DWORD *)(v2 + 20) )
    {
      v227 = 0;
      v228 = (_QWORD *)(v2 + 40);
      while ( *v228 && *v228 != v254 )
      {
        ++v227;
        ++v228;
        if ( v227 >= 2 )
          goto LABEL_1025;
      }
      *(_QWORD *)(v2 + 8LL * v227 + 40) = v254;
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
    }
  }
LABEL_1025:
  if ( BYTE1(v241) )
    *(_DWORD *)(v2 + 12) &= ~0x800000u;
  if ( Context2 )
  {
    if ( (v22 & 2) != 0 )
      NtfsReleaseFcb(v2, *(_QWORD *)(v6 + 168));
    if ( (v22 & 4) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v2 + 104) + 184LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v2 + 104) + 4LL) &= ~2u;
    }
  }
  v36 = Exception;
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v237, (unsigned int)Exception, 2495167LL);
  v40 = (_IRP *)Context2;
  v39 = Context2 != 0LL;
  BugCheckOnFailure[0] = v36 >= 0;
LABEL_146:
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v237, v40, v36, v39, BugCheckOnFailure[0]);
  return (unsigned int)v36;
}
