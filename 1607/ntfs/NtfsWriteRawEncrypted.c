/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C01A4F50
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C003BC48 (NtfsWriteRawExceptionFilter.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsIsRangeAllocated @ 0x1C010EC24 (NtfsIsRangeAllocated.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r15
  struct _CC_FILE_SIZES *v10; // rsi
  __int64 v11; // r13
  SIZE_T v12; // rax
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  char v15; // r10
  __int16 v16; // r12
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rcx
  unsigned int i; // ecx
  __int64 v22; // rdx
  __int16 v23; // cx
  struct _CC_FILE_SIZES *v24; // rsi
  __int64 v25; // rcx
  ULONG v26; // edx
  unsigned __int16 v27; // r8
  __int64 v28; // rbx
  int v29; // ecx
  __int64 v30; // r8
  LONGLONG QuadPart; // r8
  ULONG v32; // r15d
  ULONG v33; // r12d
  unsigned __int64 v34; // rsi
  __int64 v35; // rbx
  unsigned __int64 v36; // r8
  unsigned __int64 PoolWithTag; // r9
  __int64 v38; // r15
  const void *v39; // rdx
  __int64 v40; // r15
  PIRP v41; // rax
  PIRP v42; // rbx
  __int64 v43; // r8
  struct _MDL *Mdl; // rax
  __int64 v45; // rdx
  NTSTATUS Status; // eax
  __int16 v47; // ax
  __int64 v48; // rcx
  struct _CC_FILE_SIZES *v49; // r13
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER v51; // rcx
  signed __int64 v52; // r12
  struct _CC_FILE_SIZES *v53; // rsi
  LARGE_INTEGER v54; // r15
  LARGE_INTEGER v55; // rcx
  DWORD v56; // eax
  LARGE_INTEGER v57; // rbx
  DWORD v58; // r8d
  signed __int64 v59; // rdx
  bool v60; // zf
  signed __int64 v61; // r12
  struct _CC_FILE_SIZES *v62; // rsi
  DWORD v63; // edx
  struct _CC_FILE_SIZES *v64; // r13
  LARGE_INTEGER v65; // r8
  bool v66; // zf
  signed __int64 v67; // rbx
  struct _CC_FILE_SIZES *v68; // rsi
  _FILE_OBJECT *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  __int16 *v72; // r12
  LONG HighPart; // ecx
  __int64 v74; // rdx
  __int64 v75; // rax
  LONGLONG v76; // r9
  LARGE_INTEGER v77; // r15
  struct _CC_FILE_SIZES *v78; // rsi
  LARGE_INTEGER FileSize; // rax
  __int64 v80; // rdx
  char v81; // cl
  LONGLONG v82; // rbx
  __int64 v83; // r13
  __int16 v84; // ax
  struct _CC_FILE_SIZES *v85; // rbx
  LARGE_INTEGER v86; // r12
  struct _CC_FILE_SIZES *v87; // rsi
  LARGE_INTEGER v88; // rax
  DWORD v89; // ecx
  LARGE_INTEGER v90; // rbx
  DWORD v91; // r8d
  signed __int64 v92; // rdx
  bool v93; // zf
  signed __int64 v94; // r15
  struct _CC_FILE_SIZES *v95; // rsi
  _FILE_OBJECT *v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r12
  LARGE_INTEGER v100; // rbx
  LONGLONG v101; // r15
  struct _CC_FILE_SIZES *v102; // rsi
  LARGE_INTEGER *p_ValidDataLength; // r13
  DWORD LowPart; // ecx
  LARGE_INTEGER v105; // rax
  LARGE_INTEGER ValidDataLength; // rbx
  DWORD v107; // r8d
  signed __int64 v108; // rdx
  bool v109; // zf
  signed __int64 v110; // r12
  struct _CC_FILE_SIZES *v111; // rsi
  LARGE_INTEGER *v112; // r12
  DWORD v113; // r9d
  struct _CC_FILE_SIZES *v114; // rsi
  LARGE_INTEGER v115; // r8
  bool v116; // zf
  signed __int64 v117; // rbx
  struct _CC_FILE_SIZES *v118; // rsi
  _FILE_OBJECT *v119; // rcx
  char v120; // [rsp+41h] [rbp-137h]
  char v121; // [rsp+42h] [rbp-136h]
  struct _CC_FILE_SIZES *v122; // [rsp+48h] [rbp-130h] BYREF
  ULONG ulAddend; // [rsp+50h] [rbp-128h]
  bool v124; // [rsp+54h] [rbp-124h]
  ULONG v125; // [rsp+58h] [rbp-120h]
  unsigned int v126; // [rsp+5Ch] [rbp-11Ch]
  LARGE_INTEGER StartingOffset; // [rsp+60h] [rbp-118h] BYREF
  struct _CC_FILE_SIZES *v128; // [rsp+68h] [rbp-110h]
  unsigned __int16 v129; // [rsp+70h] [rbp-108h]
  __int64 v130; // [rsp+78h] [rbp-100h]
  char v131; // [rsp+80h] [rbp-F8h]
  ULONG v132; // [rsp+84h] [rbp-F4h]
  ULONG pulResult; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int v134; // [rsp+8Ch] [rbp-ECh]
  void *v135; // [rsp+90h] [rbp-E8h]
  __int64 v136; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v137; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+B0h] [rbp-C8h]
  struct _CC_FILE_SIZES *v139; // [rsp+B8h] [rbp-C0h]
  __int64 v140; // [rsp+C0h] [rbp-B8h]
  __int16 v141; // [rsp+C8h] [rbp-B0h]
  unsigned int v142; // [rsp+CCh] [rbp-ACh]
  ULONG v143; // [rsp+D0h] [rbp-A8h]
  PIRP Irp; // [rsp+D8h] [rbp-A0h]
  __int64 v145; // [rsp+E0h] [rbp-98h] BYREF
  _FILE_OBJECT *v146; // [rsp+E8h] [rbp-90h]
  LARGE_INTEGER v147; // [rsp+F0h] [rbp-88h]
  LONGLONG v148; // [rsp+F8h] [rbp-80h]
  LONGLONG v149; // [rsp+100h] [rbp-78h] BYREF
  LONGLONG v150; // [rsp+108h] [rbp-70h]
  __int64 v151; // [rsp+110h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp-60h] BYREF
  struct _KEVENT Object; // [rsp+128h] [rbp-50h] BYREF
  unsigned __int16 v155; // [rsp+190h] [rbp+18h]
  NTSTATUS Exception; // [rsp+198h] [rbp+20h] BYREF

  v130 = 0LL;
  v135 = 0LL;
  P = 0LL;
  v124 = 0;
  Exception = 0;
  v121 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v4 = *(_QWORD *)(a2 + 184);
  v146 = *(_FILE_OBJECT **)(v4 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v146, (__int64)&v136, &v137, (__int64)&v122, (__int64)&v145, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1204604LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1204605LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v136 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1204614LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204615LL;
    goto LABEL_13;
  }
  v9 = v145;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v145 + 100);
  v10 = v122;
  if ( (v122[18].FileSize.QuadPart & 0x400000000000LL) == 0 || (*(_BYTE *)(v9 + 104) & 0x12) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1204638LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1204639LL);
    return 3221225506LL;
  }
  v11 = *(_QWORD *)(v4 + 32);
  v140 = v11;
  v12 = *(unsigned int *)(v4 + 16);
  v132 = v12;
  if ( (unsigned int)v12 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1204655LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204656LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( *(_BYTE *)(a2 + 64) )
    ProbeForRead((volatile void *)v11, v12, 1u);
  pulResult = *(_DWORD *)(v11 + 8);
  v13 = *(_DWORD *)(v11 + 16);
  v126 = v13;
  v14 = *(_DWORD *)(v11 + 12);
  v134 = v14;
  v129 = *(_WORD *)(v11 + 26);
  v15 = *(_BYTE *)(v11 + 25);
  v131 = v15;
  StartingOffset = *(LARGE_INTEGER *)v11;
  v147 = StartingOffset;
  v120 = *(_BYTE *)(v11 + 22);
  v16 = *(_WORD *)(v11 + 20);
  v141 = v16;
  LODWORD(v148) = 4 * v129 + 28;
  v17 = (unsigned int)v148 + 16LL;
  if ( v17 <= pulResult && v17 <= v132 )
  {
    v18 = (unsigned int)v148 + v11;
    v151 = v18;
    if ( *(_DWORD *)v18 == ExtendedEncryptedDataInfoSignature )
    {
      if ( *(_DWORD *)(v18 + 4) < 0x10u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1204710LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1204711LL);
        return 3221225485LL;
      }
      v124 = (*(_BYTE *)(v18 + 8) & 1) != 0;
    }
  }
  if ( v15 != 1 || v13 > v14 || v16 || !v129 || pulResult > v132 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1204743LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1204744LL;
    goto LABEL_6;
  }
  v19 = v137;
  v20 = *(_QWORD *)(v137 + 296);
  if ( v20 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
    v121 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v19 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 1204783LL);
      Exception = -1072103362;
      goto LABEL_303;
    }
  }
  NtfsAcquirePagingResourceExclusive(v20, v19, 1u);
  for ( i = 0; ; ++i )
  {
    v142 = i;
    if ( i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v19 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v10, 0);
  _InterlockedOr((volatile signed __int32 *)&v10[7].ValidDataLength, 0x1000000u);
  v23 = WORD2(v122[18].FileSize.QuadPart);
  if ( (v23 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1204815LL);
    Exception = -1073741790;
    goto LABEL_303;
  }
  if ( v124 && (v23 & 0x8000) == 0 )
    NtfsChangeAttributeCompression(a1, (__int64)v122, v136, v145, v23 | 0x8000);
  v24 = v122;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(v122[11].FileSize.QuadPart + 16), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection(v25, (__int64)v24, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 1204838LL);
    Exception = -1073741797;
    goto LABEL_303;
  }
  if ( StartingOffset.QuadPart > v122[1].FileSize.QuadPart || StartingOffset.QuadPart < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_302;
    v30 = 1204851LL;
    goto LABEL_301;
  }
  v26 = 0;
  ulAddend = 0;
  v27 = 0;
  v28 = v140;
  while ( v27 < v129 )
  {
    v29 = *(_DWORD *)(v140 + 4LL * v27 + 28);
    if ( v29 )
      v26 += v29;
    else
      v26 += 1 << v120;
    ulAddend = v26;
    ++v27;
  }
  if ( v126 != v26 && v147.QuadPart + v126 < v122[1].ValidDataLength.QuadPart )
  {
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1204880LL;
      goto LABEL_301;
    }
    goto LABEL_302;
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v137);
  v155 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v155 >= v129 )
    {
      if ( Exception < 0 )
        goto LABEL_303;
      v99 = v134;
      v140 = v134;
      if ( v134 == v130 && v126 >= v130 )
        goto LABEL_303;
      v100 = v147;
      v101 = v147.QuadPart + v126;
      v102 = v122;
      NtfsSnapshotScb(a1, (__int64)v122);
      p_ValidDataLength = &v102[7].ValidDataLength;
      LowPart = v102[7].ValidDataLength.LowPart;
      if ( (LowPart & 0x20000) == 0 )
        goto LABEL_270;
      v105.QuadPart = v99 + v100.QuadPart;
      if ( v102[1].FileSize.QuadPart >= v99 + v100.QuadPart )
        goto LABEL_270;
      ValidDataLength = v102[18].ValidDataLength;
      if ( v105.QuadPart < ValidDataLength.QuadPart )
        ValidDataLength = v105;
      if ( ValidDataLength.QuadPart <= v102[1].ValidDataLength.QuadPart )
      {
LABEL_270:
        v111 = v122;
        v122[1].FileSize.QuadPart = v99 + v147.QuadPart;
        v112 = &v111[1].ValidDataLength;
        if ( v101 >= v111[1].ValidDataLength.QuadPart )
          goto LABEL_293;
        if ( (p_ValidDataLength->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205461LL);
        v113 = p_ValidDataLength->LowPart;
        if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
        {
          v114 = v122;
          v115 = v122[18].ValidDataLength;
          if ( v115.QuadPart < v101 )
          {
            v116 = (p_ValidDataLength->LowPart & 0x200) == 0;
            goto LABEL_288;
          }
          if ( v112->QuadPart > v101 )
          {
            if ( *(_QWORD *)(v122[11].FileSize.QuadPart + 16) && v101 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v117 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v117 < v115.QuadPart )
              {
                if ( (v113 & 0x200) != 0 && v115.QuadPart != v117 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205461LL);
                v114[18].ValidDataLength.QuadPart = v117;
              }
              goto LABEL_292;
            }
            if ( (v113 & 0x200) == 0 )
              goto LABEL_291;
            v116 = v115.QuadPart == v101;
LABEL_288:
            if ( !v116 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205461LL);
LABEL_291:
            v114[18].ValidDataLength.QuadPart = v101;
          }
        }
LABEL_292:
        v112->QuadPart = v101;
LABEL_293:
        v118 = v122;
        NtfsWriteFileSizes(a1, (__int64)v122, 0LL, 0, 1, 1);
        if ( v118[18].ValidDataLength.QuadPart > v112->QuadPart
          && (BYTE4(v118[18].FileSize.QuadPart) || (v118[20].ValidDataLength.LowPart & 1) != 0) )
        {
          v118[18].ValidDataLength = *v112;
        }
        v119 = (_FILE_OBJECT *)v122[11].AllocationSize.QuadPart;
        if ( v119 )
          NtfsSetCcFileSizes(v119, v122 + 1);
        goto LABEL_303;
      }
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205458LL);
      v107 = p_ValidDataLength->LowPart;
      if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
      {
        v108 = v102[18].ValidDataLength.QuadPart;
        if ( v108 < ValidDataLength.QuadPart )
        {
          v109 = (p_ValidDataLength->LowPart & 0x200) == 0;
          goto LABEL_264;
        }
        if ( v102[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
        {
          if ( *(_QWORD *)(v122[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v110 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v110 < v108 )
            {
              if ( (v107 & 0x200) != 0 && v108 != v110 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205458LL);
              v102[18].ValidDataLength.QuadPart = v110;
            }
            v99 = v140;
            goto LABEL_269;
          }
          if ( (v107 & 0x200) == 0 )
            goto LABEL_267;
          v109 = v108 == ValidDataLength.QuadPart;
LABEL_264:
          if ( !v109 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205458LL);
LABEL_267:
          v102[18].ValidDataLength = ValidDataLength;
        }
      }
LABEL_269:
      v102[1].ValidDataLength = ValidDataLength;
      goto LABEL_270;
    }
    ulAddend = v126 || (v122[18].FileSize.QuadPart & 0x800000000000LL) == 0 ? *(_DWORD *)(v28 + 4LL * v155 + 28) : 0;
    v32 = ulAddend;
    v125 = ulAddend;
    if ( !ulAddend || !v126 )
      break;
    v33 = ulAddend;
    v34 = v28 + pulResult;
    if ( RtlULongAdd(pulResult, ulAddend, &pulResult) < 0 || pulResult > v132 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v30 = 1204942LL;
        goto LABEL_301;
      }
      goto LABEL_302;
    }
    v35 = v136;
    v36 = *(unsigned int *)(v136 + 356);
    if ( v32 % (unsigned int)v36 || v34 % v36 )
    {
      v33 = -(int)v36 & (v36 + ulAddend - 1);
      if ( v33 < ulAddend )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_302;
        v30 = 1204974LL;
LABEL_301:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v30);
        goto LABEL_302;
      }
      if ( !v135 )
        goto LABEL_93;
      if ( v143 < v33 )
      {
        ExFreePoolWithTag(P, 0);
        v135 = 0LL;
        P = 0LL;
      }
      if ( !v135 )
      {
LABEL_93:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)17,
                                          v33 + *(_DWORD *)(v35 + 356) - 1,
                                          0x6646744Eu);
        P = (PVOID)PoolWithTag;
        v135 = (void *)PoolWithTag;
        v143 = v33;
        if ( PoolWithTag % *(unsigned int *)(v35 + 356) )
          v135 = (void *)(-*(_DWORD *)(v35 + 356) & (PoolWithTag + *(_DWORD *)(v35 + 356) - 1));
      }
      v38 = ulAddend;
      v39 = (const void *)v34;
      v34 = (unsigned __int64)v135;
      memmove(v135, v39, ulAddend);
      memset((void *)(v38 + v34), 0, v33 - (unsigned int)v38);
    }
    v40 = v136;
    v41 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(*(_QWORD *)(v136 + 240) + 8LL),
            (PVOID)v34,
            v33,
            &StartingOffset,
            &Object,
            &IoStatusBlock);
    v42 = v41;
    Irp = v41;
    if ( !v41 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v43 = 1205016LL;
        goto LABEL_99;
      }
      goto LABEL_100;
    }
    if ( (void *)v34 == v135 )
    {
      Mdl = IoAllocateMdl((PVOID)v34, v33, 0, 0, 0LL);
      *((_QWORD *)v42 + 1) = Mdl;
      if ( !Mdl )
      {
        IoFreeIrp(v42);
        Irp = 0LL;
        if ( NtfsStatusDebugFlags )
        {
          v43 = 1205029LL;
LABEL_99:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v43);
        }
LABEL_100:
        Exception = -1073741670;
        goto LABEL_303;
      }
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      MmMdlPageContentsState(*((_QWORD *)v42 + 1), 1LL);
      *((_QWORD *)v42 + 14) = 0LL;
      *((_BYTE *)v42 + 64) = 0;
    }
    else
    {
      *((_QWORD *)v41 + 14) = v34;
      *((_BYTE *)v41 + 64) = *(_BYTE *)(a2 + 64);
    }
    *((_DWORD *)v42 + 4) |= 5u;
    v45 = *((_QWORD *)v42 + 23);
    *(_QWORD *)(v45 - 32) = *(_QWORD *)(*(_QWORD *)(v40 + 240) + 8LL);
    *(LARGE_INTEGER *)(v45 - 48) = StartingOffset;
    *(_DWORD *)(v45 - 64) = ulAddend;
    *(_QWORD *)(v45 - 24) = v146;
    Exception = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v40 + 240) + 8LL), v42);
    if ( Exception == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Exception = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      Exception = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, &Exception);
    v130 += ulAddend;
    QuadPart = ulAddend + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( ulAddend >= 1 << v120 || v134 <= v126 )
    {
      v125 = 0;
      ulAddend = 0;
    }
    else if ( (v122[18].FileSize.QuadPart & 0x800000000000LL) != 0 )
    {
      v125 = (1 << v120) - ulAddend;
    }
    else
    {
      v125 = v134 - v126;
    }
LABEL_188:
    if ( !v125 )
      goto LABEL_238;
    v72 = (__int16 *)&v122[18].FileSize.QuadPart + 2;
    if ( (v122[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
      HighPart = *(_DWORD *)(v136 + 348);
    else
      HighPart = v122[18].AllocationSize.HighPart;
    v74 = HighPart - 1;
    v75 = -HighPart;
    v76 = v75 & (v74 + QuadPart);
    v77.QuadPart = v75 & (QuadPart + v125 + v74);
    v128 = (struct _CC_FILE_SIZES *)v125;
    v78 = v122;
    FileSize = v122[7].FileSize;
    v80 = *(unsigned int *)(FileSize.QuadPart + 472);
    v139 = v122 + 1;
    v81 = *(_BYTE *)(FileSize.QuadPart + 480);
    v148 = (v80 + v122[1].AllocationSize.QuadPart) >> v81;
    v82 = (v76 + v80) >> v81;
    v150 = v82;
    v83 = (v77.QuadPart + v80) >> v81;
    NtfsPreloadAllocationInternal(a1, (__int64)v122, 0, v82, v83 - 1, 0LL);
    v84 = *v72 & 0x8000;
    if ( !v84 && v139->AllocationSize.QuadPart < v77.QuadPart
      || v84
      && (!NtfsIsRangeAllocated((__int64)v122, v82, v83, 0, &v149)
       || v149 != ((__int64)v128 + *(unsigned int *)(v78[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v78[7].FileSize.QuadPart
                                                                                                  + 480)) )
    {
      if ( *v72 >= 0 )
      {
        if ( v148 > v82 )
          v82 = v148;
        v150 = v82;
      }
      if ( v82 <= v83 )
      {
        NtfsDeleteAllocation(a1, v146, v122, v82, v83, 1, 1);
        NtfsAddAllocation(a1, v146, (__int64)v122, v82, v83 - v82 + 1, 0, 0LL);
      }
    }
    v85 = v128;
    v86.QuadPart = (LONGLONG)v128 + StartingOffset.QuadPart;
    v87 = v122;
    NtfsSnapshotScb(a1, (__int64)v122);
    v88 = v87[1].FileSize;
    if ( v86.QuadPart > v88.QuadPart )
    {
      v89 = v87[7].ValidDataLength.LowPart;
      if ( (v89 & 0x20000) != 0 && v88.QuadPart < v86.QuadPart )
      {
        v90 = v87[18].ValidDataLength;
        if ( v86.QuadPart < v90.QuadPart )
          v90 = v86;
        if ( v90.QuadPart > v87[1].ValidDataLength.QuadPart )
        {
          if ( (v89 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205417LL);
          v91 = v87[7].ValidDataLength.LowPart;
          if ( (v91 & 0x20000) != 0 )
          {
            v92 = v87[18].ValidDataLength.QuadPart;
            if ( v92 < v90.QuadPart )
            {
              v93 = (v87[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_226;
            }
            if ( v87[1].ValidDataLength.QuadPart > v90.QuadPart )
            {
              if ( !*(_QWORD *)(v122[11].FileSize.QuadPart + 16) || v90.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v91 & 0x200) != 0 )
                {
                  v93 = v92 == v90.QuadPart;
LABEL_226:
                  if ( !v93 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205417LL);
                }
                v87[18].ValidDataLength = v90;
              }
              else
              {
                v94 = (v90.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v94 < v92 )
                {
                  if ( (v91 & 0x200) != 0 && v92 != v94 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205417LL);
                  v87[18].ValidDataLength.QuadPart = v94;
                }
              }
            }
          }
          v87[1].ValidDataLength = v90;
        }
        v85 = v128;
      }
      v87[1].FileSize = v86;
    }
    v95 = v122;
    NtfsWriteFileSizes(a1, (__int64)v122, 0LL, 0, 1, 1);
    v96 = (_FILE_OBJECT *)v95[11].AllocationSize.QuadPart;
    if ( v96 )
      NtfsSetCcFileSizes(v96, v139);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v97, v98);
    NtfsFreeSnapshotsForFcb(a1, v137);
    v130 += (__int64)v85;
    QuadPart = StartingOffset.QuadPart;
LABEL_238:
    QuadPart += v125 + (unsigned __int64)ulAddend;
    StartingOffset.QuadPart = QuadPart;
    ++v155;
    v28 = v140;
  }
  if ( ulAddend )
    goto LABEL_188;
  v47 = WORD2(v122[18].FileSize.QuadPart);
  if ( (v47 & 0x8000) == 0 )
  {
    NtfsChangeAttributeCompression(a1, (__int64)v122, v136, v145, v47 | 0x8000);
    QuadPart = StartingOffset.QuadPart;
  }
  ulAddend = 1 << v120;
  v48 = (unsigned int)v122[18].AllocationSize.HighPart;
  if ( !((1 << v120) % (unsigned int)v48) && !(QuadPart % v48) )
  {
    v49 = v122 + 1;
    v128 = v122 + 1;
    AllocationSize = v122[1].AllocationSize;
    if ( AllocationSize.QuadPart )
    {
      v51 = v122[1].FileSize;
      if ( v51.QuadPart != AllocationSize.QuadPart )
        NtfsDeleteAllocation(
          a1,
          v146,
          v122,
          (v51.QuadPart + *(unsigned int *)(v122[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v122[7].FileSize.QuadPart
                                                                                          + 480),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
    }
    v52 = ulAddend;
    v139 = (struct _CC_FILE_SIZES *)ulAddend;
    v53 = v122;
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v122, v122[1].FileSize.QuadPart, ulAddend);
    v54.QuadPart = v52 + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, (__int64)v53);
    v55 = v53[1].FileSize;
    if ( v54.QuadPart > v55.QuadPart )
    {
      v56 = v53[7].ValidDataLength.LowPart;
      if ( (v56 & 0x20000) != 0 && v55.QuadPart < v54.QuadPart )
      {
        v57 = v53[18].ValidDataLength;
        if ( v54.QuadPart < v57.QuadPart )
          v57 = v54;
        if ( v57.QuadPart > v53[1].ValidDataLength.QuadPart )
        {
          if ( (v56 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205254LL);
          v58 = v53[7].ValidDataLength.LowPart;
          if ( (v58 & 0x20000) != 0 )
          {
            v59 = v53[18].ValidDataLength.QuadPart;
            if ( v59 < v57.QuadPart )
            {
              v60 = (v53[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_150;
            }
            if ( v53[1].ValidDataLength.QuadPart > v57.QuadPart )
            {
              if ( !*(_QWORD *)(v122[11].FileSize.QuadPart + 16) || v57.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v58 & 0x200) != 0 )
                {
                  v60 = v59 == v57.QuadPart;
LABEL_150:
                  if ( !v60 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205254LL);
                }
                v53[18].ValidDataLength = v57;
              }
              else
              {
                v61 = (v57.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v61 < v59 )
                {
                  if ( (v58 & 0x200) != 0 && v59 != v61 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205254LL);
                  v53[18].ValidDataLength.QuadPart = v61;
                }
                v52 = (signed __int64)v139;
              }
            }
          }
          v53[1].ValidDataLength = v57;
        }
      }
      v53[1].FileSize = v54;
    }
    v62 = v122;
    if ( v54.QuadPart > v122[1].ValidDataLength.QuadPart )
    {
      if ( (v122[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205257LL);
      v63 = v62[7].ValidDataLength.LowPart;
      if ( (v63 & 0x20000) != 0 )
      {
        v64 = v122;
        v65 = v122[18].ValidDataLength;
        if ( v65.QuadPart < v54.QuadPart )
        {
          v66 = (v62[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_175;
        }
        if ( v62[1].ValidDataLength.QuadPart > v54.QuadPart )
        {
          if ( !*(_QWORD *)(v122[11].FileSize.QuadPart + 16) || v54.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v63 & 0x200) != 0 )
            {
              v66 = v65.QuadPart == v54.QuadPart;
LABEL_175:
              if ( !v66 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205257LL);
            }
            v64[18].ValidDataLength = v54;
          }
          else
          {
            v67 = (v54.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v67 < v65.QuadPart )
            {
              if ( (v63 & 0x200) != 0 && v65.QuadPart != v67 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205257LL);
              v64[18].ValidDataLength.QuadPart = v67;
            }
          }
        }
        v49 = v128;
      }
      v62[1].ValidDataLength = v54;
    }
    v68 = v122;
    NtfsWriteFileSizes(a1, (__int64)v122, 0LL, 0, 1, 1);
    v69 = (_FILE_OBJECT *)v68[11].AllocationSize.QuadPart;
    if ( v69 )
      NtfsSetCcFileSizes(v69, v49);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v70, v71);
    NtfsFreeSnapshotsForFcb(a1, v137);
    v130 += v52;
    v125 = 0;
    QuadPart = StartingOffset.QuadPart;
    goto LABEL_188;
  }
  if ( NtfsStatusDebugFlags )
  {
    v30 = 1205211LL;
    goto LABEL_301;
  }
LABEL_302:
  Exception = -1073741811;
LABEL_303:
  if ( v121 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v137 + 296) + 136LL));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(a1, Exception, 1205516LL);
  v7 = Exception;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, Exception, a2 != 0, Exception >= 0);
  return v7;
}
