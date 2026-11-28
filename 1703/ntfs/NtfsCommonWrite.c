/*
 * XREFs of NtfsCommonWrite @ 0x1C0014810
 * Callers:
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsEnforceReservation @ 0x1C0005198 (NtfsEnforceReservation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00081F8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00127A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0012F70 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00140F4 (NtfsNonCachedUsaWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsPostWriteProcessing @ 0x1C0018228 (NtfsPostWriteProcessing.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0018E60 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsSetIoContextAsync @ 0x1C00220AC (NtfsSetIoContextAsync.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003AE0C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsHeatLogIo @ 0x1C0042974 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 *     NtfsPreWriteReturn @ 0x1C0050DC0 (NtfsPreWriteReturn.c)
 *     TxfIsFileObjectWritable @ 0x1C0050E08 (TxfIsFileObjectWritable.c)
 *     WPP_SF_xxP @ 0x1C0050E6C (WPP_SF_xxP.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F97A8 (NtfsUpdateBackingFileObject.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C015B878 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01F20EC (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(LARGE_INTEGER *a1, _IRP *a2)
{
  LARGE_INTEGER *v3; // rsi
  NTSTATUS v4; // r12d
  int v5; // ebx
  _FILE_OBJECT *v6; // r13
  char *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r9
  _DWORD *QuadPart; // rcx
  int v13; // r14d
  int *v14; // rcx
  char v15; // r14
  char v16; // r15
  unsigned __int8 v17; // r14
  bool v18; // al
  unsigned __int8 v19; // r15
  PVOID *v20; // r9
  int *v21; // r10
  __int64 v22; // r13
  unsigned int *v23; // rdx
  LARGE_INTEGER *v24; // r8
  LARGE_INTEGER v25; // rcx
  __int64 LowPart; // r8
  _QWORD *v27; // r9
  unsigned int *v28; // r8
  bool v29; // r12
  bool v30; // r13
  int v31; // r12d
  void **v32; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v34; // rsi
  unsigned __int64 v35; // rdi
  PSLIST_ENTRY v36; // rax
  void **v37; // r12
  __int64 v38; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  int IoAtEof; // r12d
  unsigned int *v41; // r8
  void **v42; // r10
  int v43; // r11d
  unsigned int v44; // r8d
  __int64 v45; // r8
  LARGE_INTEGER v46; // rcx
  int v47; // eax
  _IRP *v48; // r13
  IO_PRIORITY_HINT v49; // eax
  __int64 v50; // rdx
  PVOID *v51; // rax
  char v52; // r13
  LARGE_INTEGER *v53; // rax
  NTSTATUS v54; // eax
  __int64 v55; // r8
  FILE_LOCK *v56; // rcx
  LARGE_INTEGER *v57; // rdx
  char v58; // r10
  char v59; // cl
  unsigned __int8 v60; // r14
  int v61; // ecx
  ULONG v62; // r12d
  int v63; // eax
  __int64 v64; // r13
  NTSTATUS v65; // eax
  int v66; // r12d
  LARGE_INTEGER *v67; // rbx
  __int64 v68; // rcx
  PVOID v69; // rdx
  __int64 v70; // rdx
  PIRP v71; // r13
  __int64 v72; // rcx
  PIRP v73; // r13
  LARGE_INTEGER v74; // rdx
  int *v75; // rbx
  int v76; // edx
  __int64 v77; // rcx
  signed __int64 v78; // rdx
  int v79; // edx
  int v80; // ecx
  PFILE_OBJECT v81; // r13
  int v82; // eax
  __int64 v83; // rbx
  __int64 v84; // r8
  unsigned __int8 v85; // al
  __int64 v86; // rdx
  __int64 v87; // r9
  __int64 v88; // r8
  LARGE_INTEGER *v89; // rdx
  LARGE_INTEGER *p_FileOffset; // rcx
  char v91; // cl
  unsigned __int8 v92; // r14
  __int64 v93; // r8
  char v94; // al
  __int64 v95; // rcx
  __int64 v96; // r8
  size_t v97; // r13
  PVOID v98; // rax
  BOOL v99; // eax
  char v100; // al
  int v102; // ebx
  __int64 v103; // rcx
  _WORD *v104; // r13
  __int64 v105; // rax
  BOOLEAN v106; // r12
  PERESOURCE *v107; // rcx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rax
  int v111; // eax
  bool v112; // cl
  int v113; // eax
  char v114; // cl
  char *v115; // rdx
  LARGE_INTEGER v116; // r13
  __int64 v117; // rcx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v119; // rdx
  void **v120; // rcx
  unsigned int *v121; // r13
  _WORD *v122; // rdx
  int v123; // eax
  char v124; // al
  __int64 v125; // r8
  __int64 v126; // r8
  LARGE_INTEGER v127; // r10
  __int64 v128; // rdx
  __int64 v129; // r9
  __int64 v130; // rdx
  LARGE_INTEGER *v131; // rcx
  PVOID *v132; // r13
  LARGE_INTEGER v133; // rax
  PVOID *v134; // rdx
  int v135; // eax
  char v136; // al
  PERESOURCE *v137; // rcx
  __int64 v138; // r8
  __int64 v139; // rax
  int v140; // ecx
  __int64 v141; // rcx
  __int64 v142; // rax
  __int64 v143; // rcx
  __int64 v144; // rax
  int v145; // eax
  PERESOURCE *v146; // rcx
  __int64 v147; // rdx
  char *v148; // rcx
  char v149; // r14
  struct _ERESOURCE *v150; // rcx
  char v151; // r14
  struct _ERESOURCE *v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // rax
  LARGE_INTEGER v156; // rdx
  LARGE_INTEGER v157; // rax
  int v158; // eax
  int v159; // ebx
  NTSTATUS v160; // ebx
  NTSTATUS v161; // eax
  __int64 v162; // rax
  BOOL v163; // edx
  __int64 v164; // rax
  PIRP v165; // rcx
  NTSTATUS v166; // ebx
  int v167; // ebx
  int v168; // ebx
  NTSTATUS *v169; // rbx
  __int64 v170; // rdx
  int v171; // ebx
  int v172; // ebx
  int v173; // edx
  NTSTATUS v174; // ebx
  bool v175; // sf
  unsigned __int8 v176; // cl
  int v177; // eax
  _IRP *v178; // rdx
  __int64 v179; // r9
  unsigned int v181; // eax
  __int64 v182; // rdx
  __int64 v183; // rax
  PVOID *v184; // r8
  PVOID *v185; // r8
  __int64 j; // rcx
  LARGE_INTEGER v187; // rdx
  unsigned __int8 v188; // cl
  PVOID *v189; // r8
  unsigned __int8 v190; // cl
  unsigned __int8 v191; // cl
  PVOID *v192; // r8
  char v193; // cl
  unsigned __int32 v194; // ebx
  int v195; // eax
  unsigned int v196; // r12d
  __int64 v197; // rax
  __int64 v198; // rax
  NTSTATUS v199; // eax
  LARGE_INTEGER v200; // rcx
  BOOL v201; // eax
  bool v202; // sf
  char v203; // r13
  __int64 v204; // rcx
  __int64 v205; // rax
  __int64 v206; // rcx
  __int64 v207; // rax
  int v208; // eax
  PERESOURCE *v209; // rcx
  __int64 v210; // r9
  PVOID v211; // rbx
  LARGE_INTEGER v212; // rcx
  __int64 v213; // rcx
  LARGE_INTEGER v214; // rcx
  int v215; // ebx
  __int64 v216; // rcx
  _QWORD *v217; // rcx
  LARGE_INTEGER v218; // rdx
  __int64 v219; // r9
  PVOID v220; // rbx
  __int64 v221; // rax
  _QWORD *v222; // rcx
  __int64 v223; // r9
  NTSTATUS v224; // eax
  __int64 v225; // rcx
  __int64 i; // rcx
  LARGE_INTEGER v227; // rdx
  unsigned __int64 *v228; // r12
  unsigned __int64 *v229; // rbx
  __int64 v230; // r8
  __int64 v231; // r8
  DWORD v232; // ecx
  __int64 v233; // rdx
  unsigned __int64 *v234; // r13
  int v235; // r8d
  signed __int64 v236; // rdx
  signed __int64 v237; // rcx
  signed __int64 v238; // rcx
  unsigned __int64 v239; // rax
  __int64 v240; // r9
  signed __int32 v241[8]; // [rsp+0h] [rbp-268h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-248h]
  ULONG Priority[2]; // [rsp+28h] [rbp-240h]
  char v244[8]; // [rsp+30h] [rbp-238h]
  char v245[8]; // [rsp+38h] [rbp-230h]
  int v246; // [rsp+40h] [rbp-228h] BYREF
  char v247[4]; // [rsp+44h] [rbp-224h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-220h]
  PVOID Context; // [rsp+50h] [rbp-218h]
  PIRP Irp; // [rsp+58h] [rbp-210h]
  int v251; // [rsp+60h] [rbp-208h]
  int v252[2]; // [rsp+68h] [rbp-200h]
  ULONG BytesToWrite; // [rsp+70h] [rbp-1F8h]
  bool v254; // [rsp+74h] [rbp-1F4h]
  char v255; // [rsp+75h] [rbp-1F3h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1F0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1E8h]
  int v258[2]; // [rsp+88h] [rbp-1E0h]
  int v259[2]; // [rsp+90h] [rbp-1D8h]
  int v260; // [rsp+98h] [rbp-1D0h]
  int v261; // [rsp+9Ch] [rbp-1CCh]
  int v262[2]; // [rsp+A0h] [rbp-1C8h]
  int v263[2]; // [rsp+A8h] [rbp-1C0h]
  int v264[2]; // [rsp+B0h] [rbp-1B8h]
  int v265[2]; // [rsp+B8h] [rbp-1B0h]
  int v266; // [rsp+C0h] [rbp-1A8h]
  char v267; // [rsp+C8h] [rbp-1A0h]
  int v268[2]; // [rsp+D0h] [rbp-198h]
  int v269[2]; // [rsp+D8h] [rbp-190h]
  int v270[2]; // [rsp+E0h] [rbp-188h]
  __int64 v271; // [rsp+E8h] [rbp-180h]
  int v272[2]; // [rsp+F0h] [rbp-178h]
  unsigned int v273; // [rsp+F8h] [rbp-170h]
  DWORD v274; // [rsp+FCh] [rbp-16Ch]
  unsigned int v275; // [rsp+100h] [rbp-168h]
  _QWORD *v276; // [rsp+108h] [rbp-160h]
  __int64 v277; // [rsp+110h] [rbp-158h]
  __int64 v278; // [rsp+118h] [rbp-150h]
  char *v279; // [rsp+120h] [rbp-148h]
  __int64 v280; // [rsp+128h] [rbp-140h]
  _DWORD *v281; // [rsp+130h] [rbp-138h]
  int v282; // [rsp+138h] [rbp-130h]
  int v283; // [rsp+13Ch] [rbp-12Ch]
  _DWORD *v284; // [rsp+140h] [rbp-128h]
  int *v285; // [rsp+148h] [rbp-120h]
  LARGE_INTEGER *v286; // [rsp+150h] [rbp-118h]
  unsigned int v287; // [rsp+158h] [rbp-110h]
  LARGE_INTEGER v288; // [rsp+160h] [rbp-108h]
  _FILE_OBJECT *v289; // [rsp+168h] [rbp-100h]
  __int64 v290; // [rsp+170h] [rbp-F8h]
  __int64 v291; // [rsp+178h] [rbp-F0h]
  LARGE_INTEGER v292; // [rsp+180h] [rbp-E8h]
  __int64 v293; // [rsp+188h] [rbp-E0h]
  BOOL v294; // [rsp+194h] [rbp-D4h]
  LARGE_INTEGER v295; // [rsp+198h] [rbp-D0h]
  LONGLONG v296; // [rsp+1A0h] [rbp-C8h]
  LARGE_INTEGER *v297; // [rsp+1A8h] [rbp-C0h]
  PVOID v298; // [rsp+1B0h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1B8h] [rbp-B0h] BYREF
  __int64 v300; // [rsp+1C8h] [rbp-A0h]
  _DWORD v301[20]; // [rsp+1D0h] [rbp-98h] BYREF
  struct _CC_FILE_SIZES v302; // [rsp+220h] [rbp-48h] BYREF

  v3 = a1;
  Context = a1;
  Irp = a2;
  v4 = 0;
  v301[0] = 0;
  memset(&v301[2], 0, 0x48uLL);
  v274 = 0;
  v282 = 0;
  v273 = 0;
  v247[0] = 0;
  LOWORD(v251) = 0;
  v278 = 0LL;
  v246 = 0;
  v5 = 0;
  v277 = *((_QWORD *)a2 + 23);
  v290 = v277;
  v6 = *(_FILE_OBJECT **)(v277 + 48);
  FileObject = v6;
  v289 = v6;
  v7 = (char *)*((_QWORD *)v6 + 3);
  *(_QWORD *)v252 = v7;
  if ( v7 )
  {
    v8 = *((_QWORD *)v7 + 22);
    *(_QWORD *)v259 = v8;
    *(_QWORD *)v272 = v8;
    v9 = *((_QWORD *)v6 + 4);
    *(_QWORD *)v268 = v9;
    *(_QWORD *)v264 = *((_QWORD *)v7 + 21);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((_DWORD)v3, -1073741202, 0, 0, 0LL);
      __debugbreak();
    }
    if ( *(_QWORD *)v268 )
      v11 = *(unsigned __int8 *)(*(_QWORD *)v268 + 88LL);
    else
      v11 = 5LL;
  }
  else
  {
    *(_QWORD *)v268 = 0LL;
    v11 = 1LL;
    v8 = *(_QWORD *)v272;
    *(_QWORD *)v259 = *(_QWORD *)v272;
  }
  v261 = v11;
  v285 = (int *)v8;
  if ( (((_DWORD)v11 - 2) & 0xFFFFFFFC) != 0 || (_DWORD)v11 == 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 2491054LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741808, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491055LL);
    return 3221225488LL;
  }
  *(_QWORD *)v263 = v3 + 13;
  QuadPart = (_DWORD *)v3[13].QuadPart;
  v13 = QuadPart[4];
  if ( v13 < 0 && (*((_DWORD *)v7 + 46) & 0x2000) == 0 && v7 != *(char **)(v8 + 64) && (QuadPart[99] & 0x80u) == 0 )
  {
    Exception = QuadPart[4];
    if ( (QuadPart[1] & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)v13, 2491077LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v13, v11, v13 >= 0);
      v194 = Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491078LL);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 2491086LL);
      if ( v13 == -1073741608 || v13 == -1073741432 || v13 == -1073741400 )
        Exception = -1073741823;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491095LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, Exception, v11, Exception >= 0);
      v194 = Exception;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491096LL);
        return (unsigned int)Exception;
      }
    }
    return v194;
  }
  v14 = (int *)(v8 + 4);
  v284 = (_DWORD *)(v8 + 4);
  if ( (*(_DWORD *)(v8 + 4) & 0xA000021) != 1 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v195 = *v14;
    if ( (*v14 & 0x20) != 0 )
    {
      v196 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225865LL, 2491132LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491133LL);
      return v196;
    }
    if ( (v195 & 0x8000000) != 0 || (v195 & 1) == 0 && (_DWORD)v11 != 4 )
    {
      v196 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226094LL, 2491144LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491145LL);
        return 3221226094LL;
      }
      return v196;
    }
    if ( (v195 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225634LL, 2491154LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491155LL);
      return 3221225634LL;
    }
  }
  *(_QWORD *)v265 = v7 + 496;
  if ( (*((_DWORD *)v7 + 124) & 0x1000000) != 0 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v196 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 2491171LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v11, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491172LL);
      return 3221225480LL;
    }
    return v196;
  }
  *(_QWORD *)v258 = v3 + 1;
  v15 = v3[1].QuadPart;
  v16 = v246 & 0xDD | (2 * (*((_DWORD *)Irp + 4) & 1 | (8 * (*((_DWORD *)Irp + 4) & 2))));
  v271 = (__int64)FileObject;
  v17 = (((v15 & 1) << 6) ^ (4 * *((_BYTE *)FileObject + 80))) & 8 ^ ((v15 & 1) << 6);
  BYTE1(v246) = v17;
  v18 = v3 == (LARGE_INTEGER *)v3[13].QuadPart && *(_BYTE *)IoGetTopLevelIrp();
  v19 = (v16 ^ (8 * v18)) & 8 ^ v16;
  LOBYTE(v246) = v19;
  if ( (v19 & 2) != 0 && (*((_DWORD *)v7 + 46) & 0x1000000) != 0 )
  {
    v20 = *(PVOID **)v263;
    if ( *(_BYTE *)(**(_QWORD **)v263 + 24LL) != 13
      || (v197 = *(_QWORD *)(**(_QWORD **)v263 + 72LL)) == 0
      || *(_DWORD *)(*(_QWORD *)(v197 + 184) + 24LL) != 590047 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221227536LL, 2491220LL);
      LOBYTE(v20) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073739760, (__int64)v20, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491221LL);
      return 3221227536LL;
    }
  }
  else
  {
    v20 = *(PVOID **)v263;
  }
  if ( *(_QWORD *)v268 && (((*(_DWORD *)(*(_QWORD *)v268 + 4LL) & 0x2000) != 0) & (unsigned __int8)~(v19 >> 5)) != 0 )
  {
    v196 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 2491232LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, (__int64)v20, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491233LL);
      return 3221225485LL;
    }
    return v196;
  }
  v279 = (char *)(*(_QWORD *)v259 + 24LL);
  if ( (*(_DWORD *)(*(_QWORD *)v259 + 24LL) & 0x40000) != 0 && (*((_DWORD *)v7 + 46) & 8) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2491261LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, (__int64)v20, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491262LL);
    return 3221226650LL;
  }
  v281 = v7 + 184;
  if ( (*((_DWORD *)v7 + 46) & 0x20000) != 0 )
  {
    if ( (v19 & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (v3[1].HighPart & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_951cbc1081283abf0931cb1df4b3d69a_Traceguids, v7);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2491292LL);
      LOBYTE(v20) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, (__int64)v20, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491293LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (v19 & 2) != 0 )
    {
      *((_DWORD *)Irp + 4) &= ~1u;
      v19 &= ~2u;
      LOBYTE(v246) = v19;
    }
  }
  if ( *((_DWORD *)v7 + 132) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226637LL, 2491320LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740659, (__int64)v20, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491321LL);
    return 3221226637LL;
  }
  if ( (v17 & 0x40) != 0 || (v19 & 0x20) == 0 )
  {
    v21 = *(int **)v265;
    v22 = *(_QWORD *)v259;
LABEL_22:
    v23 = *(unsigned int **)v258;
    goto LABEL_23;
  }
  if ( *v20 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
  {
    v23 = *(unsigned int **)v258;
    v22 = *(_QWORD *)v259;
    v21 = *(int **)v265;
    if ( *((__int16 *)v7 + 222) < 0 )
    {
      v17 |= 0x40u;
      BYTE1(v246) = v17;
      **(_DWORD **)v258 |= 1u;
    }
    goto LABEL_23;
  }
  v21 = *(int **)v265;
  if ( (**(_DWORD **)v265 & 8) != 0 || *((__int16 *)v7 + 222) < 0 )
  {
    v22 = *(_QWORD *)v259;
  }
  else
  {
    v17 = BYTE1(v246);
    v19 = v246;
    v7 = *(char **)v252;
    v22 = *(_QWORD *)v272;
    v3 = (LARGE_INTEGER *)Context;
    *(_QWORD *)v259 = *(_QWORD *)v272;
    if ( !NtfsDebugForceSynchronous )
      goto LABEL_22;
  }
  v17 |= 0x40u;
  BYTE1(v246) = v17;
  v23 = *(unsigned int **)v258;
  **(_DWORD **)v258 |= 1u;
LABEL_23:
  v24 = (LARGE_INTEGER *)v277;
  if ( (*v23 & 0x20000) != 0
    && *((_QWORD *)v7 + 4) < (signed __int64)(*(_QWORD *)(v277 + 24) + *(unsigned int *)(v277 + 8)) )
  {
    *v23 &= ~0x20000u;
    v24[3].QuadPart = -1LL;
  }
  v25 = v24[3];
  FileOffset = v25;
  LowPart = v24[1].LowPart;
  BytesToWrite = LowPart;
  v280 = LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v25.QuadPart < LowPart && v25.QuadPart >= 0 )
  {
    v196 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 2491395LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, (__int64)v20, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491396LL);
      return 3221225485LL;
    }
    return v196;
  }
  *(_QWORD *)v262 = LowPart + v25.QuadPart;
  if ( !BytesToWrite )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, (__int64)v20, 1);
    return 0LL;
  }
  v27 = v7 + 512;
  v276 = v7 + 512;
  if ( *((_QWORD *)v7 + 64) )
  {
    Exception = 0;
    if ( (*v21 & 0x200040) != 0 )
    {
      if ( (v19 & 0x20) == 0 )
      {
        if ( *(_QWORD *)v268 )
        {
          v198 = *(_QWORD *)(*(_QWORD *)v268 + 80LL);
          if ( v198 )
          {
            if ( (*(_DWORD *)(v198 + 4) & 2) == 0 )
            {
              v199 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, (__int64)PostIrpRoutine);
              if ( v199 >= 0 )
                v199 = 0;
              Exception = v199;
            }
          }
        }
      }
      v200 = v3[21];
      if ( v200.QuadPart && (**(_DWORD **)v258 & 0x80000010) != 0 )
        *(_QWORD *)(v200.QuadPart + 72) = 3LL;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreWriteReturn)(
        (LARGE_INTEGER)v200.QuadPart,
        v7,
        0LL,
        &v246);
      v174 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491523LL);
      v201 = v174 >= 0;
      goto LABEL_920;
    }
    if ( *((_DWORD *)v7 + 60) == 128 )
    {
      v203 = 0;
      if ( (v19 & 0x20) == 0 )
      {
        NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v7, 0);
        v17 |= 2u;
        BYTE1(v246) = v17;
        v5 = 2;
        if ( *(_QWORD *)v268 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v268 + 80LL) )
          {
            v4 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, (__int64)PostIrpRoutine);
            Exception = v4;
            if ( v4 >= 0 )
              v5 = 0;
          }
        }
        goto LABEL_959;
      }
      if ( !*((_QWORD *)v7 + 2) )
      {
LABEL_956:
        if ( *((_QWORD *)FileObject + 5) != *((_QWORD *)v7 + 34) + 16LL )
        {
          Exception = 0;
          v203 = 1;
LABEL_960:
          if ( v3[2].HighPart )
          {
            NtfsCheckpointCurrentTransaction(v3);
            v27 = v276;
          }
          if ( (v19 & 0x20) == 0 && !v203 && (v3[49].HighPart & 0x80008) == 0 )
          {
            if ( !(unsigned __int8)TxfIsFileObjectWritable(FileObject, v7, *(_QWORD *)v268) )
            {
              *((_QWORD *)Irp + 7) = 0LL;
              v4 = -1072103423;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491691LL);
              Exception = -1072103423;
              v203 = 1;
              v17 = BYTE1(v246);
              v19 = v246;
              v7 = *(char **)v252;
              *(_QWORD *)v259 = *(_QWORD *)v272;
              v3 = (LARGE_INTEGER *)Context;
            }
            v27 = v276;
          }
          if ( (v17 & 2) != 0 )
          {
            NtfsReleaseExclusiveFcbList((__int64)v3);
            v17 &= ~2u;
            BYTE1(v246) = v17;
            v27 = v276;
          }
          if ( v4 < 0 || v203 )
          {
            v214 = v3[21];
            if ( v214.QuadPart && (**(_DWORD **)v258 & 0x80000010) != 0 )
              *(_QWORD *)(v214.QuadPart + 72) = 3LL;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreWriteReturn)(
              (LARGE_INTEGER)v214.QuadPart,
              v7,
              0LL,
              &v246);
            v174 = Exception;
            if ( NtfsStatusDebugFlags && Exception )
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491731LL);
            LODWORD(PostIrpRoutine) = v174 >= 0;
            goto LABEL_922;
          }
          if ( !v5 || (v5 & 0xC) == 4 )
          {
            LOBYTE(LowPart) = 1;
            v278 = TxfCurrentWritableVersion(*v27, 0LL, LowPart);
            v17 |= 0x10u;
            BYTE1(v246) = v17;
          }
          else if ( (v5 & 1) != 0 )
          {
            v212 = v3[21];
            if ( v212.QuadPart && (**(_DWORD **)v258 & 0x80000010) != 0 )
              *(_QWORD *)(v212.QuadPart + 72) = 3LL;
            LOBYTE(v27) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, (__int64)v27, 1);
            NtfsPreWriteReturn(v213, *(_QWORD *)v252, 0LL, &v246);
            return 0LL;
          }
          v22 = *(_QWORD *)v259;
          goto LABEL_27;
        }
        v5 = TxfSetupTransactionContextFromFcb(v3, *(_QWORD *)v264, v7, &v3[45]);
LABEL_959:
        v27 = v276;
        goto LABEL_960;
      }
      if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)v7 + 21) + 104LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v7 + 21) + 96LL) + 64LL)) )
      {
LABEL_955:
        v27 = v276;
        goto LABEL_956;
      }
      if ( !v7[444] )
      {
        if ( (*v281 & 0x10) == 0
          || (v204 = *((_QWORD *)v7 + 21), (v205 = *(_QWORD *)(v204 + 304)) != 0) && *(_QWORD *)(v205 + 24)
          || (*(_DWORD *)(v204 + 4) & 0x20020100) != 0x20000000 )
        {
          v19 ^= (v19 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v204, v7, 0LL) << 6)) & 0x40;
          LOBYTE(v246) = v19;
          if ( (v19 & 0x40) == 0 )
          {
LABEL_950:
            LOBYTE(v246) = v19 & 0xEF;
            *((_QWORD *)Irp + 7) = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491640LL);
            NtfsPreWriteReturn(v206, *(_QWORD *)v252, 0LL, &v246);
            v211 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225556LL, 2491643LL);
            LOBYTE(v210) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v211, Irp, -1073741740, v210, 0);
            return 3221225556LL;
          }
          if ( !v7[444] )
          {
            if ( (*v281 & 0x10) == 0 )
              goto LABEL_949;
            v206 = *((_QWORD *)v7 + 21);
            v207 = *(_QWORD *)(v206 + 304);
            if ( v207 )
            {
              if ( *(_QWORD *)(v207 + 24) )
                goto LABEL_949;
            }
            v208 = *(_DWORD *)(v206 + 4);
            if ( (v208 & 0x20100) != 0
              || (v208 & 0x20000000) == 0
              && ((v208 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
            {
              goto LABEL_949;
            }
          }
          v209 = (PERESOURCE *)v7;
          if ( *(_WORD *)v7 != 1794 )
            v209 = (PERESOURCE *)*((_QWORD *)v7 + 21);
          ExReleaseResourceLite(v209[13]);
        }
      }
      v19 = (v19 ^ (NtfsAcquirePagingResourceExclusive(v204, (__int64)v7, 0) << 6)) & 0x40 ^ v19 | 0x10;
      LOBYTE(v246) = v19;
LABEL_949:
      if ( (v19 & 0x40) == 0 )
        goto LABEL_950;
      goto LABEL_955;
    }
  }
LABEL_27:
  *(_QWORD *)v269 = v7 + 444;
  if ( v7[444] || (v17 & 0x10) != 0 )
  {
    v17 |= 0x40u;
    BYTE1(v246) = v17;
    v28 = *(unsigned int **)v258;
    **(_DWORD **)v258 |= 1u;
  }
  else
  {
    v28 = *(unsigned int **)v258;
  }
  v29 = (v17 & 0x10) != 0;
  if ( (v17 & 0x10) != 0 && (v3->HighPart & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 21) + 304LL) + 24LL)
                                                    + 312LL));
    v17 = BYTE1(v246);
    v19 = v246;
    v7 = *(char **)v252;
    v22 = *(_QWORD *)v272;
    *(_QWORD *)v259 = *(_QWORD *)v272;
    v3 = (LARGE_INTEGER *)Context;
  }
  if ( (((*v28 & 8) == 0) & (unsigned __int8)~(v19 >> 1)) != 0 )
  {
    if ( !CcCanIWrite(FileObject, BytesToWrite, (*v28 & 0x41) == 1, (v3->HighPart & 8) != 0) )
    {
      v215 = v3->HighPart & 8;
      NtfsPrePostIrpInternal((__int64)v3, (__int64)Irp, 1, 0, 1);
      v3->HighPart |= 8u;
      if ( !v215 && *(_QWORD *)(v22 + 8512) )
        v3[56] = KeQueryPerformanceCounter(0LL);
      if ( v29 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 21) + 304LL) + 24LL)
                                                        + 312LL));
        v7 = *(char **)v252;
        v3 = (LARGE_INTEGER *)Context;
      }
      CcDeferWrite(FileObject, NtfsAddToWorkque, v3, Irp, BytesToWrite, v215 != 0);
      NtfsPreWriteReturn(v216, v7, v278, &v246);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491939LL);
      return 259LL;
    }
    v28 = *(unsigned int **)v258;
  }
  v30 = (v19 & 0x20) != 0;
  v31 = *v28 & 1;
  if ( (*v28 & 0x80000010) != 0 )
  {
    v217 = (_QWORD *)(v3[21].QuadPart + 32);
    if ( *v217 )
    {
      NtfsCleanupAlignedMdlContext(v217);
      v28 = *(unsigned int **)v258;
    }
  }
  v32 = (void **)&v3[21];
  *(_QWORD *)v270 = v3 + 21;
  if ( v3[21].QuadPart )
  {
    if ( (*v28 & 0x10) != 0 )
    {
      v37 = *(void ***)v270;
      goto LABEL_43;
    }
    v32 = *(void ***)v270;
  }
  if ( v31 && (v19 & 0x20) != 0 )
  {
    *v32 = v301;
    *v28 = *v28 & 0x7FFFFFEF | 0x80000000;
    v37 = *(void ***)v270;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v34 = (_SLIST_ENTRY *)LockArray_high;
    v35 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v35 + 20);
    v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v35);
    if ( v36
      || (++*(_DWORD *)(v35 + 24),
          (v36 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v35 + 48))(
                                 *(unsigned int *)(v35 + 36),
                                 *(unsigned int *)(v35 + 44),
                                 *(unsigned int *)(v35 + 40))) != 0LL) )
    {
      v36->Next = v34;
      v36 = (PSLIST_ENTRY)((char *)v36 + 8);
    }
    v37 = *(void ***)v270;
    **(_QWORD **)v270 = v36;
    **(_DWORD **)v258 = **(_DWORD **)v258 & 0x7FFFFFEF | 0x10;
    v17 = BYTE1(v246);
    v19 = v246;
    v7 = *(char **)v252;
    *(_QWORD *)v259 = *(_QWORD *)v272;
    v3 = (LARGE_INTEGER *)Context;
  }
LABEL_43:
  memset(*v37, 0, 0x50uLL);
  if ( (**(_DWORD **)v258 & 0x10) != 0 )
    *(_DWORD *)*v37 |= 1u;
  if ( v30 )
    *(_DWORD *)*v37 |= 2u;
  KeInitializeEvent((PRKEVENT)((char *)*v37 + 8), NotificationEvent, 0);
  v38 = *(_QWORD *)v259;
  if ( *(_QWORD *)(*(_QWORD *)v259 + 8512LL) )
  {
    if ( (v3->HighPart & 8) == 0 || (PerformanceCounter = v3[56], PerformanceCounter.QuadPart <= 19) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v38 = *(_QWORD *)v259;
    }
    *((LARGE_INTEGER *)*v37 + 9) = PerformanceCounter;
    IoAtEof = 0;
    v275 = 0;
    v41 = *(unsigned int **)v258;
    HIBYTE(v275) = ((v17 & 0x40) != 0) | (**(_DWORD **)v258 >> 2) & 2 | (v19 >> 2) & 8 | (4 * ((v19 & 0x22) == 0));
    v42 = *(void ***)v270;
    ***(_DWORD ***)v270 |= v275;
  }
  else
  {
    IoAtEof = 0;
    v41 = *(unsigned int **)v258;
    v42 = *(void ***)v270;
  }
  v43 = v261;
  if ( v261 == 4 )
  {
    if ( (*v284 & 2) == 0 && (*(_DWORD *)v279 & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2492025LL);
      LOBYTE(v38) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v38, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2492026LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (*v284 & 2) != 0 || (*(_BYTE *)(v277 + 2) & 0x10) != 0 )
    {
      v218 = FileOffset;
    }
    else
    {
      v218 = FileOffset;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *((_QWORD *)v7 + 4)
        && *(__int64 *)v262 > (unsigned int)(16 * *(_DWORD *)(v38 + 356)) )
      {
        NtfsPreWriteReturn(v277, v7, v278, &v246);
        v220 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225506LL, 2492045LL);
        LOBYTE(v219) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v220, Irp, -1073741790, v219, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492046LL);
        return 3221225506LL;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)v268 + 4LL) & 0x100) == 0 )
    {
      if ( v218.QuadPart < 0 || (v221 = *((_QWORD *)v7 + 4), v221 <= v218.QuadPart) )
      {
        v222 = *v42;
        if ( *v42 && (*v41 & 0x80000010) != 0 )
          v222[9] = 3LL;
        NtfsPreWriteReturn(v222, v7, v278, &v246);
        LOBYTE(v223) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v223, 1);
        return 0LL;
      }
      if ( v221 < *(__int64 *)v262 )
        BytesToWrite = v221 - v218.LowPart;
    }
    if ( (v17 & 0x40) == 0 )
      NtfsSetIoContextAsync(v3, 0LL, BytesToWrite, 0LL);
    *(_DWORD *)(v271 + 80) |= 0x1000u;
    v224 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)Irp, (_DWORD)v7, v268[0], FileOffset.QuadPart, BytesToWrite);
    v194 = v224;
    Exception = v224;
    if ( (v17 & 8) != 0 && !v30 && v224 >= 0 )
      *((_QWORD *)FileObject + 13) = *((_QWORD *)Irp + 7) + FileOffset.QuadPart;
    NtfsPreWriteReturn(v225, v7, v278, &v246);
    if ( (v17 & 0x40) == 0 )
      return v194;
    v174 = Exception;
    if ( NtfsStatusDebugFlags )
    {
      v202 = Exception < 0;
      if ( !Exception )
        goto LABEL_919;
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492155LL);
    }
    v202 = v174 < 0;
LABEL_919:
    v201 = !v202;
LABEL_920:
    LODWORD(PostIrpRoutine) = v201;
LABEL_922:
    LOBYTE(v179) = 1;
    v178 = Irp;
    goto LABEL_736;
  }
  if ( !v30 )
    goto LABEL_63;
  if ( (**(_DWORD **)v265 & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(v38 + 2016);
    *(_QWORD *)v262 = FileOffset.QuadPart + *(unsigned int *)(v277 + 8);
  }
  v181 = HIDWORD(KeGetPcr()[1].LockArray);
  v38 = *(_QWORD *)v272;
  *(_QWORD *)v259 = *(_QWORD *)v272;
  v182 = *(_QWORD *)(*(_QWORD *)v272 + 872LL) + 576LL * (v181 % NtfsNumberProcessors);
  v7 = *(char **)v252;
  v183 = v280;
  if ( (*(_DWORD *)(*(_QWORD *)v264 + 4LL) & 0x100) != 0 )
  {
    if ( *(_QWORD *)v252 == *(_QWORD *)(*(_QWORD *)v272 + 64LL) )
    {
      ++*(_QWORD *)(v182 + 432);
      *(_QWORD *)(v182 + 440) += v183;
    }
    else
    {
      ++*(_QWORD *)(v182 + 80);
      *(_QWORD *)(v182 + 88) += v183;
    }
    if ( v7 == *(char **)(v38 + 48) )
    {
      ++*(_QWORD *)(v182 + 128);
      *(_QWORD *)(v182 + 136) += v183;
      v184 = *(PVOID **)v263;
      v3 = (LARGE_INTEGER *)Context;
      if ( Context == **(PVOID **)v263 )
      {
        ++*(_DWORD *)(v182 + 164);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v263 + 160LL) )
      {
        ++*(_DWORD *)(v182 + 160);
      }
      else
      {
        ++*(_DWORD *)(v182 + 168);
        v188 = *((_BYTE *)*v184 + 24);
        if ( v188 <= 9u )
        {
          if ( v188 )
          {
            switch ( v188 )
            {
              case 4u:
                ++*(_DWORD *)(v182 + 144);
                break;
              case 6u:
                ++*(_DWORD *)(v182 + 152);
                break;
              case 9u:
                ++*(_DWORD *)(v182 + 156);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v182 + 148);
          }
        }
      }
      goto LABEL_62;
    }
    if ( v7 == *(char **)(v38 + 56) )
    {
      ++*(_QWORD *)(v182 + 176);
      *(_QWORD *)(v182 + 184) += v183;
      v192 = *(PVOID **)v263;
      v3 = (LARGE_INTEGER *)Context;
      if ( Context == **(PVOID **)v263 )
      {
        ++*(_DWORD *)(v182 + 212);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v263 + 160LL) )
      {
        ++*(_DWORD *)(v182 + 208);
      }
      else
      {
        ++*(_DWORD *)(v182 + 216);
        v193 = *((_BYTE *)*v192 + 24);
        if ( v193 == 4 )
        {
          ++*(_DWORD *)(v182 + 192);
        }
        else if ( v193 )
        {
          if ( v193 == 6 )
          {
            ++*(_DWORD *)(v182 + 200);
          }
          else if ( v193 == 9 )
          {
            ++*(_DWORD *)(v182 + 204);
          }
        }
        else
        {
          ++*(_DWORD *)(v182 + 196);
        }
      }
      goto LABEL_62;
    }
    if ( v7 == *(char **)(v38 + 32) )
    {
      ++*(_QWORD *)(v182 + 240);
      *(_QWORD *)(v182 + 248) += v183;
    }
    else
    {
      if ( v7 == *(char **)(v38 + 72) )
      {
        ++*(_QWORD *)(v182 + 272);
        *(_QWORD *)(v182 + 280) += v183;
        v185 = *(PVOID **)v263;
        v3 = (LARGE_INTEGER *)Context;
        if ( Context == **(PVOID **)v263 )
        {
          ++*(_DWORD *)(v182 + 292);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v263 + 160LL) )
        {
          ++*(_DWORD *)(v182 + 288);
        }
        else
        {
          ++*(_DWORD *)(v182 + 296);
          v190 = *((_BYTE *)*v185 + 24);
          if ( v190 >= 4u || !v190 )
          {
            if ( v190 )
            {
              switch ( v190 )
              {
                case 4u:
                  ++*(_DWORD *)(v182 + 300);
                  break;
                case 6u:
                  ++*(_DWORD *)(v182 + 308);
                  break;
                case 9u:
                  ++*(_DWORD *)(v182 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v182 + 304);
            }
          }
        }
        goto LABEL_62;
      }
      if ( v7 == *(char **)(v38 + 200) )
      {
        ++*(_QWORD *)(v182 + 336);
        *(_QWORD *)(v182 + 344) += v183;
        v189 = *(PVOID **)v263;
        v3 = (LARGE_INTEGER *)Context;
        if ( Context == **(PVOID **)v263 )
        {
          ++*(_DWORD *)(v182 + 356);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v263 + 160LL) )
        {
          ++*(_DWORD *)(v182 + 352);
        }
        else
        {
          ++*(_DWORD *)(v182 + 360);
          v191 = *((_BYTE *)*v189 + 24);
          if ( v191 <= 9u )
          {
            if ( v191 )
            {
              switch ( v191 )
              {
                case 4u:
                  ++*(_DWORD *)(v182 + 364);
                  break;
                case 6u:
                  ++*(_DWORD *)(v182 + 372);
                  break;
                case 9u:
                  ++*(_DWORD *)(v182 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v182 + 368);
            }
          }
        }
        goto LABEL_62;
      }
    }
    v3 = (LARGE_INTEGER *)Context;
LABEL_62:
    v19 = v246;
    v17 = BYTE1(v246);
    goto LABEL_63;
  }
  v17 = BYTE1(v246);
  v19 = v246;
  v3 = (LARGE_INTEGER *)Context;
  if ( *(_DWORD *)(*(_QWORD *)v252 + 240LL) == 128 )
  {
    ++*(_QWORD *)(v182 + 32);
    *(_QWORD *)(v182 + 40) += v183;
  }
  else
  {
    ++*(_QWORD *)(v182 + 400);
    *(_QWORD *)(v182 + 408) += v183;
  }
LABEL_63:
  if ( (v19 & 0x22) != 2 )
    *((_DWORD *)v7 + 52) = 0;
  Exception = 0;
  if ( v30 )
  {
    if ( *(_QWORD *)v268 && (*(_DWORD *)(*(_QWORD *)v268 + 8LL) & 0x2000) != 0 )
      v3[29].LowPart = *(_DWORD *)(*(_QWORD *)v268 + 100LL);
    if ( v3 == **(LARGE_INTEGER ***)v263 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v7 + 21) + 96LL) + 64LL))
        || *((_QWORD *)v7 + 2) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)v7 + 21) + 104LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
      }
    }
    else if ( (*(_DWORD *)(**(_QWORD **)v263 + 8LL) & 8) != 0 )
    {
      if ( (**(_DWORD **)v265 & 0x20) == 0 )
      {
        v121 = *(unsigned int **)v258;
        **(_DWORD **)v258 |= 8u;
        *(_BYTE *)(**(_QWORD **)v270 + 3LL) |= 2u;
        goto LABEL_404;
      }
      if ( (dword_1C007F1D0 & 0x200000) != 0 )
      {
        v121 = *(unsigned int **)v258;
        **(_DWORD **)v258 |= 8u;
        *(_BYTE *)(**(_QWORD **)v270 + 3LL) |= 2u;
        goto LABEL_404;
      }
    }
    v121 = *(unsigned int **)v258;
LABEL_404:
    if ( !*((_QWORD *)v7 + 2)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)v7 + 21) + 104LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v7 + 21) + 96LL) + 64LL)) )
    {
      v122 = *(_WORD **)v269;
      goto LABEL_407;
    }
    if ( !**(_BYTE **)v269 )
    {
      if ( (*v281 & 0x10) == 0
        || (v141 = *((_QWORD *)v7 + 21), (v142 = *(_QWORD *)(v141 + 304)) != 0) && *(_QWORD *)(v142 + 24)
        || (*(_DWORD *)(v141 + 4) & 0x20020100) != 0x20000000 )
      {
        v19 ^= (v19 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v141, v7, 0LL) << 6)) & 0x40;
        LOBYTE(v246) = v19;
        v122 = *(_WORD **)v269;
        if ( (v19 & 0x40) == 0 )
          goto LABEL_559;
        if ( !**(_BYTE **)v269 )
        {
          if ( (*v281 & 0x10) == 0
            || (v143 = *((_QWORD *)v7 + 21), (v144 = *(_QWORD *)(v143 + 304)) != 0) && *(_QWORD *)(v144 + 24)
            || (v145 = *(_DWORD *)(v143 + 4), (v145 & 0x20100) != 0) )
          {
LABEL_558:
            if ( (v19 & 0x40) == 0 )
            {
LABEL_559:
              LOBYTE(v246) = v19 & 0xEF;
              IoAtEof = -1073741740;
              if ( NtfsStatusDebugFlags )
              {
                v138 = 2492836LL;
                goto LABEL_706;
              }
              goto LABEL_707;
            }
LABEL_407:
            v123 = **(_DWORD **)v265;
            if ( (**(_DWORD **)v265 & 0x40) != 0 )
            {
              LOBYTE(v5) = (_BYTE)Context;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492846LL);
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741533, 0, 0, 2492846LL);
            }
            else if ( (v123 & 0x10000) == 0 )
            {
              if ( (v123 & 0x1000000) != 0 )
                IoAtEof = -1073741816;
LABEL_411:
              Exception = IoAtEof;
              if ( IoAtEof < 0 )
              {
                LOBYTE(v5) = Exception;
                v7 = (char *)Context;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492853LL);
                NtfsRaiseStatusInternal((_DWORD)Context, Exception, 0, 0, 2492853LL);
              }
              else
              {
                if ( *((_DWORD *)v7 + 60) != 128 )
                  goto LABEL_416;
                if ( (unsigned __int8)*v122 < 2u )
                {
                  v124 = 1;
                  goto LABEL_415;
                }
              }
              v124 = 0;
LABEL_415:
              if ( !v124 )
              {
                LOBYTE(v5) = (_BYTE)Context;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492859LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 2492859LL);
LABEL_572:
                if ( *(_BYTE *)v122 )
                {
                  v17 |= 0x40u;
                  BYTE1(v246) = v17;
                  *v121 |= 1u;
                  *(_BYTE *)(**(_QWORD **)v270 + 3LL) |= 1u;
                }
LABEL_417:
                if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                {
                  *v121 |= 0x800u;
                  *v121 &= ~8u;
                  *(_BYTE *)(**(_QWORD **)v270 + 3LL) &= ~2u;
                  if ( (**(_DWORD **)v265 & 0x100) != 0 )
                    *(_DWORD *)(v271 + 80) |= 0x8000u;
                  else
                    *(_DWORD *)(v271 + 80) &= ~0x8000u;
                }
                else
                {
                  v134 = *(PVOID **)v263;
                  v135 = *(_DWORD *)(**(_QWORD **)v263 + 4LL);
                  if ( (v135 & 2) != 0 )
                  {
                    v17 |= 1u;
                  }
                  else
                  {
                    *(_DWORD *)(**(_QWORD **)v263 + 4LL) = v135 | 2;
                    v17 |= 4u;
                  }
                  BYTE1(v246) = v17;
                  if ( (*((_DWORD *)*v134 + 1) & 0x1000000) != 0 )
                  {
                    v19 |= 4u;
                    LOBYTE(v246) = v19;
                  }
                }
                v271 = (__int64)(v7 + 144);
                *(_QWORD *)v269 = v7 + 104;
                FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144, v125);
                if ( (v17 & 1) != 0 )
                {
                  v127 = FileOffset;
                  goto LABEL_427;
                }
                if ( (**(_DWORD **)v265 & 0x20) == 0 )
                {
                  v127 = FileOffset;
                  if ( v280 + FileOffset.QuadPart <= *((_QWORD *)v7 + 5) )
                  {
LABEL_423:
                    if ( (**(_DWORD **)v258 & 0x800) != 0 )
                    {
                      v128 = *((_QWORD *)v7 + 5);
                      v129 = -*(_DWORD *)(*(_QWORD *)v259 + 368LL) & (unsigned __int64)(v128
                                                                                      + *(_DWORD *)(*(_QWORD *)v259
                                                                                                  + 368LL)
                                                                                      - 1);
                      v279 = (char *)v129;
                      if ( (((*v281 & 0x40000) != 0) & ((unsigned __int8)v7[4] >> 5)) != 0 )
                      {
                        if ( *(__int64 *)v262 > v128
                          && v127.QuadPart < *((_QWORD *)v7 + 4)
                          && *(__int64 *)v262 > (__int64)((v128 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                        {
                          FsRtlReleaseHeaderMutex(*(_QWORD *)v269, v271);
                          IoAtEof = -1073741740;
                          if ( NtfsStatusDebugFlags )
                          {
                            v138 = 2493099LL;
                            goto LABEL_706;
                          }
                          goto LABEL_707;
                        }
                      }
                      else
                      {
                        if ( v127.QuadPart >= v128 )
                        {
                          *(_QWORD *)(**(_QWORD **)v270 + 72LL) = 2LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (v3[1].HighPart & 0x100000) == 0 )
                          {
                            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              12LL,
                              v126,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              *((_QWORD *)v7 + 5),
                              v7);
                          }
                          v247[0] = 0;
                          *((_QWORD *)Irp + 7) = 0LL;
                          v147 = (__int64)(v7 + 144);
                          v148 = v7 + 104;
                          goto LABEL_585;
                        }
                        if ( *(__int64 *)v262 > v129 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (v3[1].HighPart & 0x100000) == 0 )
                          {
                            WPP_SF_xxP(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              13LL,
                              *(_QWORD *)v262,
                              *(_QWORD *)v262,
                              v129,
                              v7);
                            v127 = FileOffset;
                            v129 = (__int64)v279;
                          }
                          *(_QWORD *)v262 = v129;
                          BytesToWrite = v129 - v127.LowPart;
                        }
                      }
                    }
LABEL_427:
                    v286 = (LARGE_INTEGER *)(v7 + 24);
                    v130 = *((_QWORD *)v7 + 3);
                    if ( *(__int64 *)v262 <= v130 )
                      goto LABEL_428;
                    if ( v127.QuadPart < v130 )
                    {
                      BytesToWrite = v130 - v127.LowPart;
                      *(_QWORD *)v262 = v130;
LABEL_428:
                      v131 = (LARGE_INTEGER *)(v7 + 32);
                      v286 = (LARGE_INTEGER *)(v7 + 32);
                      v132 = *(PVOID **)v263;
                      if ( (v17 & 1) != 0 && (*(_DWORD *)(**(_QWORD **)v263 + 4LL) & 2) != 0 )
                      {
                        if ( *(_QWORD *)(**(_QWORD **)v263 + 184LL) )
                          v131 = *(LARGE_INTEGER **)(**(_QWORD **)v263 + 184LL);
                        v286 = v131;
                      }
                      v133 = *v131;
                      if ( *(__int64 *)v262 > v131->QuadPart )
                      {
                        if ( v133.QuadPart > v127.QuadPart )
                          v274 = v133.LowPart - v127.LowPart;
                        v19 |= 0x80u;
                        LOBYTE(v246) = v19;
                      }
                      FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
                      v46.QuadPart = (unsigned __int8)v7[4];
                      LOBYTE(v46.LowPart) = ((*v281 & 0x40000) != 0) & (LOBYTE(v46.LowPart) >> 5);
                      if ( (v46.LowPart & 1) != 0 )
                      {
                        v46.QuadPart = *(unsigned int *)(*((_QWORD *)v7 + 21) + 4LL);
                        if ( (v46.LowPart & 0x20100) == 0 )
                        {
                          if ( *v276 && (v5 & 2) == 0
                            || (v46 = *(LARGE_INTEGER *)(*(_QWORD *)v264 + 304LL), !v46.QuadPart)
                            || !*(_QWORD *)(v46.QuadPart + 24) )
                          {
                            if ( (*((_DWORD *)*v132 + 1) & 4) == 0
                              || !*((_QWORD *)Irp + 1)
                              || !(unsigned int)MmMdlPagesAreZero() )
                            {
                              NtfsPostUsnChangeWithOverrideOption(
                                (_DWORD)v3,
                                (_DWORD)v7,
                                FileOffset.QuadPart,
                                BytesToWrite,
                                0LL);
                            }
                          }
                        }
                      }
                      goto LABEL_84;
                    }
                    *((_QWORD *)Irp + 7) = 0LL;
                    *(_QWORD *)(**(_QWORD **)v270 + 72LL) = 2LL;
                    *(_QWORD *)v262 = *((_QWORD *)v7 + 3);
                    v247[0] = 0;
                    v147 = v271;
                    v148 = *(char **)v269;
LABEL_585:
                    FsRtlReleaseHeaderMutex(v148, v147);
                    goto LABEL_282;
                  }
                  v136 = (v19 & 8) != 0 || (v19 & 4) == 0 && v3 != **(LARGE_INTEGER ***)v263;
                  IoAtEof = NtfsGetIoAtEof((_DWORD)v3, (_DWORD)v7, FileOffset.LowPart, v280, v136, (__int64)v247);
                  Exception = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
                    if ( (v19 & 4) != 0 )
                    {
                      IoAtEof = -1073741245;
                      if ( NtfsStatusDebugFlags )
                      {
                        v138 = 2493038LL;
                        goto LABEL_706;
                      }
                      goto LABEL_707;
                    }
                    goto LABEL_179;
                  }
                }
                v127 = FileOffset;
                goto LABEL_423;
              }
LABEL_416:
              if ( (v17 & 0x40) != 0 || !*((_DWORD *)v7 + 109) )
                goto LABEL_417;
              goto LABEL_572;
            }
            IoAtEof = -1073741202;
            goto LABEL_411;
          }
          if ( (v145 & 0x20000000) == 0 )
          {
            if ( (v145 & 0x10000000) != 0 )
              goto LABEL_558;
            if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(v143, *(_QWORD *)v269) )
            {
LABEL_557:
              v122 = *(_WORD **)v269;
              goto LABEL_558;
            }
          }
        }
        v146 = (PERESOURCE *)v7;
        if ( *(_WORD *)v7 != 1794 )
          v146 = (PERESOURCE *)*((_QWORD *)v7 + 21);
        ExReleaseResourceLite(v146[13]);
      }
    }
    v19 = (v19 ^ (NtfsAcquirePagingResourceExclusive(v141, (__int64)v7, 0) << 6)) & 0x40 ^ v19 | 0x10;
    LOBYTE(v246) = v19;
    goto LABEL_557;
  }
  if ( *(_QWORD *)v268 )
    v3[29].LowPart = *(_DWORD *)(*(_QWORD *)v268 + 100LL);
  if ( (v19 & 0x40) != 0 )
  {
    v104 = *(_WORD **)v269;
    goto LABEL_325;
  }
  v103 = 1;
  if ( (v17 & 0x40) == 0 )
  {
    if ( (v17 & 8) != 0
      || (v19 & 2) == 0
      || (IoPriorityHint = IoGetIoPriorityHint(Irp), v43 = v261, IoPriorityHint >= IoPriorityNormal) )
    {
      v103 = 0;
    }
  }
  v17 = v17 & 0x7F | ((_BYTE)v103 << 7);
  BYTE1(v246) = v17;
  v104 = *(_WORD **)v269;
  LOBYTE(v103) = **(_BYTE **)v269 == 0;
  if ( ((unsigned __int8)v103 & ((**(_DWORD **)v258 & 0x100) == 0)) != 0 )
  {
    if ( v43 == 5 || (v19 & 2) == 0 || (v17 & 0x10) != 0 || (v103 = *((_QWORD *)FileObject + 5), !*(_QWORD *)v103) )
    {
      if ( (v19 & 2) != 0 && (v17 & 0x10) == 0 || (v103 = *((_QWORD *)FileObject + 5), *(_QWORD *)(v103 + 8)) )
      {
        if ( (v19 & 2) == 0 || (v17 & 0x10) == 0 || *((_QWORD *)v7 + 33) )
        {
          if ( (*v281 & 0x10) == 0
            || (v105 = *((_QWORD *)v7 + 21), (v103 = *(_QWORD *)(v105 + 304)) != 0) && *(_QWORD *)(v103 + 24)
            || (*(_DWORD *)(v105 + 4) & 0x20020100) != 0x20000000 )
          {
            v106 = v17 >> 7;
            v107 = 0LL;
            if ( *(_WORD *)v7 == 1794 )
            {
              v107 = (PERESOURCE *)v7;
            }
            else if ( *((_QWORD *)v7 + 2) )
            {
              v107 = (PERESOURCE *)*((_QWORD *)v7 + 21);
            }
            v19 ^= (v19 ^ (ExAcquireResourceSharedLite(v107[13], v106) << 6)) & 0x40;
            LOBYTE(v246) = v19;
            if ( **(_BYTE **)v269 )
              goto LABEL_491;
            v43 = v261;
            if ( v261 != 5 && (v19 & 2) != 0 && (v17 & 0x10) == 0 )
            {
              v108 = *((_QWORD *)FileObject + 5);
              if ( *(_QWORD *)v108 )
                goto LABEL_491;
            }
            v109 = v19;
            if ( (v19 & 2) == 0 || (v17 & 0x10) != 0 )
            {
              v108 = *((_QWORD *)FileObject + 5);
              if ( !*(_QWORD *)(v108 + 8) )
                goto LABEL_491;
            }
            if ( (v19 & 2) != 0 && (v17 & 0x10) != 0 && !*((_QWORD *)v7 + 33) )
              goto LABEL_491;
            if ( (((*(_BYTE *)v281 & 0x10) != 0) & (v19 >> 6)) == 0 )
              goto LABEL_323;
            v108 = *((_QWORD *)v7 + 21);
            v110 = *(_QWORD *)(v108 + 304);
            if ( v110 )
            {
              if ( *(_QWORD *)(v110 + 24) )
                goto LABEL_323;
            }
            v111 = *(_DWORD *)(v108 + 4);
            if ( (v111 & 0x20100) != 0 )
              goto LABEL_323;
            if ( (v111 & 0x20000000) != 0 )
              goto LABEL_491;
            if ( (v111 & 0x10000000) != 0 )
            {
LABEL_323:
              IoAtEof = 0;
              goto LABEL_324;
            }
            LOBYTE(v109) = (v19 & 2) != 0;
            if ( (unsigned __int8)NtfsGetPurgeKernelEAState(v108, v109) )
            {
LABEL_491:
              if ( (v19 & 0x40) != 0 )
              {
                v137 = (PERESOURCE *)v7;
                if ( *(_WORD *)v7 != 1794 )
                  v137 = (PERESOURCE *)*((_QWORD *)v7 + 21);
                ExReleaseResourceLite(v137[13]);
                v19 &= ~0x40u;
                LOBYTE(v246) = v19;
              }
              v19 = (v19 ^ (NtfsAcquirePagingResourceExclusive(v108, (__int64)v7, v106) << 6)) & 0x40 ^ v19 | 0x10;
              LOBYTE(v246) = v19;
            }
            v43 = v261;
            goto LABEL_323;
          }
        }
      }
    }
  }
  v19 = (v19 ^ (NtfsAcquirePagingResourceExclusive(v103, (__int64)v7, v17 >> 7) << 6)) & 0x40 ^ v19 | 0x10;
  LOBYTE(v246) = v19;
  v43 = v261;
LABEL_324:
  if ( (v19 & 0x40) == 0 )
  {
    v19 &= ~0x10u;
    LOBYTE(v246) = v19;
    LOBYTE(v5) = (_BYTE)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2492321LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 2492321LL);
    goto LABEL_393;
  }
LABEL_325:
  if ( *((_DWORD *)v7 + 60) == 128 && (unsigned __int8)*v104 >= 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492328LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 2492328LL);
LABEL_500:
    IoAtEof = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v138 = 2492346LL;
      goto LABEL_706;
    }
    goto LABEL_707;
  }
  v55 = *(_QWORD *)v265;
  if ( (**(_DWORD **)v265 & 0x4000000) != 0 )
    goto LABEL_500;
  v112 = (v19 & 2) != 0;
  v254 = v112;
  if ( (v19 & 2) != 0 && (v17 & 0x10) == 0 )
  {
    v119 = **(_QWORD **)v263;
    if ( v3 != **(LARGE_INTEGER ***)v263 )
    {
      if ( (*v104 & 0x4000) != 0 && *(_BYTE *)(v119 + 24) == 13 )
      {
        v139 = *(_QWORD *)(v119 + 72);
        v55 = *(_QWORD *)v265;
        if ( v139 )
        {
          v300 = *(_QWORD *)(v139 + 184);
          v140 = v282;
          LODWORD(v119) = 2;
          if ( *(_DWORD *)(v300 + 24) == 590047 )
            v140 = 2;
          v282 = v140;
          v112 = v254;
        }
      }
      else
      {
        v55 = *(_QWORD *)v265;
      }
    }
    if ( v43 != 5 )
    {
      if ( **((_QWORD **)FileObject + 5) && !*(_BYTE *)v104 )
      {
        if ( *((_DWORD *)v7 + 50) )
        {
          IoAtEof = -1073740747;
          if ( NtfsStatusDebugFlags )
          {
            v138 = 2492421LL;
            goto LABEL_706;
          }
          goto LABEL_707;
        }
        IoAtEof = NtfsCacheCoherencyFlush(
                    (_DWORD)v3,
                    v119,
                    (_DWORD)v7,
                    FileOffset.LowPart,
                    v280,
                    1,
                    *((_DWORD *)v7 + 51) == 0);
        Exception = IoAtEof;
        if ( IoAtEof < 0 )
          goto LABEL_179;
        if ( *((_QWORD *)FileObject + 6) )
          CcUninitializeCacheMap(FileObject, 0LL, 0LL);
        v55 = *(_QWORD *)v265;
      }
      v112 = v254;
    }
  }
  if ( *(_QWORD *)v268 && (*(_DWORD *)(*(_QWORD *)v268 + 4LL) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 2492485LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 2492485LL);
    goto LABEL_514;
  }
  v113 = *(_DWORD *)v55;
  if ( (*(_DWORD *)v55 & 0x40) != 0 )
  {
LABEL_514:
    LOBYTE(v5) = (_BYTE)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492494LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741533, 0, 0, 2492494LL);
    goto LABEL_517;
  }
  if ( (v113 & 0x10000) == 0 )
  {
    if ( (v113 & 0x1000000) != 0 )
      IoAtEof = -1073741816;
    else
      IoAtEof = 0;
    goto LABEL_335;
  }
LABEL_517:
  IoAtEof = -1073741202;
LABEL_335:
  Exception = IoAtEof;
  if ( IoAtEof < 0 )
  {
    LOBYTE(v5) = Exception;
    v7 = (char *)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492501LL);
    NtfsRaiseStatusInternal((_DWORD)Context, Exception, 0, 0, 2492501LL);
    goto LABEL_522;
  }
  if ( !**(_BYTE **)v269 && (v17 & 0x10) == 0 || !v112 )
    goto LABEL_338;
LABEL_393:
  v19 &= ~2u;
  LOBYTE(v246) = v19;
  v120 = *(void ***)v270;
  *(_BYTE *)(**(_QWORD **)v270 + 3LL) |= 4u;
  if ( !*((_QWORD *)v7 + 33) )
  {
    NtfsLockFsRtlHeader((__int64)v3, (__int64)v7);
    NtfsCreateInternalAttributeStream((_DWORD)v3, (_DWORD)v7, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader((__int64)v3, (__int64)v7);
    v120 = *(void ***)v270;
  }
  if ( (v17 & 0x10) == 0 )
  {
    FileObject = (PFILE_OBJECT)*((_QWORD *)v7 + 33);
    *((_DWORD *)FileObject + 20) |= 0x10u;
    **(_DWORD **)v258 |= 8u;
    *((_BYTE *)*v120 + 3) |= 2u;
    goto LABEL_338;
  }
LABEL_522:
  *(_DWORD *)(v271 + 80) &= ~0x10u;
  **(_DWORD **)v258 &= ~8u;
  *((_BYTE *)*v120 + 3) &= ~2u;
LABEL_338:
  if ( FileOffset.QuadPart < 0 )
  {
    v279 = v7 + 104;
    FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144, v55);
    LOBYTE(v251) = 1;
    do
    {
      IoAtEof = NtfsGetIoAtEof((_DWORD)v3, (_DWORD)v7, *((_QWORD *)v7 + 4), v280, 1, (__int64)v247);
      Exception = IoAtEof;
    }
    while ( !v247[0] );
    **(_DWORD **)v258 |= 0x20000u;
    *(_QWORD *)(v277 + 24) = *((_QWORD *)v7 + 4);
    v38 = *((_QWORD *)v7 + 4);
    FileOffset.QuadPart = v38;
    v55 = v280 + v38;
    *(_QWORD *)v262 = v280 + v38;
    if ( v280 + v38 < v38 )
    {
      FsRtlReleaseHeaderMutex(v279, v7 + 144);
      IoAtEof = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v138 = 2492621LL;
        goto LABEL_706;
      }
      goto LABEL_707;
    }
  }
  if ( *(__int64 *)v262 > *(_QWORD *)(*((_QWORD *)v7 + 22) + 7848LL) )
  {
    if ( (_BYTE)v251 )
      FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    IoAtEof = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v138 = 2492637LL;
      goto LABEL_706;
    }
    goto LABEL_707;
  }
  while ( 1 )
  {
    v114 = v251;
    LOBYTE(v266) = v251;
    v115 = v7;
    v279 = v7;
    if ( (_BYTE)v251 )
    {
      v291 = *((_QWORD *)v7 + 57);
      v116 = *(LARGE_INTEGER *)(v7 + 32);
      v292 = v116;
      v117 = *((_QWORD *)v7 + 5);
      v293 = v117;
    }
    else
    {
      v38 = (__int64)(v7 + 144);
      v284 = v7 + 144;
      v55 = *((unsigned int *)v7 + 36);
      v275 = *((_DWORD *)v7 + 36);
      while ( 1 )
      {
        if ( (v55 & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v115 + 104, v38, v55);
          v114 = 1;
          LOBYTE(v266) = 1;
          v115 = v279;
          v55 = v275;
          v38 = (__int64)v284;
        }
        else
        {
          _InterlockedOr(v241, 0);
          v17 = BYTE1(v246);
          v19 = v246;
          v7 = *(char **)v252;
          *(_QWORD *)v259 = *(_QWORD *)v272;
          IoAtEof = Exception;
          v3 = (LARGE_INTEGER *)Context;
        }
        v291 = *((_QWORD *)v115 + 57);
        v116 = *(LARGE_INTEGER *)(v115 + 32);
        v292 = v116;
        v271 = *((_QWORD *)v115 + 5);
        v293 = v271;
        if ( v114 )
          break;
        _InterlockedOr(v241, 0);
        if ( (_DWORD)v55 == *(_DWORD *)v38 )
        {
          v17 = BYTE1(v246);
          v19 = v246;
          v7 = *(char **)v252;
          *(_QWORD *)v259 = *(_QWORD *)v272;
          IoAtEof = Exception;
          v117 = v293;
          v116 = v292;
          v3 = (LARGE_INTEGER *)Context;
          goto LABEL_347;
        }
        v55 = 1LL;
        v275 = 1;
        v17 = BYTE1(v246);
        v19 = v246;
        v7 = *(char **)v252;
        *(_QWORD *)v259 = *(_QWORD *)v272;
        IoAtEof = Exception;
        v3 = (LARGE_INTEGER *)Context;
      }
      FsRtlReleaseHeaderMutex(v115 + 104, v38);
      v117 = v271;
    }
LABEL_347:
    v295 = v116;
    if ( (v3[1].LowPart & 0x20000) != 0 || *(__int64 *)v262 <= v117 )
      goto LABEL_76;
    if ( (_BYTE)v251 )
      break;
    FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144, v55);
    LOBYTE(v251) = 1;
  }
  v44 = 0;
  v287 = 0;
  while ( v44 < 2 )
  {
    if ( *(_QWORD *)(v3[13].QuadPart + 8LL * v44 + 40) == *((_QWORD *)v7 + 21) )
      goto LABEL_533;
    v287 = ++v44;
  }
  if ( *(char **)(v3[13].QuadPart + 56) == v7 )
  {
LABEL_533:
    v247[0] = 1;
LABEL_75:
    IoAtEof = 0;
    Exception = 0;
    goto LABEL_76;
  }
  LOBYTE(PostIrpRoutine) = 1;
  IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))FsRtlGetIoAtEof)(
              v7 + 104,
              v7 + 144,
              (LARGE_INTEGER)FileOffset.QuadPart,
              BytesToWrite,
              (_DWORD)PostIrpRoutine,
              v247);
  if ( !IoAtEof )
  {
    if ( v247[0] )
      v3[7].QuadPart = (LONGLONG)v7;
    goto LABEL_75;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, 3868433LL);
  Exception = IoAtEof;
  v17 = BYTE1(v246);
  v19 = v246;
  v7 = *(char **)v252;
  *(_QWORD *)v259 = *(_QWORD *)v272;
  v116 = v295;
  v3 = (LARGE_INTEGER *)Context;
LABEL_76:
  v45 = v273;
  if ( *(__int64 *)v262 > v116.QuadPart )
    v45 = 2LL;
  v273 = v45;
  if ( FileOffset.QuadPart < v116.QuadPart )
    v273 |= 1u;
  if ( (_BYTE)v251 )
    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
  *(_QWORD *)v263 = v3 + 13;
  v46 = v3[13];
  v47 = *(_DWORD *)(v46.QuadPart + 4);
  if ( (v47 & 2) == 0 )
  {
    *(_DWORD *)(v46.QuadPart + 4) = v47 | 2;
    v17 |= 4u;
    BYTE1(v246) = v17;
  }
LABEL_84:
  if ( (*((_DWORD *)v7 + 46) & 0x20) == 0 && *((_DWORD *)v7 + 60) != 160 )
  {
    LOBYTE(v45) = 1;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireResourceShared)((LARGE_INTEGER)v46.QuadPart, v7, v45);
    v149 = v17 | 2;
    BYTE1(v246) = v149;
    NtfsUpdateScbFromAttribute(v3, v7, 0LL);
    if ( *(_WORD *)v7 == 1794 )
      v150 = (struct _ERESOURCE *)(*((_QWORD *)v7 + 12) + 64LL);
    else
      v150 = (struct _ERESOURCE *)*((_QWORD *)v7 + 1);
    ExReleaseResourceLite(v150);
    v17 = v149 & 0xFD;
    BYTE1(v246) = v17;
  }
  if ( v247[0] )
  {
    if ( (v17 & 0x40) == 0 && (v19 & 2) != 0 || v7[444] )
    {
      v17 |= 0x40u;
      BYTE1(v246) = v17;
      v3[1].LowPart |= 1u;
      *(_BYTE *)(v3[21].QuadPart + 3) |= 1u;
    }
    if ( (*((_DWORD *)v7 + 46) & 0x20) == 0 )
    {
      LOBYTE(v45) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireResourceShared)((LARGE_INTEGER)v46.QuadPart, v7, v45);
      v151 = v17 | 2;
      BYTE1(v246) = v151;
      NtfsUpdateScbFromAttribute(v3, v7, 0LL);
      if ( *(_WORD *)v7 == 1794 )
        v152 = (struct _ERESOURCE *)(*((_QWORD *)v7 + 12) + 64LL);
      else
        v152 = (struct _ERESOURCE *)*((_QWORD *)v7 + 1);
      ExReleaseResourceLite(v152);
      v17 = v151 & 0xFD;
      BYTE1(v246) = v17;
    }
  }
  if ( (v19 & 0x20) != 0 || v261 != 2 )
    goto LABEL_105;
  v255 = 0;
  LOBYTE(v260) = 0;
  v48 = Irp;
  v49 = IoGetIoPriorityHint(Irp);
  v50 = 1332LL;
  if ( v49 < IoPriorityNormal )
    v50 = 1344LL;
  if ( v285[v50] < (unsigned int)dword_1C007F5B8 && !IoIsOperationSynchronous(v48) )
    goto LABEL_218;
  v51 = *(PVOID **)v263;
  if ( (v3[1].LowPart & 0x40) == 0 && v3 == **(LARGE_INTEGER ***)v263 )
  {
    if ( *(_BYTE *)IoGetTopLevelIrp() )
    {
      *(_DWORD *)v3[21].QuadPart |= 8u;
      v52 = 1;
      v255 = 1;
LABEL_96:
      v51 = *(PVOID **)v263;
      goto LABEL_97;
    }
LABEL_218:
    v52 = v255;
    goto LABEL_96;
  }
  v52 = v255;
LABEL_97:
  if ( (v17 & 4) != 0 )
  {
    v53 = (LARGE_INTEGER *)*v51;
    if ( v53 != v3 )
    {
      v53->HighPart &= ~2u;
      v17 &= ~4u;
      BYTE1(v246) = v17;
      LOBYTE(v260) = 1;
    }
  }
  v54 = FsRtlCheckOplock((POPLOCK)v7 + 11, Irp, v3, NtfsOplockComplete, NtfsWriteOplockPrePostIrp);
  IoAtEof = v54;
  Exception = v54;
  if ( v54 )
  {
    if ( v54 == 259 && v52 )
    {
      IoAtEof = 871;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493505LL);
      Exception = 871;
      v17 = BYTE1(v246);
      v19 = v246;
      v7 = *(char **)v252;
    }
    v17 &= ~2u;
    BYTE1(v246) = v17;
    Irp = 0LL;
    v3 = 0LL;
    Context = 0LL;
    v247[0] = 0;
    goto LABEL_179;
  }
  if ( (_BYTE)v260 )
  {
    *(_DWORD *)(**(_QWORD **)v263 + 4LL) |= 2u;
    v17 |= 4u;
    BYTE1(v246) = v17;
  }
  if ( !v7[5] )
  {
    if ( (*(_DWORD *)(*((_QWORD *)v7 + 22) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v7 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)v7 + 11) )
    {
      if ( *((_DWORD *)v7 + 109)
        || (v153 = *((_QWORD *)v7 + 68)) != 0 && *(_BYTE *)(v153 + 16)
        || (v154 = *((_QWORD *)v7 + 22),
            (*(_DWORD *)(v154 + 4) & 0x2000000) != 0 || (*((_DWORD *)v7 + 124) & 0x4000000) != 0)
        || *((_QWORD *)v7 + 64)
        || *(_QWORD *)(v154 + 40) )
      {
        v100 = 2;
      }
      else
      {
        v100 = 1;
      }
    }
    else
    {
      v100 = 0;
    }
    v7[5] = v100;
  }
  v56 = (FILE_LOCK *)*((_QWORD *)v7 + 68);
  if ( v56 && !FsRtlCheckLockForWriteAccess(v56, Irp) )
  {
    IoAtEof = -1073741740;
    if ( NtfsStatusDebugFlags )
    {
      v138 = 2493547LL;
      goto LABEL_706;
    }
    goto LABEL_707;
  }
LABEL_105:
  v55 = v273;
  if ( v273 )
  {
    NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, (_DWORD)v7, FileOffset.QuadPart, BytesToWrite, 0LL);
    v3->HighPart &= ~0x2000u;
    while ( 1 )
    {
      v57 = v3 + 14;
      if ( (LARGE_INTEGER *)v57->QuadPart == v57 )
        break;
      NtfsReleaseFcb((__int64)v3, v57->QuadPart - 72, v55);
    }
  }
  if ( v247[0] && (v3[1].LowPart & 0x800) == 0 )
  {
    if ( *(__int64 *)v262 > *((_QWORD *)v7 + 3)
      || (*((_DWORD *)v7 + 46) & 8) != 0 && *(__int64 *)v262 > *((_QWORD *)v7 + 4) )
    {
      v59 = (v17 & 0x40) != 0 || (v17 & 8) == 0 && (v19 & 2) != 0 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
      v60 = v17 & 0x7F | (v59 << 7);
      BYTE1(v246) = v60;
      NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v7, v60 >> 7);
      v17 = v60 | 2;
      BYTE1(v246) = v17;
    }
    v55 = *(_QWORD *)v262;
    if ( *(__int64 *)v262 > *((_QWORD *)v7 + 3)
      || ((unsigned __int8)~(v19 >> 5) & ((v7[184] & 8) != 0)) != 0 && *(__int64 *)v262 > *((_QWORD *)v7 + 4) )
    {
      if ( (*((_DWORD *)v7 + 46) & 8) == 0
        || (v245[0] = (v17 & 0x10) != 0,
            v244[0] = (v19 & 2) != 0,
            Priority[0] = BytesToWrite,
            NtfsAddAllocationForResidentWrite(
              (__int64)v3,
              (__int64)Irp,
              *(__int64 *)v262,
              (__int64)v7,
              FileOffset.QuadPart,
              *(SIZE_T *)Priority,
              v244[0],
              v245[0])) )
      {
        if ( *(__int64 *)v262 > *((_QWORD *)v7 + 3) )
          NtfsAddAllocationForNonResidentWrite(
            (int)v3,
            (__int64)FileObject,
            (__int64)v7,
            *(__int64 *)v268,
            FileOffset.QuadPart,
            *(unsigned __int64 *)v262);
      }
      NtfsCheckpointCurrentTransaction(v3);
      NtfsReleaseExclusiveFcbList((__int64)v3);
      if ( v3[4].QuadPart )
        NtfsReleaseSharedResources(v3);
      v17 &= ~2u;
      BYTE1(v246) = v17;
    }
  }
  if ( (v17 & 0x10) == 0 || (v19 & 2) == 0 )
    goto LABEL_110;
  if ( (v7[4] & 0x20) == 0 )
    goto LABEL_637;
  v155 = *((_QWORD *)v7 + 64);
  if ( !v155 || (*(_DWORD *)(v155 + 24) & 0x800) == 0 )
    goto LABEL_637;
  v58 = 0;
  if ( (v5 & 4) == 0 )
  {
    v267 = 0;
    v156.QuadPart = 0LL;
    v288.QuadPart = 0LL;
    v55 = BytesToWrite;
    v296 = BytesToWrite;
    if ( (v17 & 1) != 0 )
    {
      v157 = v3[13];
      if ( *(_BYTE *)(v157.QuadPart + 24) == 4 )
      {
        v156.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v157.QuadPart + 72) + 184LL) + 24LL)
                      + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v157.QuadPart + 72) + 184LL) + 8LL);
        v288 = v156;
      }
    }
    if ( v156.QuadPart < *((_QWORD *)v7 + 4) )
      v156 = *(LARGE_INTEGER *)(v7 + 32);
    v288 = v156;
    LODWORD(v38) = FileOffset.LowPart;
    if ( BytesToWrite + FileOffset.QuadPart > v156.QuadPart )
    {
      if ( FileOffset.QuadPart >= v156.QuadPart )
      {
        v267 = 1;
        goto LABEL_638;
      }
      v55 = v156.QuadPart - FileOffset.QuadPart;
      v296 = v156.QuadPart - FileOffset.QuadPart;
    }
    IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                v3,
                FileObject,
                v278,
                (LARGE_INTEGER)FileOffset.QuadPart,
                v55,
                Irp,
                1,
                0);
    Exception = IoAtEof;
LABEL_637:
    v58 = 0;
  }
LABEL_638:
  if ( IoAtEof < 0 )
    goto LABEL_179;
  if ( (v5 & 8) != 0 )
    goto LABEL_111;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
    v3,
    FileObject,
    (LARGE_INTEGER)FileOffset.QuadPart,
    BytesToWrite);
LABEL_110:
  v58 = 0;
LABEL_111:
  if ( (*((_DWORD *)v7 + 124) & 0x4000) == 0 && (v7[184] & 8) == 0 )
    goto LABEL_135;
  if ( (v19 & 2) != 0 )
    goto LABEL_250;
  do
  {
    if ( (*((_DWORD *)v7 + 46) & 8) == 0 )
    {
      v17 ^= (v17 ^ (4 * LOBYTE(v3[1].LowPart))) & 0x20;
      BYTE1(v246) = v17;
    }
    if ( *((_QWORD *)FileObject + 6) )
    {
      v66 = 16;
      goto LABEL_155;
    }
    if ( !v247[0] )
      NtfsLockFsRtlHeader((__int64)v3, (__int64)v7);
    if ( *((_QWORD *)v7 + 4) > *((_QWORD *)v7 + 3) )
    {
      v7 = (char *)(*(_QWORD *)v264 + 8LL);
      NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 2494383, v38, *(_QWORD *)v264 + 8LL, *(__int64 *)v264);
      NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700260FAFLL);
      v5 = (int)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225730LL, 2494383LL);
      NtfsRaiseStatusInternal(v5, -1073741566, (_DWORD)v7, v264[0], 2494383LL);
LABEL_668:
      v79 = 1;
      v283 = 1;
      goto LABEL_207;
    }
    v79 = 0;
    v283 = 0;
    if ( (*((_DWORD *)v7 + 46) & 0x20000) != 0 )
      goto LABEL_668;
LABEL_207:
    v80 = *(_DWORD *)(*((_QWORD *)v7 + 21) + 16LL);
    if ( (v80 & 0x80u) != 0 )
    {
      v79 |= 2u;
      v283 = v79;
    }
    if ( (v80 & 0x40) != 0 )
    {
      v79 |= 4u;
      v283 = v79;
    }
    v81 = FileObject;
    CcInitializeCacheMapEx(FileObject, v7 + 24, 0LL, &qword_1C007F070, v7, v79);
    v66 = 16;
    if ( NtfsDiskAccountingEnabled )
      CcSetAdditionalCacheAttributesEx(v81, 16LL);
    NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
    if ( !v247[0] )
      NtfsUnlockFsRtlHeader((__int64)v3, (__int64)v7);
    CcSetReadAheadGranularity(FileObject, 0x10000u);
    CcSetParallelFlushFile(FileObject, 1u);
LABEL_155:
    if ( (v17 & 0x10) != 0 && (v5 & 4) == 0 )
    {
      v163 = 0;
      if ( (v7[4] & 0x20) != 0 )
      {
        v162 = *((_QWORD *)v7 + 64);
        if ( v162 )
        {
          if ( (*(_DWORD *)(v162 + 24) & 0x800) != 0 )
            v163 = 1;
        }
      }
      if ( (v3[3].LowPart & 0x200) != 0
        || (v7[4] & 0x20) != 0 && (v164 = *((_QWORD *)v7 + 64)) != 0 && (*(_DWORD *)(v164 + 24) & 0x800) != 0 )
      {
        v165 = 0LL;
      }
      else
      {
        v165 = Irp;
      }
      IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                  v3,
                  FileObject,
                  v278,
                  (LARGE_INTEGER)FileOffset.QuadPart,
                  BytesToWrite,
                  v165,
                  v163,
                  0);
      Exception = IoAtEof;
      if ( IoAtEof < 0 )
        goto LABEL_179;
      v66 = 16;
    }
    if ( ((v19 >> 4) & ((v3[1].LowPart & 0x100) == 0 && v7[444] == 0)) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)v7 + 21) + 104LL));
      v19 &= ~0x10u;
      LOBYTE(v246) = v19;
    }
    if ( !v247[0] )
      goto LABEL_166;
    v302 = *(struct _CC_FILE_SIZES *)(v7 + 1);
    if ( *(__int64 *)v262 > *((_QWORD *)v7 + 4) )
    {
      v302.FileSize.QuadPart = *(_QWORD *)v262;
      *((_DWORD *)v289 + 20) |= 0x2000u;
    }
    NtfsSetBothCacheSizes((__int64)v3, FileObject, &v302, (__int64)v7);
    if ( (v17 & 4) != 0 )
      *(_QWORD *)(v3[13].QuadPart + 184) = &v302.FileSize;
    v67 = (LARGE_INTEGER *)(v7 + 448);
    if ( *((_QWORD *)v7 + 5) > *((_QWORD *)v7 + 56) )
      v67 = (LARGE_INTEGER *)(v7 + 40);
    v286 = v67;
    if ( FileOffset.QuadPart <= v67->QuadPart )
      goto LABEL_166;
    if ( FileOffset.QuadPart - v67->QuadPart > 4096 && BytesToWrite <= 8 )
    {
      v97 = BytesToWrite;
      v98 = NtfsMapUserBuffer((__int64)Irp, 16);
      v99 = memcmp(v98, &NtfsLarge0, v97) == 0;
      v294 = v99;
      if ( v99 )
      {
        *(_QWORD *)(v3[21].QuadPart + 72) = 4LL;
        LOBYTE(v246) = v19 | 1;
        *((_QWORD *)Irp + 7) = v97;
LABEL_282:
        IoAtEof = 0;
        Exception = 0;
        v17 = BYTE1(v246);
        v19 = v246;
        v7 = *(char **)v252;
        v3 = (LARGE_INTEGER *)Context;
        goto LABEL_179;
      }
    }
    PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)(FileOffset.QuadPart - v67->QuadPart);
    if ( !(unsigned __int8)NtfsZeroData(v3, v7, FileObject) )
    {
      v102 = (int)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494644LL);
      NtfsRaiseStatusInternal(v102, -1073741608, 0, 0, 2494644LL);
      goto LABEL_294;
    }
LABEL_166:
    if ( *((_DWORD *)v7 + 109) )
    {
      v82 = *((_DWORD *)v7 + 124);
      if ( (v82 & 0x40000) == 0 )
      {
        if ( (v82 & 0x2000) == 0 )
        {
          NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v7, 0);
          v17 |= 2u;
          BYTE1(v246) = v17;
          Exception = NtfsEnforceReservation(v95, (__int64)v7);
          if ( Exception < 0 )
          {
            v166 = Exception;
            v7 = (char *)Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494678LL);
            NtfsRaiseStatusInternal((_DWORD)v7, v166, 0, 0, 2494678LL);
LABEL_686:
            v167 = (int)Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 2494687LL);
            NtfsRaiseStatusInternal(v167, -1073741697, 0, 0, 2494687LL);
LABEL_689:
            v66 = 32;
            goto LABEL_169;
          }
          NtfsReleaseFcb((__int64)v3, *((_QWORD *)v7 + 21), v96);
          v17 &= ~2u;
          BYTE1(v246) = v17;
        }
        if ( !NtfsReserveClusters((__int64)v3, (__int64)v7, FileOffset.QuadPart, BytesToWrite, 0) )
          goto LABEL_686;
      }
    }
    if ( (v3[3].LowPart & 0x200) != 0 )
      goto LABEL_696;
    if ( (*((_DWORD *)Irp + 4) & 2) != 0 )
      goto LABEL_689;
LABEL_169:
    v68 = *((_QWORD *)Irp + 1);
    if ( v68 )
    {
      if ( (*(_BYTE *)(v68 + 10) & 5) != 0 )
        v69 = *(PVOID *)(v68 + 24);
      else
        v69 = MmMapLockedPagesSpecifyCache((PMDL)v68, 0, MmCached, 0LL, 0, v66 | 0x40000000u);
      if ( !v69 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787478LL);
        ExRaiseStatus(-1073741670);
      }
    }
    else
    {
      v69 = (PVOID)*((_QWORD *)Irp + 14);
    }
    v298 = v69;
    if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
    {
      v3[1].HighPart |= 0x800000u;
      BYTE1(v251) = 1;
    }
    if ( (unsigned __int8)CcCopyWriteEx(
                            FileObject,
                            &FileOffset,
                            BytesToWrite,
                            v3[1].LowPart & 1,
                            v69,
                            *((_QWORD *)Irp + 19)) )
    {
      v70 = v3[2].LowPart;
      if ( (int)v70 < 0 )
      {
        v168 = (int)Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, v70, 2494728LL);
        NtfsRaiseStatusInternal(v168, v3[2].LowPart, 0, 0, 2494728LL);
LABEL_696:
        v169 = (NTSTATUS *)((char *)Irp + 48);
        CcPrepareMdlWrite(FileObject, &FileOffset, BytesToWrite, (PMDL *)Irp + 1, (PIO_STATUS_BLOCK)Irp + 3);
        IoAtEof = *v169;
        Exception = *v169;
      }
      else
      {
        if ( BYTE1(v251) )
        {
          v3[1].HighPart &= ~0x800000u;
          BYTE1(v251) = 0;
        }
        v71 = Irp;
        *((_DWORD *)Irp + 12) = 0;
        *((_QWORD *)v71 + 7) = BytesToWrite;
        IoAtEof = 0;
        Exception = 0;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v7 + 22) + 4LL) & 0x4000000) != 0 )
      {
        v55 = BytesToWrite;
        if ( BytesToWrite >= 0x10000 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v7 + 34) + 16LL), &FileOffset, BytesToWrite, &IoStatus);
          v170 = v3[2].LowPart;
          if ( (int)v170 < 0 )
          {
            v171 = (int)Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, v170, 2494816LL);
            NtfsRaiseStatusInternal(v171, v3[2].LowPart, 0, 0, 2494816LL);
          }
          if ( IoStatus.Status < 0 )
          {
            v172 = (int)Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)IoStatus.Status, 2494820LL);
            NtfsRaiseStatusInternal(v172, IoStatus.Status, 0, 0, 2494820LL);
LABEL_706:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v138);
            goto LABEL_707;
          }
        }
      }
      goto LABEL_179;
    }
    v5 = (int)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494724LL);
    NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2494724LL);
LABEL_250:
    if ( (v17 & 0x40) != 0 )
    {
LABEL_251:
      v91 = 1;
      goto LABEL_252;
    }
    if ( (v17 & 8) == 0 )
    {
      if ( IoGetIoPriorityHint(Irp) < IoPriorityNormal )
        goto LABEL_251;
      v58 = 0;
    }
    v91 = v58;
LABEL_252:
    v92 = v17 & 0x7F | (v91 << 7);
    BYTE1(v246) = v92;
    NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v7, v92 >> 7);
    v17 = v92 | 2;
    BYTE1(v246) = v17;
    if ( (*((_DWORD *)v7 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(v3, v7, 0LL);
    if ( (*((_DWORD *)v7 + 46) & 8) != 0 )
    {
      if ( (v3[1].LowPart & 8) == 0 && (v17 & 0x10) == 0 )
      {
        v94 = 0;
LABEL_258:
        IoAtEof = NtfsResidentWrite((_DWORD)v3, BytesToWrite, (__int64)&v246, v247[0], v94);
        Exception = IoAtEof;
        goto LABEL_179;
      }
LABEL_294:
      v94 = 1;
      goto LABEL_258;
    }
    NtfsReleaseFcb((__int64)v3, *((_QWORD *)v7 + 21), v93);
    v17 &= ~2u;
    BYTE1(v246) = v17;
LABEL_135:
    ;
  }
  while ( (v19 & 2) == 0 );
  v61 = *(_DWORD *)(*(_QWORD *)v259 + 356LL);
  v55 = BytesToWrite;
  v62 = -v61 & (v61 + BytesToWrite - 1);
  if ( (v3[1].LowPart & 0x800) != 0
    || ((v61 - 1) & FileOffset.LowPart) == 0 && (v62 == BytesToWrite || *(__int64 *)v262 >= *((_QWORD *)v7 + 5)) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v259 + 8268LL) & 2) != 0 && IoGetIoPriorityHint(Irp) > IoPriorityLow )
    {
      if ( (v158 = *((_DWORD *)v7 + 60), v158 == 128) && !*((_WORD *)v7 + 124) || v158 == 160 )
      {
        if ( ((*(_DWORD *)(*(_QWORD *)v264 + 8LL) - 2) & 0xFFFFFFFB) != 0 )
          NtfsHeatLogIo(Irp);
      }
    }
    if ( v247[0] && (v3[1].LowPart & 0x800) == 0 )
    {
      v89 = (LARGE_INTEGER *)(v7 + 448);
      if ( *((_QWORD *)v7 + 5) > *((_QWORD *)v7 + 56) )
        v89 = (LARGE_INTEGER *)(v7 + 40);
      v286 = v89;
      if ( (v19 & 0x20) == 0 || (p_FileOffset = (LARGE_INTEGER *)(v7 + 32), FileOffset.QuadPart <= *((_QWORD *)v7 + 4)) )
        p_FileOffset = &FileOffset;
      v297 = p_FileOffset;
      if ( p_FileOffset->QuadPart > v89->QuadPart )
      {
        PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)(p_FileOffset->QuadPart - v89->QuadPart);
        if ( !(unsigned __int8)NtfsZeroData(v3, v7, FileObject) )
        {
          v159 = (int)Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494087LL);
          v85 = NtfsRaiseStatusInternal(v159, -1073741608, 0, 0, 2494087LL);
          goto LABEL_657;
        }
      }
    }
    v63 = *((_DWORD *)v7 + 124);
    if ( (v63 & 8) != 0 )
    {
      NtfsNonCachedUsaWrite((__int64)v3, Irp, (__int64)v7, FileOffset, v62);
      goto LABEL_148;
    }
    if ( (v17 & 0x40) != 0 )
    {
LABEL_143:
      v64 = *(_QWORD *)v264;
      if ( *(_QWORD *)(*(_QWORD *)v264 + 208LL) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v264 + 96LL) + 8LL));
        v83 = *(_QWORD *)(v64 + 208);
        *(_QWORD *)(v64 + 208) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v64 + 96) + 8LL));
        LOBYTE(v84) = 1;
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)v259 + 224LL), v83, v84, 0LL);
      }
      v65 = NtfsNonCachedIo((__int64)v3, Irp, (__int64)v7, FileOffset.QuadPart, v62, v282);
      IoAtEof = v65;
      Exception = v65;
      if ( v65 == 259 )
      {
        if ( (v17 & 4) != 0 )
          *(_DWORD *)(v3[13].QuadPart + 4) &= ~2u;
        v3[21].QuadPart = 0LL;
        v19 &= ~0x40u;
        LOBYTE(v246) = v19;
        Irp = 0LL;
        goto LABEL_715;
      }
      if ( v65 >= 0 )
        *(_BYTE *)(v3[21].QuadPart + 3) |= 1u;
LABEL_148:
      v17 |= 0x20u;
      BYTE1(v246) = v17;
      IoAtEof = *((_DWORD *)Irp + 12);
      Exception = IoAtEof;
      if ( IoAtEof < 0 )
      {
        v3[2].LowPart = IoAtEof;
        v160 = Exception;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494310LL);
        v161 = FsRtlNormalizeNtstatus(v160, -1073741591);
        ExRaiseStatus(v161);
      }
      if ( v274 )
        *((_QWORD *)Irp + 7) = v274;
      else
        *((_QWORD *)Irp + 7) = BytesToWrite;
      goto LABEL_179;
    }
    v85 = (v63 & 0x400000) != 0;
    if ( (v19 & 0x20) != 0 )
    {
      if ( (v19 & 0x80u) != 0 )
      {
LABEL_657:
        if ( (v19 & 0x40) != 0 )
          v86 = *((_QWORD *)v7 + 2);
        else
          v86 = 0LL;
        v87 = v85;
        v88 = v274;
        goto LABEL_233;
      }
      if ( (v19 & 0x40) != 0 )
        v86 = *((_QWORD *)v7 + 2);
      else
        v86 = 0LL;
    }
    else
    {
      v86 = *((_QWORD *)v7 + 2);
    }
    v87 = v85;
    v88 = *(unsigned int *)(v277 + 8);
LABEL_233:
    NtfsSetIoContextAsync(v3, v86, v88, v87);
    goto LABEL_143;
  }
  IoAtEof = -1073741822;
  if ( NtfsStatusDebugFlags )
  {
    v138 = 2493984LL;
    goto LABEL_706;
  }
LABEL_707:
  Exception = IoAtEof;
  v3 = (LARGE_INTEGER *)Context;
  v7 = *(char **)v252;
  v19 = v246;
  v17 = BYTE1(v246);
LABEL_179:
  if ( Irp )
  {
    if ( (v17 & 8) != 0 && (v19 & 0x20) == 0 )
    {
      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
        v72 = 0LL;
      else
        v72 = *((_QWORD *)Irp + 7);
      *((_QWORD *)v289 + 13) = FileOffset.QuadPart + v72;
    }
    v73 = Irp;
    *((_DWORD *)Irp + 12) = IoAtEof;
    if ( IoAtEof >= 0 && (v19 & 0x80u) != 0 )
      *((_QWORD *)v73 + 7) = v274;
    v74 = v3[21];
    v245[0] = v247[0];
    *(_QWORD *)v244 = &v246;
    *(_QWORD *)Priority = *(_QWORD *)v262;
    if ( (v19 & 1) != 0 )
      PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)*((_QWORD *)v7 + 5);
    else
      PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)v262;
    NtfsPostWriteProcessing(
      (_DWORD)v3,
      v74.LowPart,
      (_DWORD)Irp,
      (_DWORD)v7,
      (__int64)PostIrpRoutine,
      *(__int64 *)Priority,
      *(__int64 *)v244,
      v245[0]);
    if ( IoAtEof >= 0 )
    {
      v247[0] = 0;
      if ( *(_QWORD *)v268 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v268 + 8LL) & 0x4000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v268 + 8LL), 0x4000u);
          v77 = *(_QWORD *)v268;
          v78 = *(_QWORD *)(*(_QWORD *)v268 + 128LL);
          if ( v78 )
          {
            v55 = *(_QWORD *)v252;
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v252 + 520LL), v78, 0LL) )
            {
              *(_QWORD *)(v77 + 128) = 0LL;
              if ( qword_1C007F2A0 )
              {
                qword_1C007F2A0(*(_QWORD *)(v55 + 520));
                _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v272 + 8728LL));
              }
            }
          }
          v3 = (LARGE_INTEGER *)Context;
          IoAtEof = Exception;
          v7 = *(char **)v252;
        }
      }
    }
    if ( v7 == *(char **)(*((_QWORD *)v7 + 22) + 64LL) )
      goto LABEL_199;
    v75 = (int *)v3[13].QuadPart;
    if ( v3 != (LARGE_INTEGER *)v75 && LOBYTE(v3[3].LowPart) == 3 )
      v75 = (int *)v3;
    v76 = v75[4];
    if ( v76 < 0 )
    {
      NtfsRaiseStatusInternal((_DWORD)v3, v76, 0, 0, 0LL);
      __debugbreak();
    }
    if ( IoAtEof < 0 && v75[5] )
    {
      NtfsRaiseStatusInternal((_DWORD)v3, IoAtEof, 0, 0, 0LL);
      __debugbreak();
    }
    if ( (v3[27].LowPart || v3[27].HighPart)
      && (NtfsWriteUsnJournalChanges(v3), NtfsCommitCurrentTransaction(v3), v173 = v75[4], v173 < 0) )
    {
      NtfsRaiseStatusInternal((_DWORD)v3, v173, 0, 0, 0LL);
    }
    else
    {
LABEL_199:
      v19 = v246;
      v17 = BYTE1(v246);
    }
  }
LABEL_715:
  if ( v278 )
    TxfDereferenceTxfVscb(v278);
  if ( v247[0] && IoAtEof != 259 )
  {
    if ( (v19 & 0x40) != 0 )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v227 = v3[i + 5];
        if ( !v227.QuadPart || v227.QuadPart == *(_QWORD *)v264 )
        {
          v3[i + 5] = *(LARGE_INTEGER *)v264;
          break;
        }
      }
      v19 &= ~0x40u;
      LOBYTE(v246) = v19;
    }
    if ( (v19 & 0x20) == 0 )
    {
      v228 = (unsigned __int64 *)(v7 + 448);
      v229 = (unsigned __int64 *)(v7 + 32);
      if ( *((_QWORD *)v7 + 56) > *((_QWORD *)v7 + 4) )
      {
        if ( (v17 & 2) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v7 + 21) + 96LL) + 64LL)) )
        {
          NtfsReleaseFcb((__int64)v3, *((_QWORD *)v7 + 21), v230);
          v17 &= ~2u;
          BYTE1(v246) = v17;
        }
        NtfsAcquireExclusiveFcb((__int64)v3, *(__int64 *)v264, (__int64)v7, 4);
        if ( (__int64)*v228 > (__int64)*v229 && (v7[444] != 0 || (v7[496] & 1) != 0) )
          *v228 = *v229;
        NtfsReleaseFcb((__int64)v3, *((_QWORD *)v7 + 21), v231);
      }
      v279 = v7 + 144;
      v284 = v7 + 104;
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144, v55);
      v232 = v3[1].LowPart;
      if ( (v232 & 0x20000) != 0 )
      {
        v233 = v277;
        if ( *v229 == *(_QWORD *)(v277 + 24) )
        {
          v3[1].LowPart = v232 & 0xFFFDFFFF;
          *(_QWORD *)(v233 + 24) = -1LL;
        }
      }
      v234 = (unsigned __int64 *)(v7 + 40);
      if ( *((_QWORD *)v7 + 5) > (signed __int64)*v229 )
      {
        v285 = (int *)(v7 + 184);
        if ( (*((_DWORD *)v7 + 46) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495023LL);
          v3 = (LARGE_INTEGER *)Context;
          v7 = *(char **)v252;
          v19 = v246;
          v17 = BYTE1(v246);
        }
        v235 = *v285;
        if ( (*v285 & 0x20000) != 0 )
        {
          v236 = *v228;
          v237 = *v229;
          if ( (__int64)*v228 < (__int64)*v229 )
          {
            if ( (v235 & 0x200) != 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_1105;
LABEL_1104:
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495023LL);
              goto LABEL_1105;
            }
            goto LABEL_1106;
          }
          if ( (__int64)*v234 > v237 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v7 + 34) + 16LL) )
            {
              if ( (v235 & 0x200) != 0 && v236 != v237 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_1105;
                goto LABEL_1104;
              }
              goto LABEL_1106;
            }
            if ( v237 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v235 & 0x200) != 0 && v236 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( NtfsStatusDebugFlags )
                  goto LABEL_1104;
LABEL_1105:
                v3 = (LARGE_INTEGER *)Context;
                v7 = *(char **)v252;
                v19 = v246;
                v17 = BYTE1(v246);
              }
LABEL_1106:
              v239 = *v229;
LABEL_1107:
              *v228 = v239;
            }
            else
            {
              v238 = (v237 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v238 < v236 )
              {
                if ( (v235 & 0x200) != 0 && v236 != v238 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495023LL);
                  v3 = (LARGE_INTEGER *)Context;
                  v7 = *(char **)v252;
                  v19 = v246;
                  v17 = BYTE1(v246);
                }
                v239 = (*v229 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_1107;
              }
            }
          }
        }
        *v234 = *v229;
      }
      v240 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v240 )
        *(_QWORD *)(v240 + 8) = *v229;
      FsRtlReleaseHeaderMutex(v284, v279);
    }
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( v3 && v3[2].HighPart )
    {
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v187 = v3[j + 5];
        if ( !v187.QuadPart || v187.QuadPart == *(_QWORD *)v264 )
        {
          v3[j + 5] = *(LARGE_INTEGER *)v264;
          break;
        }
      }
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v7 + 2));
    }
  }
  if ( BYTE1(v251) )
    v3[1].HighPart &= ~0x800000u;
  if ( Irp )
  {
    if ( (v17 & 2) != 0 )
      NtfsReleaseFcb((__int64)v3, *((_QWORD *)v7 + 21), v55);
    if ( (v17 & 4) != 0 )
    {
      *(_QWORD *)(v3[13].QuadPart + 184) = 0LL;
      *(_DWORD *)(v3[13].QuadPart + 4) &= ~2u;
    }
  }
  v174 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v175 = Exception < 0;
    if ( Exception )
    {
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2495136LL);
      goto LABEL_730;
    }
  }
  else
  {
LABEL_730:
    v175 = v174 < 0;
  }
  v176 = 1;
  v177 = !v175;
  v178 = Irp;
  if ( !Irp )
    v176 = 0;
  LODWORD(PostIrpRoutine) = v177;
  v179 = v176;
LABEL_736:
  NtfsExtendedCompleteRequestInternal((__int64)Context, v178, v174, v179, (int)PostIrpRoutine);
  return (unsigned int)v174;
}
