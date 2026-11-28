/*
 * XREFs of NtfsCommonWrite @ 0x1C0006D80
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00018C4 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0006678 (NtfsNonCachedUsaWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsPostWriteProcessing @ 0x1C000A670 (NtfsPostWriteProcessing.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsPrePostIrpInternal @ 0x1C00151A8 (NtfsPrePostIrpInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001597C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsEnforceReservation @ 0x1C001775C (NtfsEnforceReservation.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0017890 (NtfsLockFsRtlHeader.c)
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C001F6B4 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsSetIoContextAsync @ 0x1C00204EC (NtfsSetIoContextAsync.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0039288 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsHeatLogIo @ 0x1C00401F0 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C00498B8 (TxfLogPriorToWrite.c)
 *     NtfsPreWriteReturn @ 0x1C004D038 (NtfsPreWriteReturn.c)
 *     TxfIsFileObjectWritable @ 0x1C004D064 (TxfIsFileObjectWritable.c)
 *     WPP_SF_xxP @ 0x1C004D0C4 (WPP_SF_xxP.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00A2DCC (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00D7310 (NtfsUpdateBackingFileObject.c)
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0147534 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01D204C (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(LARGE_INTEGER *Context1, _IRP *a2)
{
  _QWORD *v2; // r14
  LARGE_INTEGER *v4; // rsi
  int v5; // r12d
  __int64 v6; // r9
  int v7; // ebx
  _FILE_OBJECT *v8; // r13
  _WORD *v9; // rdi
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // r11d
  _DWORD *QuadPart; // rdx
  int v14; // r8d
  unsigned int *v15; // r13
  bool v16; // r14
  unsigned __int64 v17; // r15
  bool v18; // al
  int *v19; // rdx
  LARGE_INTEGER *v20; // r8
  LARGE_INTEGER v21; // rcx
  __int64 LowPart; // r8
  bool v23; // r12
  int v24; // r8d
  PFILE_OBJECT v25; // r13
  unsigned int *v26; // rcx
  int v27; // r12d
  void **v28; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v30; // rsi
  unsigned __int64 v31; // rdi
  PSLIST_ENTRY v32; // rax
  void **v33; // r12
  unsigned int v34; // eax
  __int64 v35; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  int v37; // r12d
  int v38; // r10d
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // eax
  int *v43; // r9
  unsigned int v44; // r12d
  __int64 v45; // rcx
  int v46; // eax
  char v47; // r13
  _DWORD *v48; // rcx
  LARGE_INTEGER **v49; // rax
  LARGE_INTEGER *v50; // rax
  NTSTATUS v51; // eax
  FILE_LOCK *v52; // rcx
  int v53; // r8d
  ULONG v54; // r12d
  LARGE_INTEGER *v55; // rdx
  __int64 v56; // rcx
  PVOID v57; // rdx
  __int64 v58; // rdx
  PIRP v59; // r13
  __int64 v60; // rcx
  int v61; // r12d
  PIRP v62; // r13
  __int64 v63; // rdx
  int v64; // eax
  int *v65; // rbx
  int v66; // edx
  int v67; // ecx
  int v68; // eax
  __int64 v69; // r13
  int v70; // r12d
  LARGE_INTEGER *v71; // rbx
  signed __int64 v72; // rcx
  int v73; // eax
  char v74; // cl
  unsigned __int8 v75; // r14
  PFILE_OBJECT v76; // r13
  int v77; // ebx
  __int64 v78; // rbx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  LONGLONG *v82; // rdx
  LARGE_INTEGER *p_FileOffset; // rcx
  char v84; // cl
  unsigned __int8 v85; // r14
  char v86; // al
  int v87; // ebx
  __int64 v88; // rcx
  size_t v89; // r13
  const void *v90; // rax
  char v92; // al
  __int64 v93; // rcx
  BOOLEAN v94; // r12
  PERESOURCE *v95; // rcx
  _QWORD *v96; // rcx
  _WORD *v97; // r8
  int v98; // eax
  char v100; // cl
  int v101; // eax
  __int64 v102; // r12
  char v103; // al
  __int64 v104; // rcx
  unsigned int v105; // r8d
  __int64 v106; // rdx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  _WORD *v108; // r15
  volatile signed __int32 *v109; // r14
  void **v110; // rcx
  signed __int64 v111; // rcx
  signed __int64 v112; // r8
  signed __int64 *v113; // r14
  __int64 v114; // r13
  LARGE_INTEGER v115; // rax
  __int64 v116; // rdx
  unsigned int *v117; // r13
  void **v118; // rsi
  _WORD *v119; // r8
  int v120; // eax
  char v121; // al
  __int64 v122; // r12
  int v123; // eax
  char v124; // r14
  int *v125; // r14
  LARGE_INTEGER v126; // r10
  int v127; // eax
  __int64 v128; // r8
  __int64 v129; // r12
  char v130; // al
  __int64 v131; // rax
  int v132; // ecx
  __int64 v133; // r8
  __int64 v134; // rcx
  __int64 v135; // rcx
  int v136; // edx
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  char v141; // r14
  struct _ERESOURCE *v142; // rcx
  char v143; // r14
  struct _ERESOURCE *v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // rax
  LARGE_INTEGER v148; // rdx
  LARGE_INTEGER v149; // rax
  int v150; // eax
  int v151; // ebx
  NTSTATUS v152; // ebx
  NTSTATUS v153; // eax
  char v154; // cl
  __int64 v155; // rax
  BOOL v156; // edx
  __int64 v157; // rax
  PIRP v158; // rcx
  int v159; // ebx
  int v160; // ebx
  int v161; // ebx
  _DWORD *v162; // rbx
  __int64 v163; // rdx
  int v164; // ebx
  int v165; // ebx
  int v166; // edx
  int v167; // ebx
  bool v168; // sf
  unsigned __int8 v169; // cl
  int v170; // eax
  PIRP v171; // rdx
  __int64 v172; // r9
  __int64 *v174; // r8
  __int64 v175; // r8
  __int64 j; // rcx
  LARGE_INTEGER v177; // rdx
  unsigned __int8 v178; // cl
  __int64 v179; // r8
  unsigned __int8 v180; // cl
  unsigned __int8 v181; // cl
  __int64 v182; // r8
  char v183; // cl
  char v184; // r13
  __int64 v185; // rcx
  int v186; // ebx
  unsigned int v187; // ebx
  int v188; // eax
  unsigned int v189; // r12d
  __int64 v190; // rax
  int v191; // eax
  bool v192; // sf
  __int64 v193; // r8
  __int64 v194; // rcx
  __int64 v195; // rcx
  __int64 v196; // rcx
  __int64 v197; // r9
  PVOID v198; // rbx
  __int64 v199; // rcx
  char v200; // bl
  BOOLEAN v201; // bl
  __int64 v202; // rcx
  LARGE_INTEGER v203; // rdx
  __int64 v204; // r9
  PVOID v205; // rbx
  __int64 v206; // rax
  __int64 v207; // r9
  int v208; // eax
  __int64 v209; // rcx
  __int64 i; // rcx
  LARGE_INTEGER v211; // rdx
  __int64 v212; // rax
  int v213; // ecx
  __int64 v214; // r8
  _QWORD *v215; // rbx
  __int64 v216; // r8
  signed __int32 v217[8]; // [rsp+0h] [rbp-258h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-238h]
  ULONG Priority[2]; // [rsp+28h] [rbp-230h]
  char v220[8]; // [rsp+30h] [rbp-228h]
  char v221[8]; // [rsp+38h] [rbp-220h]
  int v222; // [rsp+40h] [rbp-218h] BYREF
  char v223[4]; // [rsp+44h] [rbp-214h] BYREF
  PVOID Exception; // [rsp+48h] [rbp-210h]
  PVOID Context; // [rsp+50h] [rbp-208h]
  PIRP Irp; // [rsp+58h] [rbp-200h]
  int v227; // [rsp+60h] [rbp-1F8h]
  ULONG BytesToWrite; // [rsp+64h] [rbp-1F4h]
  PVOID LazyWriteContext; // [rsp+68h] [rbp-1F0h]
  int v230; // [rsp+70h] [rbp-1E8h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1E0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1D8h]
  int v233[2]; // [rsp+88h] [rbp-1D0h]
  int v234; // [rsp+90h] [rbp-1C8h]
  int v235[2]; // [rsp+98h] [rbp-1C0h]
  int v236[2]; // [rsp+A0h] [rbp-1B8h]
  int v237[2]; // [rsp+A8h] [rbp-1B0h]
  int v238; // [rsp+B0h] [rbp-1A8h]
  int v239[2]; // [rsp+B8h] [rbp-1A0h]
  int v240[2]; // [rsp+C0h] [rbp-198h]
  int v241; // [rsp+C8h] [rbp-190h]
  int v242[2]; // [rsp+D0h] [rbp-188h]
  int v243[2]; // [rsp+D8h] [rbp-180h]
  int v244[2]; // [rsp+E0h] [rbp-178h]
  __int64 v245; // [rsp+E8h] [rbp-170h]
  __int64 v246; // [rsp+F0h] [rbp-168h]
  _WORD *v247; // [rsp+F8h] [rbp-160h]
  __int64 v248; // [rsp+100h] [rbp-158h]
  int v249; // [rsp+108h] [rbp-150h]
  __int64 v250; // [rsp+110h] [rbp-148h]
  int v251; // [rsp+11Ch] [rbp-13Ch]
  LARGE_INTEGER *v252; // [rsp+120h] [rbp-138h]
  PFILE_OBJECT v253; // [rsp+128h] [rbp-130h]
  LARGE_INTEGER v254; // [rsp+130h] [rbp-128h]
  unsigned int v255; // [rsp+138h] [rbp-120h]
  __int64 v256; // [rsp+140h] [rbp-118h]
  _QWORD *v257; // [rsp+148h] [rbp-110h]
  __int64 v258; // [rsp+150h] [rbp-108h]
  LARGE_INTEGER v259; // [rsp+158h] [rbp-100h]
  int v260; // [rsp+160h] [rbp-F8h]
  _FILE_OBJECT *v261; // [rsp+168h] [rbp-F0h]
  __int64 v262; // [rsp+170h] [rbp-E8h]
  LARGE_INTEGER *v263; // [rsp+178h] [rbp-E0h]
  PVOID v264; // [rsp+180h] [rbp-D8h]
  _WORD *v266; // [rsp+190h] [rbp-C8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+198h] [rbp-C0h] BYREF
  LONGLONG v268; // [rsp+1A8h] [rbp-B0h]
  __int64 v269; // [rsp+1B0h] [rbp-A8h]
  _DWORD v270[20]; // [rsp+1C0h] [rbp-98h] BYREF
  struct _CC_FILE_SIZES v271; // [rsp+210h] [rbp-48h] BYREF

  v4 = Context1;
  Context = Context1;
  Irp = a2;
  v5 = 0;
  v270[0] = 0;
  memset(&v270[2], 0, 0x48uLL);
  v245 = 0LL;
  v251 = 0;
  v223[0] = 0;
  LOWORD(v227) = 0;
  v246 = 0LL;
  v222 = 0;
  v7 = 0;
  v248 = *((_QWORD *)a2 + 23);
  v258 = v248;
  v8 = *(_FILE_OBJECT **)(v248 + 48);
  FileObject = v8;
  v261 = v8;
  v9 = (_WORD *)*((_QWORD *)v8 + 3);
  LazyWriteContext = v9;
  if ( !v9 )
    goto LABEL_1006;
  v266 = v9 + 88;
  v6 = *((_QWORD *)v9 + 22);
  v262 = v6;
  *(_QWORD *)v239 = v6;
  v10 = *((_QWORD *)v8 + 4);
  *(_QWORD *)v243 = v10;
  v247 = v9 + 84;
  *(_QWORD *)v236 = *((_QWORD *)v9 + 21);
  v11 = *(_DWORD *)(v6 + 4);
  if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((_DWORD)v4, -1073741202, 0, 0, 0LL);
    __debugbreak();
  }
  if ( !*(_QWORD *)v243 )
  {
    v12 = 5;
    v238 = 5;
    goto LABEL_6;
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)v243 + 88LL);
  v238 = v12;
  if ( ((v12 - 2) & 0xFFFFFFFC) != 0 || v12 == 3 )
  {
LABEL_1006:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 2491054LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225488LL, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491055LL);
    return 3221225488LL;
  }
LABEL_6:
  *(_QWORD *)v240 = v4 + 13;
  QuadPart = (_DWORD *)v4[13].QuadPart;
  v14 = QuadPart[4];
  if ( v14 < 0
    && (*((_DWORD *)v9 + 46) & 0x2000) == 0
    && v9 != *(_WORD **)(*(_QWORD *)v239 + 64LL)
    && (QuadPart[99] & 0x80u) == 0 )
  {
    LODWORD(Exception) = QuadPart[4];
    v186 = v14;
    if ( (QuadPart[1] & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)v14, 2491077LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, (unsigned int)v186, v6, v186 >= 0);
      v187 = (unsigned int)Exception;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491078LL);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 2491086LL);
      if ( v186 == -1073741608 || v186 == -1073741432 || v186 == -1073741400 )
        LODWORD(Exception) = -1073741823;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491095LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, (unsigned int)Exception, v6, (int)Exception >= 0);
      v187 = (unsigned int)Exception;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491096LL);
        return (unsigned int)Exception;
      }
    }
    return v187;
  }
  if ( (v11 & 0xA000021) != 1 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v188 = *(_DWORD *)(v6 + 4);
    if ( (v188 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225865LL, 2491132LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225865LL, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491133LL);
      return 3221225865LL;
    }
    if ( (v188 & 0x8000000) != 0 || (v188 & 1) == 0 && v12 != 4 )
    {
      v189 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226094LL, 2491144LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226094LL, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491145LL);
      return v189;
    }
    if ( (v188 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225634LL, 2491154LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225634LL, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491155LL);
      return 3221225634LL;
    }
  }
  *(_QWORD *)v244 = v9 + 248;
  if ( (*((_DWORD *)v9 + 124) & 0x1000000) != 0 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v189 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 2491171LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225480LL, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491172LL);
      return 3221225480LL;
    }
    return v189;
  }
  v15 = (unsigned int *)&v4[1];
  *(_QWORD *)v233 = v4 + 1;
  v16 = (v4[1].LowPart & 1) != 0;
  v17 = (unsigned __int8)v222;
  LOBYTE(v17) = (v222 ^ (32 * ((*((_DWORD *)Irp + 4) & 2) != 0))) & 0x20 ^ v222;
  LOBYTE(v17) = (v17 ^ (2 * (*((_DWORD *)Irp + 4) & 1))) & 2 ^ v17;
  v253 = FileObject;
  LOBYTE(v2) = ((v16 << 6) ^ (8 * ((*((_BYTE *)FileObject + 80) & 2) != 0))) & 8 ^ (v16 << 6);
  BYTE1(v222) = (_BYTE)v2;
  v18 = v4 == (LARGE_INTEGER *)v4[13].QuadPart && *(_BYTE *)IoGetTopLevelIrp();
  LOBYTE(v17) = (v17 ^ (8 * v18)) & 8 ^ v17;
  LOBYTE(v222) = v17;
  if ( *(_QWORD *)v243
    && (((*(_DWORD *)(*(_QWORD *)v243 + 4LL) & 0x2000) != 0) & (unsigned __int8)~((unsigned __int8)v17 >> 5)) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 2491218LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225485LL, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491219LL);
    return 3221225485LL;
  }
  if ( *((_DWORD *)v9 + 132) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226637LL, 2491238LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226637LL, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491239LL);
    return 3221226637LL;
  }
  if ( ((unsigned __int8)v2 & 0x40) != 0 || (v17 & 0x20) == 0 )
  {
    v19 = *(int **)v244;
  }
  else if ( **(LARGE_INTEGER ***)v240 == v4 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
  {
    v19 = *(int **)v244;
    if ( (__int16)v9[222] < 0 )
    {
      LOBYTE(v2) = (unsigned __int8)v2 | 0x40;
      BYTE1(v222) = (_BYTE)v2;
      *v15 |= 1u;
    }
  }
  else
  {
    v19 = *(int **)v244;
    if ( (**(_DWORD **)v244 & 8) != 0
      || (__int16)v9[222] < 0
      || (v2 = (_QWORD *)BYTE1(v222),
          v17 = (unsigned __int8)v222,
          v9 = LazyWriteContext,
          v4 = (LARGE_INTEGER *)Context,
          NtfsDebugForceSynchronous) )
    {
      LOBYTE(v2) = (unsigned __int8)v2 | 0x40;
      BYTE1(v222) = (_BYTE)v2;
      *v15 |= 1u;
    }
  }
  v20 = (LARGE_INTEGER *)v248;
  if ( (*v15 & 0x20000) != 0
    && *((_QWORD *)v9 + 4) < (signed __int64)(*(_QWORD *)(v248 + 24) + *(unsigned int *)(v248 + 8)) )
  {
    *v15 &= ~0x20000u;
    v20[3].QuadPart = -1LL;
  }
  v21 = v20[3];
  FileOffset = v21;
  LowPart = v20[1].LowPart;
  BytesToWrite = LowPart;
  v250 = LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v21.QuadPart < LowPart && v21.QuadPart >= 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 2491313LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225485LL, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491314LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  *(_QWORD *)v235 = LowPart + v21.QuadPart;
  if ( !BytesToWrite )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 0LL, v6, 1);
    return 0LL;
  }
  v257 = v9 + 256;
  if ( !*((_QWORD *)v9 + 64) )
    goto LABEL_21;
  LODWORD(Exception) = 0;
  if ( (*v19 & 0x200040) != 0 )
  {
    if ( (v17 & 0x20) == 0 )
    {
      if ( *(_QWORD *)v243 )
      {
        v190 = *(_QWORD *)(*(_QWORD *)v243 + 80LL);
        if ( v190 )
        {
          if ( (*(_DWORD *)(v190 + 4) & 2) == 0 )
          {
            v191 = TxfSetupTransactionContextFromCcb((_DWORD)v4, (_DWORD)FileObject, 1, 0, (__int64)PostIrpRoutine);
            v21.QuadPart = 0LL;
            if ( v191 >= 0 )
              v191 = 0;
            LODWORD(Exception) = v191;
          }
        }
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreWriteReturn)(
      (LARGE_INTEGER)v21.QuadPart,
      v9,
      0LL,
      &v222);
    v167 = (int)Exception;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v192 = (int)Exception < 0;
      if ( !(_DWORD)Exception )
      {
LABEL_878:
        v170 = 0;
LABEL_882:
        LOBYTE(v170) = !v192;
        LOBYTE(v172) = 1;
        v171 = Irp;
        goto LABEL_719;
      }
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491416LL);
    }
    v192 = v167 < 0;
    goto LABEL_878;
  }
  if ( *((_DWORD *)v9 + 60) != 128 )
    goto LABEL_21;
  v184 = 0;
  if ( (v17 & 0x20) == 0 )
  {
    NtfsAcquireExclusiveScbEx(v4, v9, 0LL);
    LOBYTE(v2) = (unsigned __int8)v2 | 2;
    BYTE1(v222) = (_BYTE)v2;
    v7 = 2;
    if ( *(_QWORD *)v243 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v243 + 80LL) )
      {
        v5 = TxfSetupTransactionContextFromCcb((_DWORD)v4, (_DWORD)FileObject, 1, 0, (__int64)PostIrpRoutine);
        LODWORD(Exception) = v5;
        if ( v5 >= 0 )
          v7 = 0;
      }
    }
    goto LABEL_788;
  }
  if ( *((_QWORD *)v9 + 2)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)v247 + 104LL))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v247 + 96LL) + 64LL)) )
  {
    if ( !*((_BYTE *)v9 + 444) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v236 + 4LL) & 0x20000000) == 0 )
      {
        LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceSharedStarveExclusive(v194, (__int64)v9, 0) << 6)) & 0x40 ^ v17;
        LOBYTE(v222) = v17;
        if ( (v17 & 0x40) != 0 )
        {
          v195 = *(unsigned int *)(*(_QWORD *)v236 + 4LL);
          if ( *((_BYTE *)v9 + 444) != 0
            || (v195 & 0x20000000) != 0
            || (v195 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)v236) )
          {
            NtfsReleasePagingResourcePriv(v195, (__int64)v9);
            LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceExclusive(v196, (__int64)v9, 0) << 6)) & 0x40 ^ v17 | 0x10;
            LOBYTE(v222) = v17;
          }
        }
        v184 = 0;
LABEL_898:
        if ( (v17 & 0x40) == 0 )
        {
          LOBYTE(v222) = v17 & 0xEF;
          *((_QWORD *)Irp + 7) = 0LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491535LL);
          NtfsPreWriteReturn(v195, LazyWriteContext, 0LL, &v222);
          v198 = Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225556LL, 2491538LL);
          LOBYTE(v197) = 1;
          NtfsExtendedCompleteRequestInternal(v198, Irp, 3221225556LL, v197, 0);
          return 3221225556LL;
        }
        goto LABEL_786;
      }
      v184 = 0;
    }
    LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceExclusive(v194, (__int64)v9, 0) << 6)) & 0x40 ^ v17 | 0x10;
    LOBYTE(v222) = v17;
    goto LABEL_898;
  }
LABEL_786:
  v185 = *((_QWORD *)v9 + 34) + 16LL;
  if ( *((_QWORD *)FileObject + 5) == v185 )
  {
    v7 = TxfSetupTransactionContextFromFcb(v4, *(_QWORD *)v236, v9, &v4[45]);
  }
  else
  {
    LODWORD(Exception) = 0;
    v184 = 1;
  }
LABEL_788:
  if ( v4[2].HighPart )
    NtfsCheckpointCurrentTransaction(v4);
  if ( (v17 & 0x20) == 0
    && !v184
    && (v4[49].HighPart & 0x80008) == 0
    && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, v9, *(_QWORD *)v243) )
  {
    v185 = 0LL;
    *((_QWORD *)Irp + 7) = 0LL;
    v5 = -1072103423;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491586LL);
    LODWORD(Exception) = -1072103423;
    v184 = 1;
    v2 = (_QWORD *)BYTE1(v222);
    v17 = (unsigned __int8)v222;
    v9 = LazyWriteContext;
    v4 = (LARGE_INTEGER *)Context;
  }
  if ( ((unsigned __int8)v2 & 2) != 0 )
  {
    NtfsReleaseExclusiveFcbList(v4);
    LOBYTE(v2) = (unsigned __int8)v2 & 0xFD;
    BYTE1(v222) = (_BYTE)v2;
  }
  if ( v5 < 0 || v184 )
  {
    NtfsPreWriteReturn(v185, v9, 0LL, &v222);
    v167 = (int)Exception;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_880;
    v192 = (int)Exception < 0;
    if ( !(_DWORD)Exception )
      goto LABEL_881;
    v193 = 2491601LL;
LABEL_879:
    NtfsStatusTraceAndDebugInternal(Context, (unsigned int)v167, v193);
LABEL_880:
    v192 = v167 < 0;
LABEL_881:
    v170 = 0;
    goto LABEL_882;
  }
  if ( v7 && (v7 & 0xC) != 4 )
  {
    if ( (v7 & 1) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 0LL, v6, 1);
      NtfsPreWriteReturn(v199, LazyWriteContext, 0LL, &v222);
      return 0LL;
    }
  }
  else
  {
    LOBYTE(LowPart) = 1;
    v246 = TxfCurrentWritableVersion(*v257, 0LL, LowPart);
    LOBYTE(v2) = (unsigned __int8)v2 | 0x10;
    BYTE1(v222) = (_BYTE)v2;
  }
  v15 = *(unsigned int **)v233;
LABEL_21:
  *(_QWORD *)v237 = v9 + 222;
  if ( *((_BYTE *)v9 + 444) || ((unsigned __int8)v2 & 0x10) != 0 )
  {
    LOBYTE(v2) = (unsigned __int8)v2 | 0x40;
    BYTE1(v222) = (_BYTE)v2;
    *v15 |= 1u;
  }
  v23 = ((unsigned __int8)v2 & 0x10) != 0;
  if ( ((unsigned __int8)v2 & 0x10) != 0 && (v4->HighPart & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 296LL) + 24LL) + 312LL));
    v2 = (_QWORD *)BYTE1(v222);
    v17 = (unsigned __int8)v222;
    v9 = LazyWriteContext;
    v4 = (LARGE_INTEGER *)Context;
  }
  if ( (((*v15 & 8) == 0) & (unsigned __int8)~((unsigned __int8)v17 >> 1)) != 0
    && !CcCanIWrite(FileObject, BytesToWrite, (*v15 & 0x41) == 1, (v4->HighPart & 8) != 0) )
  {
    v200 = BYTE4(v4->QuadPart) >> 3;
    LOBYTE(v24) = 1;
    NtfsPrePostIrpInternal((_DWORD)v4, (_DWORD)Irp, v24, 0, 1);
    v4->HighPart |= 8u;
    v201 = v200 & 1;
    if ( !v201 && *(_QWORD *)(*(_QWORD *)v239 + 8424LL) )
      v4[56] = KeQueryPerformanceCounter(0LL);
    if ( v23 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v247 + 296LL) + 24LL) + 312LL));
      v9 = LazyWriteContext;
      v4 = (LARGE_INTEGER *)Context;
    }
    CcDeferWrite(FileObject, NtfsAddToWorkque, v4, Irp, BytesToWrite, v201);
    NtfsPreWriteReturn(v202, v9, v246, &v222);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491784LL);
    return 259LL;
  }
  v25 = (PFILE_OBJECT)(unsigned __int8)v17;
  LOBYTE(v25) = (v17 & 0x20) != 0;
  v26 = *(unsigned int **)v233;
  v27 = **(_DWORD **)v233 & 1;
  if ( (**(_DWORD **)v233 & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(v4[21].QuadPart + 32) )
      NtfsCleanupAlignedMdlContext();
    v26 = *(unsigned int **)v233;
  }
  v28 = (void **)&v4[21];
  *(_QWORD *)v242 = v4 + 21;
  if ( v4[21].QuadPart )
  {
    if ( (*v26 & 0x10) != 0 )
    {
      v33 = *(void ***)v242;
      goto LABEL_36;
    }
    v28 = *(void ***)v242;
  }
  if ( v27 && (v17 & 0x20) != 0 )
  {
    *v28 = v270;
    v34 = *v26 & 0x7FFFFFEF | 0x80000000;
    v33 = *(void ***)v242;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v30 = (_SLIST_ENTRY *)LockArray_high;
    v31 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v31 + 20);
    v32 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v31);
    if ( v32
      || (++*(_DWORD *)(v31 + 24),
          (v32 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v31 + 48))(
                                 *(unsigned int *)(v31 + 36),
                                 *(unsigned int *)(v31 + 44),
                                 *(unsigned int *)(v31 + 40))) != 0LL) )
    {
      v32->Next = v30;
      v32 = (PSLIST_ENTRY)((char *)v32 + 8);
    }
    v33 = *(void ***)v242;
    **(_QWORD **)v242 = v32;
    v26 = *(unsigned int **)v233;
    v34 = **(_DWORD **)v233 & 0x7FFFFFEF | 0x10;
    v2 = (_QWORD *)BYTE1(v222);
    v17 = (unsigned __int8)v222;
    v9 = LazyWriteContext;
    v4 = (LARGE_INTEGER *)Context;
  }
  *v26 = v34;
LABEL_36:
  memset(*v33, 0, 0x50uLL);
  if ( (**(_DWORD **)v233 & 0x10) != 0 )
    *(_DWORD *)*v33 |= 1u;
  if ( (_BYTE)v25 )
    *(_DWORD *)*v33 |= 2u;
  KeInitializeEvent((PRKEVENT)((char *)*v33 + 8), NotificationEvent, 0);
  if ( *(_QWORD *)(*(_QWORD *)v239 + 8424LL) )
  {
    if ( (v4->HighPart & 8) == 0 || (PerformanceCounter = v4[56], PerformanceCounter.QuadPart <= 0) )
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *((LARGE_INTEGER *)*v33 + 9) = PerformanceCounter;
    v37 = 0;
    v260 = 0;
    HIBYTE(v260) = (((((unsigned __int8)v2 & 0x40) != 0) ^ (2 * ((**(_BYTE **)v233 & 8) != 0))) & 2 ^ (((unsigned __int8)v2 & 0x40) != 0)) & 0xF3 | ((unsigned __int8)v17 >> 2) & 8 | (4 * ((v17 & 0x22) == 0));
    v35 = **(_QWORD **)v242;
    ***(_DWORD ***)v242 |= v260;
  }
  else
  {
    v37 = 0;
  }
  v38 = v238;
  if ( v238 == 4 )
  {
    if ( (*(_DWORD *)(v262 + 4) & 2) != 0 || (v35 = v248, (*(_BYTE *)(v248 + 2) & 0x10) != 0) )
    {
      v203 = FileOffset;
    }
    else
    {
      v203 = FileOffset;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *((_QWORD *)v9 + 4)
        && *(__int64 *)v235 > (unsigned int)(16 * *(_DWORD *)(*(_QWORD *)v239 + 348LL)) )
      {
        NtfsPreWriteReturn(v248, v9, v246, &v222);
        v205 = Context;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225506LL, 2491863LL);
        LOBYTE(v204) = 1;
        NtfsExtendedCompleteRequestInternal(v205, Irp, 3221225506LL, v204, 0);
        return 3221225506LL;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)v243 + 4LL) & 0x100) == 0 )
    {
      if ( v203.QuadPart < 0 || (v206 = *((_QWORD *)v9 + 4), v206 <= v203.QuadPart) )
      {
        NtfsPreWriteReturn(v35, v9, v246, &v222);
        LOBYTE(v207) = 1;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 0LL, v207, 1);
        return 0LL;
      }
      if ( v206 < *(__int64 *)v235 )
        BytesToWrite = v206 - v203.LowPart;
    }
    if ( ((unsigned __int8)v2 & 0x40) == 0 )
      NtfsSetIoContextAsync(v4, 0LL, BytesToWrite, 0LL);
    *((_DWORD *)v253 + 20) |= 0x1000u;
    v208 = NtfsVolumeDasdIo((_DWORD)v4, (_DWORD)Irp, (_DWORD)v9, v243[0], FileOffset.QuadPart, BytesToWrite);
    v187 = v208;
    LODWORD(Exception) = v208;
    if ( ((unsigned __int8)v2 & 8) != 0 && !(_BYTE)v25 && v208 >= 0 )
      *((_QWORD *)FileObject + 13) = *((_QWORD *)Irp + 7) + FileOffset.QuadPart;
    NtfsPreWriteReturn(v209, v9, v246, &v222);
    if ( ((unsigned __int8)v2 & 0x40) == 0 )
      return v187;
    v167 = (int)Exception;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_880;
    v192 = (int)Exception < 0;
    if ( !(_DWORD)Exception )
      goto LABEL_881;
    v193 = 2491948LL;
    goto LABEL_879;
  }
  if ( !(_BYTE)v25 )
    goto LABEL_60;
  if ( (**(_DWORD **)v244 & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(*(_QWORD *)v239 + 1960LL);
    *(_QWORD *)v235 = FileOffset.QuadPart + *(unsigned int *)(v248 + 8);
  }
  v39 = *(_QWORD *)(*(_QWORD *)v239 + 816LL) + 576LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v9 = LazyWriteContext;
  if ( (*(_DWORD *)(*(_QWORD *)v236 + 4LL) & 0x100) != 0 )
  {
    v41 = v250;
    if ( LazyWriteContext == *(PVOID *)(*(_QWORD *)v239 + 64LL) )
    {
      ++*(_QWORD *)(v39 + 432);
      *(_QWORD *)(v39 + 440) += v41;
    }
    else
    {
      ++*(_QWORD *)(v39 + 80);
      *(_QWORD *)(v39 + 88) += v41;
    }
    if ( v9 == *(_WORD **)(*(_QWORD *)v239 + 48LL) )
    {
      ++*(_QWORD *)(v39 + 128);
      *(_QWORD *)(v39 + 136) += v41;
      v174 = *(__int64 **)v240;
      v4 = (LARGE_INTEGER *)Context;
      if ( Context == **(PVOID **)v240 )
      {
        ++*(_DWORD *)(v39 + 164);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v240 + 160LL) )
      {
        ++*(_DWORD *)(v39 + 160);
      }
      else
      {
        ++*(_DWORD *)(v39 + 168);
        v178 = *(_BYTE *)(*v174 + 24);
        if ( v178 <= 9u )
        {
          if ( v178 )
          {
            switch ( v178 )
            {
              case 4u:
                ++*(_DWORD *)(v39 + 144);
                break;
              case 6u:
                ++*(_DWORD *)(v39 + 152);
                break;
              case 9u:
                ++*(_DWORD *)(v39 + 156);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v39 + 148);
          }
        }
      }
      goto LABEL_59;
    }
    if ( v9 == *(_WORD **)(*(_QWORD *)v239 + 56LL) )
    {
      ++*(_QWORD *)(v39 + 176);
      *(_QWORD *)(v39 + 184) += v41;
      v182 = *(_QWORD *)v240;
      v4 = (LARGE_INTEGER *)Context;
      if ( Context == **(PVOID **)v240 )
      {
        ++*(_DWORD *)(v39 + 212);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v240 + 160LL) )
      {
        ++*(_DWORD *)(v39 + 208);
      }
      else
      {
        ++*(_DWORD *)(v39 + 216);
        v183 = *(_BYTE *)(*(_QWORD *)v182 + 24LL);
        if ( v183 == 4 )
        {
          ++*(_DWORD *)(v39 + 192);
        }
        else if ( v183 )
        {
          if ( v183 == 6 )
          {
            ++*(_DWORD *)(v39 + 200);
          }
          else if ( v183 == 9 )
          {
            ++*(_DWORD *)(v39 + 204);
          }
        }
        else
        {
          ++*(_DWORD *)(v39 + 196);
        }
      }
      goto LABEL_59;
    }
    if ( v9 == *(_WORD **)(*(_QWORD *)v239 + 32LL) )
    {
      ++*(_QWORD *)(v39 + 240);
      *(_QWORD *)(v39 + 248) += v41;
    }
    else
    {
      if ( v9 == *(_WORD **)(*(_QWORD *)v239 + 72LL) )
      {
        ++*(_QWORD *)(v39 + 272);
        *(_QWORD *)(v39 + 280) += v41;
        v175 = *(_QWORD *)v240;
        v4 = (LARGE_INTEGER *)Context;
        if ( Context == **(PVOID **)v240 )
        {
          ++*(_DWORD *)(v39 + 292);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v240 + 160LL) )
        {
          ++*(_DWORD *)(v39 + 288);
        }
        else
        {
          ++*(_DWORD *)(v39 + 296);
          v180 = *(_BYTE *)(*(_QWORD *)v175 + 24LL);
          if ( v180 <= 9u )
          {
            if ( v180 )
            {
              switch ( v180 )
              {
                case 4u:
                  ++*(_DWORD *)(v39 + 300);
                  break;
                case 6u:
                  ++*(_DWORD *)(v39 + 308);
                  break;
                case 9u:
                  ++*(_DWORD *)(v39 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v39 + 304);
            }
          }
        }
        goto LABEL_59;
      }
      if ( v9 == *(_WORD **)(*(_QWORD *)v239 + 192LL) )
      {
        ++*(_QWORD *)(v39 + 336);
        *(_QWORD *)(v39 + 344) += v41;
        v179 = *(_QWORD *)v240;
        v4 = (LARGE_INTEGER *)Context;
        if ( Context == **(PVOID **)v240 )
        {
          ++*(_DWORD *)(v39 + 356);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v240 + 160LL) )
        {
          ++*(_DWORD *)(v39 + 352);
        }
        else
        {
          ++*(_DWORD *)(v39 + 360);
          v181 = *(_BYTE *)(*(_QWORD *)v179 + 24LL);
          if ( v181 <= 9u )
          {
            if ( v181 )
            {
              switch ( v181 )
              {
                case 4u:
                  ++*(_DWORD *)(v39 + 364);
                  break;
                case 6u:
                  ++*(_DWORD *)(v39 + 372);
                  break;
                case 9u:
                  ++*(_DWORD *)(v39 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v39 + 368);
            }
          }
        }
        goto LABEL_59;
      }
    }
    v4 = (LARGE_INTEGER *)Context;
LABEL_59:
    v17 = (unsigned __int8)v222;
    v2 = (_QWORD *)BYTE1(v222);
    goto LABEL_60;
  }
  v40 = v250;
  v2 = (_QWORD *)BYTE1(v222);
  v17 = (unsigned __int8)v222;
  v4 = (LARGE_INTEGER *)Context;
  if ( *((_DWORD *)LazyWriteContext + 60) == 128 )
  {
    ++*(_QWORD *)(v39 + 32);
    *(_QWORD *)(v39 + 40) += v40;
  }
  else
  {
    ++*(_QWORD *)(v39 + 400);
    *(_QWORD *)(v39 + 408) += v40;
  }
LABEL_60:
  if ( (v17 & 0x22) != 2 )
    *((_DWORD *)v9 + 52) = 0;
  LODWORD(Exception) = 0;
  if ( (_BYTE)v25 )
  {
    if ( *(_QWORD *)v243 && (*(_DWORD *)(*(_QWORD *)v243 + 8LL) & 0x2000) != 0 )
      v4[29].LowPart = *(_DWORD *)(*(_QWORD *)v243 + 100LL);
    if ( v4 == **(LARGE_INTEGER ***)v240 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v247 + 96LL) + 64LL))
        || *((_QWORD *)v9 + 2) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)v247 + 104LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
      }
    }
    else if ( (*(_DWORD *)(**(_QWORD **)v240 + 8LL) & 8) != 0 )
    {
      if ( (**(_DWORD **)v244 & 0x20) == 0 )
      {
        v117 = *(unsigned int **)v233;
        **(_DWORD **)v233 |= 8u;
        v118 = *(void ***)v242;
        *(_BYTE *)(**(_QWORD **)v242 + 3LL) |= 2u;
        goto LABEL_414;
      }
      if ( (dword_1C0073F50 & 0x200000) != 0 )
      {
        v117 = *(unsigned int **)v233;
        **(_DWORD **)v233 |= 8u;
        v118 = *(void ***)v242;
        *(_BYTE *)(**(_QWORD **)v242 + 3LL) |= 2u;
        goto LABEL_414;
      }
    }
    v117 = *(unsigned int **)v233;
    v118 = *(void ***)v242;
LABEL_414:
    if ( !*((_QWORD *)v9 + 2)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)v247 + 104LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v247 + 96LL) + 64LL)) )
    {
      v119 = *(_WORD **)v237;
      goto LABEL_417;
    }
    if ( !**(_BYTE **)v237 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v236 + 4LL) & 0x20000000) == 0 )
      {
        LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceSharedStarveExclusive(v134, (__int64)v9, 0) << 6)) & 0x40 ^ v17;
        LOBYTE(v222) = v17;
        v119 = *(_WORD **)v237;
        if ( (v17 & 0x40) != 0 )
        {
          v136 = *(_DWORD *)(*(_QWORD *)v236 + 4LL);
          LOBYTE(v135) = **(_BYTE **)v237 == 0;
          if ( ((unsigned __int8)v135 & ((v136 & 0x20000000) == 0)) == 0 )
            goto LABEL_538;
          if ( (v136 & 0x10000000) == 0 )
          {
            if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)v236) )
            {
LABEL_541:
              v119 = *(_WORD **)v237;
              goto LABEL_542;
            }
LABEL_538:
            NtfsReleasePagingResourcePriv(v135, (__int64)v9);
            LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceExclusive(v137, (__int64)v9, 0) << 6)) & 0x40 ^ v17 | 0x10;
            LOBYTE(v222) = v17;
            goto LABEL_541;
          }
        }
LABEL_542:
        v117 = *(unsigned int **)v233;
LABEL_543:
        if ( (v17 & 0x40) == 0 )
        {
          LOBYTE(v222) = v17 & 0xEF;
          if ( !(_BYTE)NtfsStatusDebugFlags )
          {
LABEL_688:
            LODWORD(Exception) = -1073741740;
            goto LABEL_689;
          }
          v138 = 3221225556LL;
          v139 = 0LL;
          v140 = 2492666LL;
LABEL_687:
          NtfsStatusTraceAndDebugInternal(v139, v138, v140);
          goto LABEL_688;
        }
LABEL_417:
        v120 = **(_DWORD **)v244;
        if ( (**(_DWORD **)v244 & 0x40) != 0 )
        {
          LOBYTE(v7) = (_BYTE)Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492676LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073741533, 0, 0, 2492676LL);
LABEL_480:
          if ( v126.QuadPart < v2[4] && v111 > (__int64)((v128 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
            FsRtlReleaseHeaderMutex(v17);
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_688;
            v138 = 3221225556LL;
            v139 = 0LL;
            v140 = 2492929LL;
            goto LABEL_687;
          }
          goto LABEL_388;
        }
        if ( (v120 & 0x10000) != 0 )
        {
          v37 = -1073741202;
        }
        else if ( (v120 & 0x1000000) != 0 )
        {
          v37 = -1073741816;
        }
        LODWORD(Exception) = v37;
        if ( v37 < 0 )
        {
          LOBYTE(v7) = (_BYTE)Exception;
          v9 = Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492683LL);
          NtfsRaiseStatusInternal((_DWORD)Context, (_DWORD)Exception, 0, 0, 2492683LL);
        }
        else
        {
          if ( *((_DWORD *)v9 + 60) != 128 )
            goto LABEL_426;
          if ( !(unsigned __int8)*v119 || (unsigned __int8)*v119 == 1 )
          {
            v121 = 1;
            goto LABEL_425;
          }
        }
        v121 = 0;
LABEL_425:
        if ( !v121 )
        {
          LOBYTE(v7) = (_BYTE)Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492689LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 2492689LL);
LABEL_554:
          if ( *(_BYTE *)v119 )
          {
            LOBYTE(v2) = (unsigned __int8)v2 | 0x40;
            BYTE1(v222) = (_BYTE)v2;
            *v117 |= 1u;
            *((_BYTE *)*v118 + 3) |= 1u;
          }
LABEL_427:
          v122 = *(_QWORD *)v240;
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            *v117 |= 0x800u;
            *v117 &= ~8u;
            *((_BYTE *)*v118 + 3) &= ~2u;
            v125 = *(int **)v244;
            if ( (**(_DWORD **)v244 & 0x100) != 0 )
              *((_DWORD *)v253 + 20) |= 0x8000u;
            else
              *((_DWORD *)v253 + 20) &= ~0x8000u;
          }
          else
          {
            v123 = *(_DWORD *)(**(_QWORD **)v240 + 4LL);
            if ( (v123 & 2) != 0 )
            {
              v124 = (unsigned __int8)v2 | 1;
            }
            else
            {
              *(_DWORD *)(**(_QWORD **)v240 + 4LL) = v123 | 2;
              v124 = (unsigned __int8)v2 | 4;
            }
            BYTE1(v222) = v124;
            v125 = *(int **)v244;
            if ( (*(_DWORD *)(*(_QWORD *)v122 + 4LL) & 0x1000000) != 0 )
              LOBYTE(v222) = v17 | 4;
          }
          v17 = (unsigned __int64)(v9 + 52);
          FsRtlAcquireHeaderMutex(v9 + 52);
          _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
          v126 = FileOffset;
          LOBYTE(v118) = BYTE1(v222) & 1;
          if ( (v222 & 0x100) != 0 )
          {
            v2 = LazyWriteContext;
          }
          else
          {
            v127 = *v125;
            v2 = LazyWriteContext;
            if ( (v127 & 0x20) == 0 && v250 + FileOffset.QuadPart > *((_QWORD *)LazyWriteContext + 5) )
            {
              v130 = (v222 & 8) != 0 || (v222 & 4) == 0 && Context != *(PVOID *)v122;
              LODWORD(Exception) = NtfsGetIoAtEof(
                                     (__int64)Context,
                                     (__int64)LazyWriteContext,
                                     FileOffset.QuadPart,
                                     v250,
                                     v130,
                                     v223);
              if ( (int)Exception < 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
                FsRtlReleaseHeaderMutex(v9 + 52);
                LOBYTE(v17) = v222;
                if ( (v222 & 4) == 0 )
                {
LABEL_472:
                  LOBYTE(v2) = BYTE1(v222);
                  v4 = (LARGE_INTEGER *)Context;
                  v9 = LazyWriteContext;
                  goto LABEL_145;
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 2492868LL);
                LODWORD(Exception) = -1073741245;
LABEL_689:
                LOBYTE(v17) = v222;
                goto LABEL_472;
              }
              v126 = FileOffset;
            }
            if ( (*v117 & 0x800) != 0 )
            {
              v128 = v2[5];
              v129 = -*(_DWORD *)(*(_QWORD *)v239 + 360LL) & (unsigned __int64)(v128
                                                                              + *(_DWORD *)(*(_QWORD *)v239 + 360LL)
                                                                              - 1);
              if ( (*((_BYTE *)v2 + 4) & 0x20) != 0 && (v2[23] & 0x40000) != 0 )
              {
                v111 = *(_QWORD *)v235;
                if ( *(__int64 *)v235 > v128 )
                  goto LABEL_480;
              }
              else
              {
                if ( v126.QuadPart >= v128 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)Context + 3) & 0x100000) == 0 )
                  {
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      11LL,
                      v128,
                      (LARGE_INTEGER)v126.QuadPart,
                      v128,
                      v2);
                  }
                  v223[0] = 0;
                  *((_QWORD *)Irp + 7) = 0LL;
                  goto LABEL_568;
                }
                v111 = *(_QWORD *)v235;
                if ( *(__int64 *)v235 > v129 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)Context + 3) & 0x100000) == 0 )
                  {
                    WPP_SF_xxP(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, WPP_GLOBAL_Control, *(_QWORD *)v235, v129, v2);
                    v126 = FileOffset;
                  }
                  v111 = v129;
                  *(_QWORD *)v235 = v129;
                  BytesToWrite = v129 - v126.LowPart;
                }
              }
LABEL_388:
              v252 = (LARGE_INTEGER *)(v2 + 3);
              v112 = v2[3];
              if ( v111 <= v112 )
                goto LABEL_389;
              if ( v126.QuadPart < v112 )
              {
                BytesToWrite = v112 - v126.LowPart;
                v111 = v112;
                *(_QWORD *)v235 = v112;
LABEL_389:
                v113 = v2 + 4;
                v252 = (LARGE_INTEGER *)v113;
                v114 = *(_QWORD *)v240;
                if ( (_BYTE)v118 )
                {
                  v116 = **(_QWORD **)v240;
                  if ( (*(_DWORD *)(**(_QWORD **)v240 + 4LL) & 2) != 0 )
                  {
                    if ( *(_QWORD *)(v116 + 184) )
                    {
                      v113 = *(signed __int64 **)(v116 + 184);
                      v252 = (LARGE_INTEGER *)v113;
                    }
                  }
                }
                v115.QuadPart = *v113;
                if ( v111 > *v113 )
                {
                  if ( v115.QuadPart > v126.QuadPart )
                    LODWORD(v245) = v115.LowPart - v126.LowPart;
                  LOBYTE(v222) = v222 | 0x80;
                }
                _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
                FsRtlReleaseHeaderMutex(v17);
                v9 = LazyWriteContext;
                LOBYTE(v45) = (*((_BYTE *)LazyWriteContext + 4) >> 5) & ((*((_DWORD *)LazyWriteContext + 46) & 0x40000) != 0);
                if ( !(_BYTE)v45
                  || (v45 = *(unsigned int *)(*(_QWORD *)v247 + 4LL), (v45 & 0x20100) != 0)
                  || (!*v257 || (v7 & 2) != 0)
                  && (v45 = *(_QWORD *)(*(_QWORD *)v236 + 296LL)) != 0
                  && *(_QWORD *)(v45 + 24)
                  || (*(_DWORD *)(*(_QWORD *)v114 + 4LL) & 4) != 0
                  && *((_QWORD *)Irp + 1)
                  && (unsigned int)MmMdlPagesAreZero() )
                {
                  v4 = (LARGE_INTEGER *)Context;
                }
                else
                {
                  v4 = (LARGE_INTEGER *)Context;
                  NtfsPostUsnChangeWithOverrideOption(
                    (_DWORD)Context,
                    (_DWORD)v9,
                    1,
                    0,
                    FileOffset.QuadPart,
                    BytesToWrite,
                    0LL);
                }
                LOBYTE(v17) = v222;
                LOBYTE(v2) = BYTE1(v222);
                goto LABEL_77;
              }
              *((_QWORD *)Irp + 7) = 0LL;
              *(_QWORD *)v235 = v2[3];
              v223[0] = 0;
LABEL_568:
              _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
              FsRtlReleaseHeaderMutex(v17);
              goto LABEL_268;
            }
          }
          v111 = *(_QWORD *)v235;
          goto LABEL_388;
        }
LABEL_426:
        if ( ((unsigned __int8)v2 & 0x40) != 0 || !*((_DWORD *)v9 + 109) )
          goto LABEL_427;
        goto LABEL_554;
      }
      v117 = *(unsigned int **)v233;
    }
    LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceExclusive(v134, (__int64)v9, 0) << 6)) & 0x40 ^ v17 | 0x10;
    LOBYTE(v222) = v17;
    v119 = *(_WORD **)v237;
    goto LABEL_543;
  }
  if ( *(_QWORD *)v243 )
    v4[29].LowPart = *(_DWORD *)(*(_QWORD *)v243 + 100LL);
  if ( (v17 & 0x40) != 0 )
  {
    v97 = *(_WORD **)v237;
    goto LABEL_303;
  }
  v93 = 1;
  if ( ((unsigned __int8)v2 & 0x40) == 0 )
  {
    if ( ((unsigned __int8)v2 & 8) != 0
      || (v17 & 2) == 0
      || (IoPriorityHint = IoGetIoPriorityHint(Irp), v38 = v238, IoPriorityHint >= IoPriorityNormal) )
    {
      v93 = 0;
    }
  }
  LOBYTE(v2) = (unsigned __int8)v2 & 0x7F | ((_BYTE)v93 << 7);
  BYTE1(v222) = (_BYTE)v2;
  LOBYTE(v93) = **(_BYTE **)v237 == 0;
  if ( ((unsigned __int8)v93 & ((**(_DWORD **)v233 & 0x100) == 0)) == 0
    || v38 != 5
    && (v17 & 2) != 0
    && ((unsigned __int8)v2 & 0x10) == 0
    && (v93 = *((_QWORD *)FileObject + 5), *(_QWORD *)v93)
    || ((v17 & 2) == 0 || ((unsigned __int8)v2 & 0x10) != 0)
    && (v93 = *((_QWORD *)FileObject + 5), !*(_QWORD *)(v93 + 8))
    || (v17 & 2) != 0 && ((unsigned __int8)v2 & 0x10) != 0 && !*((_QWORD *)v9 + 33)
    || (v25 = *(PFILE_OBJECT *)v236, (*(_DWORD *)(*(_QWORD *)v236 + 4LL) & 0x20000000) != 0) )
  {
    LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceExclusive(v93, (__int64)v9, (unsigned __int8)v2 >> 7) << 6)) & 0x40 ^ v17 | 0x10;
    LOBYTE(v222) = v17;
    v97 = *(_WORD **)v237;
    v38 = v238;
  }
  else
  {
    v94 = (unsigned __int8)v2 >> 7;
    v95 = 0LL;
    if ( *v9 == 1794 )
    {
      v95 = (PERESOURCE *)v9;
    }
    else if ( *((_QWORD *)v9 + 2) )
    {
      v95 = *(PERESOURCE **)v247;
    }
    LOBYTE(v17) = (v17 ^ (ExAcquireResourceSharedLite(v95[13], v94) << 6)) & 0x40 ^ v17;
    LOBYTE(v222) = v17;
    v97 = *(_WORD **)v237;
    if ( **(_BYTE **)v237 )
      goto LABEL_487;
    v38 = v238;
    if ( v238 != 5 && (v17 & 2) != 0 && ((unsigned __int8)v2 & 0x10) == 0 )
    {
      v96 = (_QWORD *)*((_QWORD *)FileObject + 5);
      if ( *v96 )
        goto LABEL_487;
    }
    if ( (v17 & 2) == 0 || ((unsigned __int8)v2 & 0x10) != 0 )
    {
      v96 = (_QWORD *)*((_QWORD *)FileObject + 5);
      if ( !v96[1] )
        goto LABEL_487;
    }
    if ( (v17 & 2) != 0 && ((unsigned __int8)v2 & 0x10) != 0 && !*((_QWORD *)v9 + 33) )
      goto LABEL_487;
    v98 = *(_DWORD *)(*(_QWORD *)v236 + 4LL);
    if ( (v98 & 0x20000000) != 0 )
      goto LABEL_487;
    if ( (((unsigned __int8)v17 >> 6) & ((v98 & 0x10000000) == 0)) == 0 )
      goto LABEL_302;
    if ( (unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)v236) )
    {
LABEL_487:
      if ( (v17 & 0x40) != 0 )
      {
        NtfsReleasePagingResourcePriv((__int64)v96, (__int64)v9);
        LOBYTE(v17) = v17 & 0xBF;
        LOBYTE(v222) = v17;
      }
      LOBYTE(v17) = (v17 ^ (NtfsAcquirePagingResourceExclusive((__int64)v96, (__int64)v9, v94) << 6)) & 0x40 ^ v17 | 0x10;
      LOBYTE(v222) = v17;
    }
    v38 = v238;
    v97 = *(_WORD **)v237;
  }
LABEL_302:
  if ( (v17 & 0x40) == 0 )
  {
    LOBYTE(v17) = v17 & 0xEF;
    LOBYTE(v222) = v17;
    LOBYTE(v7) = (_BYTE)Context;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2492116LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 2492116LL);
    goto LABEL_382;
  }
LABEL_303:
  if ( *((_DWORD *)v9 + 60) == 128 && (unsigned __int8)*v97 && (unsigned __int8)*v97 != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492123LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 2492123LL);
    goto LABEL_494;
  }
  v43 = *(int **)v244;
  if ( (**(_DWORD **)v244 & 0x4000000) != 0 )
  {
LABEL_494:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2492141LL);
    LODWORD(Exception) = -1073741431;
    goto LABEL_689;
  }
  v100 = (v17 & 2) != 0;
  LOBYTE(v230) = v100;
  if ( (v17 & 2) != 0 && ((unsigned __int8)v2 & 0x10) == 0 )
  {
    v106 = **(_QWORD **)v240;
    if ( v4 != **(LARGE_INTEGER ***)v240 )
    {
      if ( (*v97 & 0x4000) != 0 && *(_BYTE *)(v106 + 24) == 13 )
      {
        v131 = *(_QWORD *)(v106 + 72);
        v97 = *(_WORD **)v237;
        if ( v131 )
        {
          v269 = *(_QWORD *)(v131 + 184);
          v132 = v251;
          if ( *(_DWORD *)(v269 + 24) == 590047 )
            v132 = 2;
          v251 = v132;
          v100 = v230;
        }
      }
      else
      {
        v97 = *(_WORD **)v237;
      }
    }
    if ( v38 != 5 )
    {
      if ( **((_QWORD **)FileObject + 5) && !*(_BYTE *)v97 )
      {
        if ( *((_DWORD *)v9 + 50) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 2492216LL);
          LODWORD(Exception) = -1073740747;
          goto LABEL_689;
        }
        LODWORD(Exception) = NtfsCacheCoherencyFlush(
                               (_DWORD)v4,
                               v106,
                               (_DWORD)v9,
                               FileOffset.LowPart,
                               v250,
                               1,
                               *((_DWORD *)v9 + 51) == 0);
        if ( (int)Exception < 0 )
          goto LABEL_145;
        v25 = FileObject;
        if ( *((_QWORD *)FileObject + 6) )
          CcUninitializeCacheMap(FileObject, 0LL, 0LL);
        v43 = *(int **)v244;
      }
      v100 = v230;
    }
  }
  if ( *(_QWORD *)v243 && (*(_DWORD *)(*(_QWORD *)v243 + 4LL) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 2492280LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 2492280LL);
    goto LABEL_510;
  }
  v101 = *v43;
  if ( (*v43 & 0x40) != 0 )
  {
LABEL_510:
    LOBYTE(v7) = (_BYTE)Context;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492289LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741533, 0, 0, 2492289LL);
    goto LABEL_513;
  }
  v25 = 0LL;
  if ( (v101 & 0x10000) == 0 )
  {
    if ( (v101 & 0x1000000) != 0 )
      v102 = 3221225480LL;
    else
      v102 = 0LL;
    goto LABEL_315;
  }
LABEL_513:
  v102 = 3221226094LL;
LABEL_315:
  LODWORD(Exception) = v102;
  if ( (int)v102 < 0 )
  {
    LOBYTE(v7) = (_BYTE)Exception;
    v9 = Context;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492296LL);
    NtfsRaiseStatusInternal((_DWORD)Context, (_DWORD)Exception, 0, 0, 2492296LL);
    goto LABEL_518;
  }
  if ( !**(_BYTE **)v237 && ((unsigned __int8)v2 & 0x10) == 0 || !v100 )
  {
    v102 = *(_QWORD *)v233;
    goto LABEL_319;
  }
LABEL_382:
  LOBYTE(v17) = v17 & 0xFD;
  LOBYTE(v222) = v17;
  v110 = *(void ***)v242;
  *(_BYTE *)(**(_QWORD **)v242 + 3LL) |= 4u;
  if ( !*((_QWORD *)v9 + 33) )
  {
    NtfsLockFsRtlHeader(v4, v9);
    NtfsCreateInternalAttributeStream(v4, v9, 0LL, 0LL, v25, v25);
    NtfsUnlockFsRtlHeader(v4, v9);
    v110 = *(void ***)v242;
  }
  v102 = *(_QWORD *)v233;
  if ( ((unsigned __int8)v2 & 0x10) == 0 )
  {
    FileObject = (PFILE_OBJECT)*((_QWORD *)v9 + 33);
    *((_DWORD *)FileObject + 20) |= 0x10u;
    *(_DWORD *)v102 |= 8u;
    *((_BYTE *)*v110 + 3) |= 2u;
    LODWORD(v25) = 0;
    goto LABEL_319;
  }
LABEL_518:
  *((_DWORD *)v253 + 20) &= ~0x10u;
  *(_DWORD *)v102 &= ~8u;
  *((_BYTE *)*v110 + 3) &= ~2u;
LABEL_319:
  if ( FileOffset.QuadPart < 0 )
  {
    v108 = v9 + 52;
    FsRtlAcquireHeaderMutex(v9 + 52);
    v109 = (volatile signed __int32 *)(v9 + 72);
    _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
    LOBYTE(v227) = 1;
    v9 = LazyWriteContext;
    v4 = (LARGE_INTEGER *)Context;
    do
      LODWORD(Exception) = NtfsGetIoAtEof((__int64)v4, (__int64)v9, *((_QWORD *)v9 + 4), v250, 1, v223);
    while ( !v223[0] );
    *(_DWORD *)v102 |= 0x20000u;
    *(_QWORD *)(v248 + 24) = *((_QWORD *)v9 + 4);
    FileOffset = *(LARGE_INTEGER *)(v9 + 16);
    *(_QWORD *)v235 = v250 + FileOffset.QuadPart;
    if ( v250 + FileOffset.QuadPart < FileOffset.QuadPart )
    {
      _InterlockedIncrement(v109);
      FsRtlReleaseHeaderMutex(v108);
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_522:
        LODWORD(Exception) = -1073741811;
        goto LABEL_689;
      }
      v133 = 2492416LL;
LABEL_521:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v133);
      goto LABEL_522;
    }
    LOBYTE(v2) = BYTE1(v222);
    LOBYTE(v17) = v222;
  }
  if ( *(__int64 *)v235 > *(_QWORD *)(*(_QWORD *)v266 + 7792LL) )
  {
    if ( (_BYTE)v227 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
      FsRtlReleaseHeaderMutex((char *)LazyWriteContext + 104);
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_522;
    v133 = 2492431LL;
    goto LABEL_521;
  }
  if ( (_BYTE)v227 )
  {
    v104 = *((_QWORD *)v9 + 5);
    v256 = v104;
    v254 = *(LARGE_INTEGER *)(v9 + 16);
    goto LABEL_328;
  }
  v249 = *((_DWORD *)v9 + 36);
  _InterlockedOr(v217, 0);
  LOBYTE(v2) = BYTE1(v222);
  LOBYTE(v17) = v222;
  v9 = LazyWriteContext;
  v103 = v249;
  v4 = (LARGE_INTEGER *)Context;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (v103 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v9 + 52);
        _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
        LOBYTE(v227) = 1;
        LOBYTE(v2) = BYTE1(v222);
        LOBYTE(v17) = v222;
        v9 = LazyWriteContext;
        v4 = (LARGE_INTEGER *)Context;
      }
      v104 = *((_QWORD *)v9 + 5);
      v256 = v104;
      v254 = *(LARGE_INTEGER *)(v9 + 16);
      if ( (_BYTE)v227 )
        break;
      _InterlockedOr(v217, 0);
      v9 = LazyWriteContext;
      if ( v249 == *((_DWORD *)LazyWriteContext + 36) )
      {
        LOBYTE(v2) = BYTE1(v222);
        LOBYTE(v17) = v222;
        v104 = v256;
        v4 = (LARGE_INTEGER *)Context;
        break;
      }
      v103 = 1;
      v249 = 1;
      LOBYTE(v2) = BYTE1(v222);
      LOBYTE(v17) = v222;
      v4 = (LARGE_INTEGER *)Context;
    }
LABEL_328:
    if ( (v4[1].LowPart & 0x20000) != 0 || *(__int64 *)v235 <= v104 )
      goto LABEL_69;
    if ( (_BYTE)v227 )
      break;
    v103 = 1;
    v249 = 1;
  }
  v105 = (unsigned int)v25;
  v255 = (unsigned int)v25;
  while ( v105 < 2 )
  {
    if ( *(_QWORD *)(v4[13].QuadPart + 8LL * v105 + 40) == *((_QWORD *)v9 + 21) )
      goto LABEL_530;
    v255 = ++v105;
  }
  if ( *(_WORD **)(v4[13].QuadPart + 56) == v9 )
  {
LABEL_530:
    v223[0] = 1;
LABEL_68:
    LODWORD(Exception) = (_DWORD)v25;
    goto LABEL_69;
  }
  LOBYTE(v43) = 1;
  v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))FsRtlGetIoAtEof)(
          v9 + 52,
          (LARGE_INTEGER)FileOffset.QuadPart,
          BytesToWrite,
          v43,
          v223);
  v44 = v42;
  if ( !v42 )
  {
    if ( v223[0] )
      v4[7].QuadPart = (LONGLONG)v9;
    goto LABEL_68;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v42, 3868212LL);
  LODWORD(Exception) = v44;
  LOBYTE(v2) = BYTE1(v222);
  LOBYTE(v17) = v222;
  v9 = LazyWriteContext;
  v4 = (LARGE_INTEGER *)Context;
LABEL_69:
  if ( *(__int64 *)v235 > v254.QuadPart )
    HIDWORD(v245) |= 2u;
  if ( FileOffset.QuadPart < v254.QuadPart )
    HIDWORD(v245) |= 1u;
  if ( (_BYTE)v227 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
    v9 = LazyWriteContext;
    FsRtlReleaseHeaderMutex((char *)LazyWriteContext + 104);
    LOBYTE(v2) = BYTE1(v222);
    LOBYTE(v17) = v222;
    v4 = (LARGE_INTEGER *)Context;
  }
  *(_QWORD *)v240 = v4 + 13;
  v45 = v4[13].QuadPart;
  v46 = *(_DWORD *)(v45 + 4);
  if ( (v46 & 2) == 0 )
  {
    *(_DWORD *)(v45 + 4) = v46 | 2;
    LOBYTE(v2) = (unsigned __int8)v2 | 4;
    BYTE1(v222) = (_BYTE)v2;
  }
LABEL_77:
  if ( (*((_DWORD *)v9 + 46) & 0x20) == 0 && *((_DWORD *)v9 + 60) != 160 )
  {
    NtfsAcquireResourceShared(v45, (__int64)v9, 1u);
    v141 = (unsigned __int8)v2 | 2;
    BYTE1(v222) = v141;
    NtfsUpdateScbFromAttribute(v4, v9, 0LL);
    if ( *v9 == 1794 )
      v142 = (struct _ERESOURCE *)(*((_QWORD *)v9 + 12) + 64LL);
    else
      v142 = (struct _ERESOURCE *)*((_QWORD *)v9 + 1);
    ExReleaseResourceLite(v142);
    LOBYTE(v2) = v141 & 0xFD;
    BYTE1(v222) = (_BYTE)v2;
  }
  if ( v223[0] )
  {
    if ( ((unsigned __int8)v2 & 0x40) == 0 && (v17 & 2) != 0 || *((_BYTE *)v9 + 444) )
    {
      LOBYTE(v2) = (unsigned __int8)v2 | 0x40;
      BYTE1(v222) = (_BYTE)v2;
      v4[1].LowPart |= 1u;
      *(_BYTE *)(v4[21].QuadPart + 3) |= 1u;
    }
    if ( (*((_DWORD *)v9 + 46) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v45, (__int64)v9, 1u);
      v143 = (unsigned __int8)v2 | 2;
      BYTE1(v222) = v143;
      NtfsUpdateScbFromAttribute(v4, v9, 0LL);
      if ( *v9 == 1794 )
        v144 = (struct _ERESOURCE *)(*((_QWORD *)v9 + 12) + 64LL);
      else
        v144 = (struct _ERESOURCE *)*((_QWORD *)v9 + 1);
      ExReleaseResourceLite(v144);
      LOBYTE(v2) = v143 & 0xFD;
      BYTE1(v222) = (_BYTE)v2;
    }
  }
  if ( (v17 & 0x20) != 0 || v238 != 2 )
    goto LABEL_98;
  v47 = 0;
  LOBYTE(v241) = 0;
  LOBYTE(v234) = 0;
  if ( IoGetIoPriorityHint(Irp) < IoPriorityNormal )
    v48 = (_DWORD *)(*(_QWORD *)v239 + 5320LL);
  else
    v48 = (_DWORD *)(*(_QWORD *)v239 + 5272LL);
  if ( *v48 < (unsigned int)dword_1C0074318 && !IoIsOperationSynchronous(Irp) )
    goto LABEL_89;
  v49 = *(LARGE_INTEGER ***)v240;
  if ( (v4[1].LowPart & 0x40) == 0 && v4 == **(LARGE_INTEGER ***)v240 )
  {
    if ( *(_BYTE *)IoGetTopLevelIrp() )
    {
      *(_DWORD *)v4[21].QuadPart |= 8u;
      v47 = 1;
      LOBYTE(v241) = 1;
    }
LABEL_89:
    v49 = *(LARGE_INTEGER ***)v240;
  }
  if ( ((unsigned __int8)v2 & 4) != 0 )
  {
    v50 = *v49;
    if ( v50 != v4 )
    {
      v50->HighPart &= ~2u;
      LOBYTE(v2) = (unsigned __int8)v2 & 0xFB;
      BYTE1(v222) = (_BYTE)v2;
      LOBYTE(v234) = 1;
    }
  }
  v51 = FsRtlCheckOplock((POPLOCK)v9 + 11, Irp, v4, NtfsOplockComplete, NtfsWriteOplockPrePostIrp);
  LODWORD(Exception) = v51;
  if ( v51 )
  {
    if ( v51 == 259 && v47 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493323LL);
      LODWORD(Exception) = 871;
      LOBYTE(v2) = BYTE1(v222);
      LOBYTE(v17) = v222;
      v9 = LazyWriteContext;
    }
    LOBYTE(v2) = (unsigned __int8)v2 & 0xFD;
    BYTE1(v222) = (_BYTE)v2;
    Irp = 0LL;
    v4 = 0LL;
    Context = 0LL;
    v223[0] = 0;
    goto LABEL_145;
  }
  if ( (_BYTE)v234 )
  {
    *(_DWORD *)(**(_QWORD **)v240 + 4LL) |= 2u;
    LOBYTE(v2) = (unsigned __int8)v2 | 4;
    BYTE1(v222) = (_BYTE)v2;
  }
  if ( !*((_BYTE *)v9 + 5) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)v9 + 22) + 4LL) & 0x4000005) == 1
      && *v9 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)v9 + 11) )
    {
      if ( *((_DWORD *)v9 + 109)
        || (v145 = *((_QWORD *)v9 + 68)) != 0 && *(_BYTE *)(v145 + 16)
        || (v146 = *((_QWORD *)v9 + 22),
            (*(_DWORD *)(v146 + 4) & 0x2000000) != 0 || (*((_DWORD *)v9 + 124) & 0x4000000) != 0)
        || *((_QWORD *)v9 + 64)
        || *(_QWORD *)(v146 + 40) )
      {
        v92 = 2;
      }
      else
      {
        v92 = 1;
      }
    }
    else
    {
      v92 = 0;
    }
    *((_BYTE *)v9 + 5) = v92;
  }
  v52 = (FILE_LOCK *)*((_QWORD *)v9 + 68);
  if ( !v52 || FsRtlCheckLockForWriteAccess(v52, Irp) )
  {
LABEL_98:
    v53 = HIDWORD(v245);
    v54 = 0;
    if ( HIDWORD(v245) )
    {
      NtfsPostUsnChangeWithOverrideOption(
        (_DWORD)v4,
        (_DWORD)v9,
        HIDWORD(v245),
        0,
        FileOffset.QuadPart,
        BytesToWrite,
        0LL);
      v4->HighPart &= ~0x2000u;
      while ( 1 )
      {
        v55 = v4 + 14;
        if ( (LARGE_INTEGER *)v55->QuadPart == v55 )
          break;
        NtfsReleaseFcb(v4, v55->QuadPart - 72);
      }
    }
    if ( v223[0] && (v4[1].LowPart & 0x800) == 0 )
    {
      if ( *(__int64 *)v235 > *((_QWORD *)v9 + 3)
        || (*((_DWORD *)v9 + 46) & 8) != 0 && *(__int64 *)v235 > *((_QWORD *)v9 + 4) )
      {
        v74 = ((unsigned __int8)v2 & 0x40) != 0
           || ((unsigned __int8)v2 & 8) == 0 && (v17 & 2) != 0 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
        v75 = (unsigned __int8)v2 & 0x7F | (v74 << 7);
        BYTE1(v222) = v75;
        NtfsAcquireExclusiveScbEx(v4, v9, v75 >> 7);
        LOBYTE(v2) = v75 | 2;
        BYTE1(v222) = (_BYTE)v2;
      }
      if ( *(__int64 *)v235 > *((_QWORD *)v9 + 3)
        || ((unsigned __int8)~((unsigned __int8)v17 >> 5) & ((v9[92] & 8) != 0)) != 0
        && *(__int64 *)v235 > *((_QWORD *)v9 + 4) )
      {
        if ( (*((_DWORD *)v9 + 46) & 8) == 0
          || (v221[0] = ((unsigned __int8)v2 & 0x10) != 0,
              v220[0] = (v17 & 2) != 0,
              Priority[0] = BytesToWrite,
              (unsigned __int8)NtfsAddAllocationForResidentWrite(
                                 (int)v4,
                                 (int)Irp,
                                 v53,
                                 (int)v9,
                                 FileOffset.QuadPart,
                                 *(SIZE_T *)Priority,
                                 v220[0],
                                 v221[0],
                                 v222,
                                 Exception,
                                 (int)Context,
                                 (int)Irp,
                                 v227,
                                 (int)LazyWriteContext,
                                 v230,
                                 FileOffset.LowPart,
                                 (int)FileObject,
                                 v233[0],
                                 v234,
                                 v235[0],
                                 v236[0],
                                 v237[0],
                                 v238,
                                 v239[0],
                                 v240[0],
                                 v241,
                                 v242[0],
                                 v243[0],
                                 v244[0],
                                 v245)) )
        {
          if ( *(__int64 *)v235 > *((_QWORD *)v9 + 3) )
            NtfsAddAllocationForNonResidentWrite(
              (_DWORD)v4,
              (_DWORD)FileObject,
              (_DWORD)v9,
              v243[0],
              FileOffset.QuadPart,
              *(__int64 *)v235);
        }
        NtfsCheckpointCurrentTransaction(v4);
        NtfsReleaseExclusiveFcbList(v4);
        if ( v4[4].QuadPart )
          NtfsReleaseSharedResources(v4);
        LOBYTE(v2) = (unsigned __int8)v2 & 0xFD;
        BYTE1(v222) = (_BYTE)v2;
      }
    }
    if ( ((unsigned __int8)v2 & 0x10) == 0 || (v17 & 2) == 0 )
      goto LABEL_103;
    if ( (v9[2] & 0x20) != 0 )
    {
      v147 = *((_QWORD *)v9 + 64);
      if ( v147 )
      {
        if ( (*(_DWORD *)(v147 + 24) & 0x800) != 0 && (v7 & 4) == 0 )
        {
          BYTE1(v241) = 0;
          v148.QuadPart = 0LL;
          v259.QuadPart = 0LL;
          v43 = (int *)BytesToWrite;
          v268 = BytesToWrite;
          if ( ((unsigned __int8)v2 & 1) != 0 )
          {
            v149 = v4[13];
            if ( *(_BYTE *)(v149.QuadPart + 24) == 4 )
            {
              v148.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v149.QuadPart + 72) + 184LL) + 24LL)
                            + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v149.QuadPart + 72) + 184LL) + 8LL);
              v259 = v148;
            }
          }
          if ( v148.QuadPart < *((_QWORD *)v9 + 4) )
            v148 = *(LARGE_INTEGER *)(v9 + 16);
          v259 = v148;
          if ( BytesToWrite + FileOffset.QuadPart > v148.QuadPart )
          {
            if ( FileOffset.QuadPart >= v148.QuadPart )
            {
              BYTE1(v241) = 1;
              goto LABEL_620;
            }
            v43 = (int *)(v148.QuadPart - FileOffset.QuadPart);
            v268 = v148.QuadPart - FileOffset.QuadPart;
          }
          LODWORD(Exception) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                 v4,
                                 FileObject,
                                 v246,
                                 (LARGE_INTEGER)FileOffset.QuadPart,
                                 v43,
                                 Irp,
                                 1,
                                 0);
        }
      }
    }
LABEL_620:
    if ( (int)Exception < 0 )
      goto LABEL_145;
    if ( (v7 & 8) == 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
        v4,
        FileObject,
        (LARGE_INTEGER)FileOffset.QuadPart,
        BytesToWrite);
LABEL_103:
    if ( (v9[92] & 8) != 0 || (*((_DWORD *)v9 + 124) & 0x4000) != 0 )
    {
      if ( (v17 & 2) == 0 )
        goto LABEL_124;
      v84 = ((unsigned __int8)v2 & 0x40) != 0
         || ((unsigned __int8)v2 & 8) == 0 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
      v85 = (unsigned __int8)v2 & 0x7F | (v84 << 7);
      BYTE1(v222) = v85;
      NtfsAcquireExclusiveScbEx(v4, v9, v85 >> 7);
      LOBYTE(v2) = v85 | 2;
      BYTE1(v222) = (_BYTE)v2;
      if ( (*((_DWORD *)v9 + 46) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(v4, v9, 0LL);
      if ( (*((_DWORD *)v9 + 46) & 8) != 0 )
      {
        v86 = (v4[1].LowPart & 8) != 0 || ((unsigned __int8)v2 & 0x10) != 0;
        LODWORD(Exception) = NtfsResidentWrite((_DWORD)v4, BytesToWrite, (__int64)&v222, v223[0], v86);
        goto LABEL_145;
      }
      NtfsReleaseFcb(v4, *((_QWORD *)v9 + 21));
      LOBYTE(v2) = (unsigned __int8)v2 & 0xFD;
      BYTE1(v222) = (_BYTE)v2;
    }
    if ( (v17 & 2) != 0 )
    {
      v67 = *(_DWORD *)(*(_QWORD *)v239 + 348LL);
      v54 = -v67 & (v67 + BytesToWrite - 1);
      if ( (v4[1].LowPart & 0x800) == 0
        && (((v67 - 1) & FileOffset.LowPart) != 0 || v54 != BytesToWrite && *(__int64 *)v235 < *((_QWORD *)v9 + 5)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2493800LL);
        LODWORD(Exception) = -1073741822;
        goto LABEL_689;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v239 + 8180LL) & 2) != 0 && IoGetIoPriorityHint(Irp) > IoPriorityLow )
      {
        if ( (v150 = *((_DWORD *)v9 + 60), v150 == 128) && !v9[124] || v150 == 160 )
        {
          if ( ((*(_DWORD *)(*(_QWORD *)v236 + 8LL) - 2) & 0xFFFFFFFB) != 0 )
            NtfsHeatLogIo(Irp, *(_QWORD *)v236);
        }
      }
      if ( !v223[0] )
        goto LABEL_171;
      goto LABEL_217;
    }
LABEL_124:
    if ( (*((_DWORD *)v9 + 46) & 8) == 0 )
    {
      LOBYTE(v2) = ((unsigned __int8)v2 ^ (32 * ((v4[1].LowPart & 8) != 0))) & 0x20 ^ (unsigned __int8)v2;
      BYTE1(v222) = (_BYTE)v2;
    }
    if ( *((_QWORD *)FileObject + 6) )
    {
      v54 = 16;
    }
    else
    {
      if ( !v223[0] )
        NtfsLockFsRtlHeader(v4, v9);
      if ( *((_QWORD *)v9 + 4) > *((_QWORD *)v9 + 3) )
      {
        v9 = (_WORD *)(*(_QWORD *)v236 + 8LL);
        NtfsAttachCorruption_BadFRS((_DWORD)v4, 2, 2494189, (_DWORD)v43, *(_QWORD *)v236 + 8LL, *(__int64 *)v236);
        NtfsAttachRepairInfoPriv(v4, 256LL, 0LL, 0xA700260EEDLL);
        v7 = (int)Context;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225730LL, 2494189LL);
        NtfsRaiseStatusInternal(v7, -1073741566, (_DWORD)v9, v236[0], 2494189LL);
        goto LABEL_650;
      }
      v76 = FileObject;
      CcInitializeCacheMap(FileObject, (PCC_FILE_SIZES)v9 + 1, 0, &Callbacks, v9);
      v54 = 16;
      if ( NtfsDiskAccountingEnabled )
        CcSetAdditionalCacheAttributesEx(v76, 16LL);
      NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
      if ( !v223[0] )
        NtfsUnlockFsRtlHeader(v4, v9);
      CcSetReadAheadGranularity(FileObject, 0x10000u);
      CcSetParallelFlushFile(FileObject, 1u);
    }
    if ( ((unsigned __int8)v2 & 0x10) == 0 )
    {
LABEL_129:
      if ( (((unsigned __int8)v17 >> 4) & ((v4[1].LowPart & 0x100) == 0 && *((_BYTE *)v9 + 444) == 0)) != 0 )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)v9 + 21) + 104LL));
        LOBYTE(v17) = v17 & 0xEF;
        LOBYTE(v222) = v17;
      }
      if ( !v223[0] )
        goto LABEL_1013;
      v271 = *(struct _CC_FILE_SIZES *)((_BYTE *)v9 + 1);
      if ( *(__int64 *)v235 > *((_QWORD *)v9 + 4) )
      {
        v271.FileSize.QuadPart = *(_QWORD *)v235;
        *((_DWORD *)v261 + 20) |= 0x2000u;
      }
      NtfsSetBothCacheSizes((__int64)v4, FileObject, &v271, (__int64)v9);
      if ( ((unsigned __int8)v2 & 4) != 0 )
        *(_QWORD *)(v4[13].QuadPart + 184) = &v271.FileSize;
      v71 = (LARGE_INTEGER *)(v9 + 224);
      if ( *((_QWORD *)v9 + 5) > *((_QWORD *)v9 + 56) )
        v71 = (LARGE_INTEGER *)(v9 + 20);
      v252 = v71;
      if ( FileOffset.QuadPart <= v71->QuadPart )
        goto LABEL_1013;
      if ( FileOffset.QuadPart - v71->QuadPart > 4096 && BytesToWrite <= 8 )
      {
        v89 = BytesToWrite;
        v90 = (const void *)NtfsMapUserBuffer(Irp, v54);
        if ( memcmp(v90, &NtfsLarge0, v89) == 0 )
        {
          LOBYTE(v222) = v17 | 1;
          *((_QWORD *)Irp + 7) = v89;
LABEL_268:
          LODWORD(Exception) = 0;
          goto LABEL_269;
        }
      }
      PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)(FileOffset.QuadPart - v71->QuadPart);
      if ( (unsigned __int8)NtfsZeroData(v4, v9, FileObject) )
      {
LABEL_1013:
        if ( !*((_DWORD *)v9 + 109) )
          goto LABEL_133;
        v73 = *((_DWORD *)v9 + 124);
        if ( (v73 & 0x40000) != 0 )
          goto LABEL_133;
        if ( (v73 & 0x2000) != 0 )
        {
LABEL_192:
          if ( !NtfsReserveClusters((__int64)v4, (__int64)v9, FileOffset.QuadPart, BytesToWrite, 0) )
          {
LABEL_667:
            v160 = (int)Context;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 2494489LL);
            NtfsRaiseStatusInternal(v160, -1073741697, 0, 0, 2494489LL);
            goto LABEL_670;
          }
LABEL_133:
          if ( (v4[3].LowPart & 0x200) != 0 )
            goto LABEL_677;
          if ( (*((_DWORD *)Irp + 4) & 2) == 0 )
          {
LABEL_135:
            v56 = *((_QWORD *)Irp + 1);
            if ( v56 )
            {
              if ( (*(_BYTE *)(v56 + 10) & 5) != 0 )
              {
                v57 = *(PVOID *)(v56 + 24);
              }
              else
              {
                v54 |= 0x40000000u;
                v57 = MmMapLockedPagesSpecifyCache((PMDL)v56, 0, MmCached, 0LL, 0, v54);
              }
              if ( !v57 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787469LL);
                ExRaiseStatus(-1073741670);
              }
            }
            else
            {
              v57 = (PVOID)*((_QWORD *)Irp + 14);
            }
            v264 = v57;
            if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
            {
              v4[1].HighPart |= 0x800000u;
              BYTE1(v227) = 1;
            }
            if ( (unsigned __int8)CcCopyWriteEx(
                                    FileObject,
                                    &FileOffset,
                                    BytesToWrite,
                                    v4[1].LowPart & 1,
                                    v57,
                                    *((_QWORD *)Irp + 19)) )
            {
              v58 = v4[2].LowPart;
              if ( (int)v58 >= 0 )
              {
                if ( BYTE1(v227) )
                {
                  v4[1].HighPart &= ~0x800000u;
                  BYTE1(v227) = 0;
                }
                v59 = Irp;
                *((_DWORD *)Irp + 12) = 0;
                *((_QWORD *)v59 + 7) = BytesToWrite;
                LODWORD(Exception) = 0;
                goto LABEL_144;
              }
              v161 = (int)Context;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, v58, 2494530LL);
              NtfsRaiseStatusInternal(v161, v4[2].LowPart, 0, 0, 2494530LL);
LABEL_677:
              v162 = (_DWORD *)((char *)Irp + 48);
              CcPrepareMdlWrite(FileObject, &FileOffset, BytesToWrite, (PMDL *)Irp + 1, (PIO_STATUS_BLOCK)Irp + 3);
              LODWORD(Exception) = *v162;
LABEL_144:
              if ( (*(_DWORD *)(*((_QWORD *)v9 + 22) + 4LL) & 0x4000000) == 0 || BytesToWrite < 0x10000 )
                goto LABEL_145;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*((_QWORD *)v9 + 34) + 16LL),
                &FileOffset,
                BytesToWrite,
                &IoStatus);
              v163 = v4[2].LowPart;
              if ( (int)v163 < 0 )
              {
                v164 = (int)Context;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, v163, 2494618LL);
                NtfsRaiseStatusInternal(v164, v4[2].LowPart, 0, 0, 2494618LL);
              }
              if ( IoStatus.Status >= 0 )
                goto LABEL_145;
              v165 = (int)Context;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, (unsigned int)IoStatus.Status, 2494622LL);
              NtfsRaiseStatusInternal(v165, IoStatus.Status, 0, 0, 2494622LL);
              goto LABEL_687;
            }
            v77 = (int)Context;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494526LL);
            NtfsRaiseStatusInternal(v77, -1073741608, 0, 0, 2494526LL);
LABEL_217:
            if ( (v4[1].LowPart & 0x800) == 0 )
            {
              v82 = (LONGLONG *)(v9 + 224);
              if ( *((_QWORD *)v9 + 5) > *((_QWORD *)v9 + 56) )
                v82 = (LONGLONG *)(v9 + 20);
              v252 = (LARGE_INTEGER *)v82;
              if ( (v17 & 0x20) == 0
                || (p_FileOffset = (LARGE_INTEGER *)(v9 + 16), FileOffset.QuadPart <= *((_QWORD *)v9 + 4)) )
              {
                p_FileOffset = &FileOffset;
              }
              v263 = p_FileOffset;
              v43 = (int *)*v82;
              if ( p_FileOffset->QuadPart > *v82 )
              {
                PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)(p_FileOffset->QuadPart - (_QWORD)v43);
                if ( !(unsigned __int8)NtfsZeroData(v4, v9, FileObject) )
                {
                  v151 = (int)Context;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2493905LL);
                  NtfsRaiseStatusInternal(v151, -1073741608, 0, 0, 2493905LL);
                  goto LABEL_639;
                }
              }
            }
LABEL_171:
            v68 = *((_DWORD *)v9 + 124);
            if ( (v68 & 8) != 0 )
            {
              NtfsNonCachedUsaWrite((__int64)v4, (__int64)Irp, (__int64)v9, FileOffset, v54);
              goto LABEL_176;
            }
            if ( ((unsigned __int8)v2 & 0x40) != 0 )
            {
LABEL_173:
              v69 = *(_QWORD *)v236;
              if ( *(_QWORD *)(*(_QWORD *)v236 + 208LL) )
              {
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v236 + 96LL) + 8LL));
                v78 = *(_QWORD *)(v69 + 208);
                *(_QWORD *)(v69 + 208) = 0LL;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v69 + 96) + 8LL));
                LOBYTE(v79) = 1;
                LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)v239 + 216LL), v78, v79, 0LL);
              }
              LODWORD(Exception) = NtfsNonCachedIo((int)v4, (int)Irp, (int)v9, v54, v251);
              if ( (_DWORD)Exception == 259 )
              {
                if ( ((unsigned __int8)v2 & 4) != 0 )
                  *(_DWORD *)(v4[13].QuadPart + 4) &= ~2u;
                v4[21].QuadPart = 0LL;
                LOBYTE(v17) = v17 & 0xBF;
                LOBYTE(v222) = v17;
                Irp = 0LL;
                goto LABEL_698;
              }
LABEL_176:
              LOBYTE(v2) = (unsigned __int8)v2 | 0x20;
              BYTE1(v222) = (_BYTE)v2;
              v70 = *((_DWORD *)Irp + 12);
              LODWORD(Exception) = v70;
              if ( v70 < 0 )
              {
                v4[2].LowPart = v70;
                v152 = (int)Exception;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494116LL);
                v153 = FsRtlNormalizeNtstatus(v152, -1073741591);
                ExRaiseStatus(v153);
              }
              if ( (_DWORD)v245 )
                *((_QWORD *)Irp + 7) = (unsigned int)v245;
              else
                *((_QWORD *)Irp + 7) = BytesToWrite;
              goto LABEL_145;
            }
            LOBYTE(v43) = (v68 & 0x400000) != 0;
            if ( (v17 & 0x20) != 0 )
            {
              if ( (v17 & 0x80u) != 0LL )
              {
LABEL_639:
                if ( (v17 & 0x40) != 0 )
                  v80 = *((_QWORD *)v9 + 2);
                else
                  v80 = 0LL;
                v81 = (unsigned int)v245;
                goto LABEL_225;
              }
              if ( (v17 & 0x40) != 0 )
                v80 = *((_QWORD *)v9 + 2);
              else
                v80 = 0LL;
            }
            else
            {
              v80 = *((_QWORD *)v9 + 2);
            }
            v81 = *(unsigned int *)(v248 + 8);
LABEL_225:
            NtfsSetIoContextAsync(v4, v80, v81, v43);
            goto LABEL_173;
          }
LABEL_670:
          v54 = 32;
          goto LABEL_135;
        }
      }
      else
      {
        v87 = (int)Context;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494446LL);
        NtfsRaiseStatusInternal(v87, -1073741608, 0, 0, 2494446LL);
      }
      NtfsAcquireExclusiveScbEx(v4, v9, 0LL);
      LOBYTE(v2) = (unsigned __int8)v2 | 2;
      BYTE1(v222) = (_BYTE)v2;
      LODWORD(Exception) = NtfsEnforceReservation(v88, v9);
      if ( (int)Exception < 0 )
      {
        v159 = (int)Exception;
        v9 = Context;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494480LL);
        NtfsRaiseStatusInternal((_DWORD)v9, v159, 0, 0, 2494480LL);
        goto LABEL_667;
      }
      NtfsReleaseFcb(v4, *((_QWORD *)v9 + 21));
      LOBYTE(v2) = (unsigned __int8)v2 & 0xFD;
      BYTE1(v222) = (_BYTE)v2;
      goto LABEL_192;
    }
LABEL_650:
    if ( (v7 & 4) == 0 )
    {
      v154 = v9[2] & 0x20;
      v156 = 0;
      if ( v154 )
      {
        v155 = *((_QWORD *)v9 + 64);
        if ( v155 )
        {
          if ( (*(_DWORD *)(v155 + 24) & 0x800) != 0 )
            v156 = 1;
        }
      }
      if ( (v4[3].LowPart & 0x200) != 0
        || v154 && (v157 = *((_QWORD *)v9 + 64)) != 0 && (*(_DWORD *)(v157 + 24) & 0x800) != 0 )
      {
        v158 = 0LL;
      }
      else
      {
        v158 = Irp;
      }
      LODWORD(Exception) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                             v4,
                             FileObject,
                             v246,
                             (LARGE_INTEGER)FileOffset.QuadPart,
                             BytesToWrite,
                             v158,
                             v156,
                             0);
      if ( (int)Exception < 0 )
        goto LABEL_145;
      v54 = 16;
    }
    goto LABEL_129;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2493365LL);
  LODWORD(Exception) = -1073741740;
LABEL_269:
  LOBYTE(v2) = BYTE1(v222);
  LOBYTE(v17) = v222;
  v9 = LazyWriteContext;
  v4 = (LARGE_INTEGER *)Context;
LABEL_145:
  if ( Irp )
  {
    if ( ((unsigned __int8)v2 & 8) != 0 && (v17 & 0x20) == 0 )
    {
      if ( ((unsigned int)Exception & 0xC0000000) == 0xC0000000 )
        v60 = 0LL;
      else
        v60 = *((_QWORD *)Irp + 7);
      *((_QWORD *)v261 + 13) = FileOffset.QuadPart + v60;
    }
    v61 = (int)Exception;
    v62 = Irp;
    *((_DWORD *)Irp + 12) = (_DWORD)Exception;
    if ( v61 >= 0 && (v17 & 0x80u) != 0LL )
      *((_QWORD *)v62 + 7) = (unsigned int)v245;
    v221[0] = v223[0];
    *(_QWORD *)v220 = &v222;
    *(_QWORD *)Priority = *(_QWORD *)v235;
    if ( (v17 & 1) != 0 )
      PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)*((_QWORD *)v9 + 5);
    else
      PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)v235;
    NtfsPostWriteProcessing(
      (_DWORD)v4,
      v4[21].QuadPart,
      (_DWORD)Irp,
      (_DWORD)v9,
      (__int64)PostIrpRoutine,
      *(__int64 *)Priority,
      *(__int64 *)v220,
      v221[0]);
    if ( (int)Exception >= 0 )
    {
      v223[0] = 0;
      v63 = *(_QWORD *)v243;
      if ( *(_QWORD *)v243 )
      {
        v64 = *(_DWORD *)(*(_QWORD *)v243 + 8LL);
        if ( (v64 & 0x4000) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)v243 + 8LL) = v64 | 0x4000;
          v72 = *(_QWORD *)(v63 + 128);
          if ( v72 )
          {
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v9 + 65, v72, 0LL) )
            {
              *(_QWORD *)(v63 + 128) = 0LL;
              if ( qword_1C0074020 )
              {
                qword_1C0074020(*((_QWORD *)v9 + 65));
                _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v239 + 8568LL));
              }
            }
            v9 = LazyWriteContext;
            v4 = (LARGE_INTEGER *)Context;
          }
        }
      }
    }
    if ( v9 == *(_WORD **)(*((_QWORD *)v9 + 22) + 64LL) )
      goto LABEL_165;
    v65 = (int *)v4[13].QuadPart;
    if ( v4 != (LARGE_INTEGER *)v65 && LOBYTE(v4[3].LowPart) == 3 )
      v65 = (int *)v4;
    v66 = v65[4];
    if ( v66 < 0 )
    {
      NtfsRaiseStatusInternal((_DWORD)v4, v66, 0, 0, 0LL);
      __debugbreak();
    }
    if ( (int)Exception < 0 && v65[5] )
    {
      NtfsRaiseStatusInternal((_DWORD)v4, (_DWORD)Exception, 0, 0, 0LL);
      __debugbreak();
    }
    if ( (v4[27].LowPart || v4[27].HighPart)
      && (NtfsWriteUsnJournalChanges(v4), NtfsCommitCurrentTransaction(v4), v166 = v65[4], v166 < 0) )
    {
      NtfsRaiseStatusInternal((_DWORD)v4, v166, 0, 0, 0LL);
    }
    else
    {
LABEL_165:
      LOBYTE(v17) = v222;
      LOBYTE(v2) = BYTE1(v222);
    }
  }
LABEL_698:
  if ( v246 )
    TxfDereferenceTxfVscb(v246);
  if ( v223[0] && (_DWORD)Exception != 259 )
  {
    if ( (v17 & 0x40) != 0 )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v211 = v4[i + 5];
        if ( !v211.QuadPart || v211.QuadPart == *(_QWORD *)v236 )
        {
          v4[i + 5] = *(LARGE_INTEGER *)v236;
          break;
        }
      }
      LOBYTE(v17) = v17 & 0xBF;
      LOBYTE(v222) = v17;
    }
    if ( (v17 & 0x20) == 0 )
    {
      if ( *((_QWORD *)v9 + 56) > *((_QWORD *)v9 + 4) )
      {
        if ( ((unsigned __int8)v2 & 2) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v9 + 21) + 96LL) + 64LL)) )
        {
          NtfsReleaseFcb(v4, *((_QWORD *)v9 + 21));
          BYTE1(v222) = (unsigned __int8)v2 & 0xFD;
        }
        NtfsAcquireExclusiveFcb(v4, *(_QWORD *)v236, v9, 4LL);
        v212 = *((_QWORD *)v9 + 4);
        if ( *((_QWORD *)v9 + 56) > v212 )
          *((_QWORD *)v9 + 56) = v212;
        NtfsReleaseFcb(v4, *((_QWORD *)v9 + 21));
      }
      FsRtlAcquireHeaderMutex(v9 + 52);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
      v213 = *((_DWORD *)Context + 2);
      if ( (v213 & 0x20000) != 0 )
      {
        v214 = v248;
        if ( *((_QWORD *)v9 + 4) == *(_QWORD *)(v248 + 24) )
        {
          *((_DWORD *)Context + 2) = v213 & 0xFFFDFFFF;
          *(_QWORD *)(v214 + 24) = -1LL;
        }
      }
      v215 = LazyWriteContext;
      if ( *((_QWORD *)LazyWriteContext + 5) > *((_QWORD *)v9 + 4) )
      {
        if ( (*((_DWORD *)LazyWriteContext + 46) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2494828LL);
        v215[5] = *((_QWORD *)v9 + 4);
      }
      v216 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v216 )
        *(_QWORD *)(v216 + 8) = *((_QWORD *)v9 + 4);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
      FsRtlReleaseHeaderMutex(v9 + 52);
      LOBYTE(v2) = BYTE1(v222);
      LOBYTE(v17) = v222;
      v9 = LazyWriteContext;
      v4 = (LARGE_INTEGER *)Context;
    }
  }
  if ( (v17 & 0x40) != 0 )
  {
    if ( v4 && v4[2].HighPart )
    {
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v177 = v4[j + 5];
        if ( !v177.QuadPart || v177.QuadPart == *(_QWORD *)v236 )
        {
          v4[j + 5] = *(LARGE_INTEGER *)v236;
          break;
        }
      }
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v9 + 2));
    }
  }
  if ( BYTE1(v227) )
    v4[1].HighPart &= ~0x800000u;
  if ( Irp )
  {
    if ( ((unsigned __int8)v2 & 2) != 0 )
      NtfsReleaseFcb(v4, *((_QWORD *)v9 + 21));
    if ( ((unsigned __int8)v2 & 4) != 0 )
    {
      *(_QWORD *)(v4[13].QuadPart + 184) = 0LL;
      *(_DWORD *)(v4[13].QuadPart + 4) &= ~2u;
    }
  }
  v167 = (int)Exception;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v168 = (int)Exception < 0;
    if ( (_DWORD)Exception )
    {
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494939LL);
      goto LABEL_713;
    }
  }
  else
  {
LABEL_713:
    v168 = v167 < 0;
  }
  v169 = 1;
  v170 = !v168;
  v171 = Irp;
  if ( !Irp )
    v169 = 0;
  v172 = v169;
LABEL_719:
  NtfsExtendedCompleteRequestInternal(Context, v171, (unsigned int)v167, v172, v170);
  return (unsigned int)v167;
}
