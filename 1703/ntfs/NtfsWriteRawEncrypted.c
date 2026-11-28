/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C01C3724
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C003EC94 (NtfsWriteRawExceptionFilter.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0116124 (NtfsIsRangeAllocated.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned __int32 v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r15
  struct _CC_FILE_SIZES *v11; // rsi
  __int64 v12; // r12
  SIZE_T v13; // rcx
  char v14; // r13
  __int64 v15; // r9
  unsigned int v16; // r11d
  unsigned int v17; // ebx
  char v18; // r10
  __int16 v19; // r12
  unsigned __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned int i; // ecx
  __int64 v25; // rdx
  __int16 v26; // cx
  struct _CC_FILE_SIZES *v27; // rsi
  __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned __int16 v30; // r8
  __int64 v31; // rbx
  int v32; // ecx
  signed __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r8
  LONGLONG QuadPart; // r8
  ULONG v37; // r12d
  unsigned __int64 v38; // rsi
  unsigned int v39; // ecx
  __int64 v40; // rbx
  unsigned __int64 v41; // r8
  unsigned __int64 PoolWithTag; // r9
  __int64 v43; // r15
  const void *v44; // rdx
  __int64 v45; // r15
  PIRP v46; // rax
  PIRP v47; // rbx
  __int64 v48; // r8
  struct _MDL *Mdl; // rax
  __int64 v50; // rdx
  NTSTATUS Status; // eax
  __int16 v52; // ax
  __int64 v53; // rcx
  struct _CC_FILE_SIZES *v54; // r12
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER v56; // rcx
  LARGE_INTEGER v57; // r13
  struct _CC_FILE_SIZES *v58; // rsi
  LARGE_INTEGER v59; // r15
  LARGE_INTEGER v60; // rcx
  DWORD v61; // eax
  LARGE_INTEGER v62; // rbx
  DWORD v63; // r8d
  signed __int64 v64; // rdx
  bool v65; // zf
  signed __int64 v66; // r12
  struct _CC_FILE_SIZES *v67; // rsi
  DWORD v68; // edx
  struct _CC_FILE_SIZES *v69; // r13
  LARGE_INTEGER v70; // r8
  bool v71; // zf
  signed __int64 v72; // rbx
  struct _CC_FILE_SIZES *v73; // rsi
  _FILE_OBJECT *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int16 *v77; // r12
  LONG HighPart; // ecx
  __int64 v79; // rdx
  __int64 v80; // rax
  LONGLONG v81; // r9
  LARGE_INTEGER v82; // rcx
  LONGLONG v83; // r15
  int v84; // ecx
  LONGLONG v85; // r9
  LARGE_INTEGER v86; // r15
  struct _CC_FILE_SIZES *v87; // rsi
  LARGE_INTEGER FileSize; // rax
  __int64 v89; // rdx
  char v90; // cl
  LONGLONG v91; // rbx
  LONGLONG v92; // r13
  LARGE_INTEGER v93; // rbx
  LARGE_INTEGER v94; // r12
  struct _CC_FILE_SIZES *v95; // rsi
  LARGE_INTEGER v96; // rax
  DWORD v97; // ecx
  LARGE_INTEGER v98; // rbx
  DWORD v99; // r8d
  signed __int64 v100; // rdx
  bool v101; // zf
  signed __int64 v102; // r15
  struct _CC_FILE_SIZES *v103; // rsi
  _FILE_OBJECT *v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // r8
  signed __int64 v107; // r12
  LARGE_INTEGER v108; // rbx
  LONGLONG v109; // r15
  struct _CC_FILE_SIZES *v110; // rsi
  LARGE_INTEGER *p_ValidDataLength; // r13
  DWORD LowPart; // ecx
  char *v113; // rax
  LARGE_INTEGER ValidDataLength; // rbx
  DWORD v115; // r8d
  signed __int64 v116; // rdx
  bool v117; // zf
  signed __int64 v118; // r12
  struct _CC_FILE_SIZES *v119; // rsi
  LARGE_INTEGER *v120; // r12
  DWORD v121; // r9d
  struct _CC_FILE_SIZES *v122; // rsi
  LARGE_INTEGER v123; // r8
  bool v124; // zf
  signed __int64 v125; // rbx
  struct _CC_FILE_SIZES *v126; // rsi
  _FILE_OBJECT *v127; // rcx
  PVOID v128; // r9
  char v129; // [rsp+41h] [rbp-137h]
  char v130; // [rsp+42h] [rbp-136h]
  struct _CC_FILE_SIZES *v131; // [rsp+48h] [rbp-130h] BYREF
  unsigned int Size; // [rsp+50h] [rbp-128h]
  bool Size_4; // [rsp+54h] [rbp-124h]
  unsigned int v134; // [rsp+58h] [rbp-120h]
  unsigned int v135; // [rsp+5Ch] [rbp-11Ch]
  LARGE_INTEGER v136; // [rsp+60h] [rbp-118h]
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-110h] BYREF
  unsigned __int16 v138; // [rsp+70h] [rbp-108h]
  __int64 v139; // [rsp+78h] [rbp-100h]
  signed __int64 v140; // [rsp+80h] [rbp-F8h]
  char v141; // [rsp+88h] [rbp-F0h]
  unsigned int v142; // [rsp+8Ch] [rbp-ECh]
  unsigned int v143; // [rsp+90h] [rbp-E8h]
  unsigned int v144; // [rsp+94h] [rbp-E4h]
  void *v145; // [rsp+98h] [rbp-E0h]
  __int64 v146; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v147; // [rsp+A8h] [rbp-D0h] BYREF
  PVOID P; // [rsp+B8h] [rbp-C0h]
  __int16 v149; // [rsp+C0h] [rbp-B8h]
  unsigned int v150; // [rsp+C4h] [rbp-B4h]
  ULONG v151; // [rsp+C8h] [rbp-B0h]
  PIRP Irp; // [rsp+D0h] [rbp-A8h]
  __int64 v153; // [rsp+D8h] [rbp-A0h] BYREF
  _FILE_OBJECT *v154; // [rsp+E0h] [rbp-98h]
  __int64 v155; // [rsp+E8h] [rbp-90h]
  LARGE_INTEGER v156; // [rsp+F0h] [rbp-88h]
  LONGLONG v157; // [rsp+F8h] [rbp-80h]
  LONGLONG v158; // [rsp+100h] [rbp-78h] BYREF
  LONGLONG v159; // [rsp+108h] [rbp-70h]
  __int64 v160; // [rsp+110h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp-60h] BYREF
  struct _KEVENT Object; // [rsp+128h] [rbp-50h] BYREF
  unsigned __int16 v164; // [rsp+190h] [rbp+18h]
  NTSTATUS Exception; // [rsp+198h] [rbp+20h] BYREF

  v139 = 0LL;
  v145 = 0LL;
  P = 0LL;
  Size_4 = 0;
  Exception = 0;
  v130 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v4 = *(_QWORD *)(a2 + 184);
  v154 = *(_FILE_OBJECT **)(v4 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v154, (__int64)&v146, &v147, (__int64)&v131, (__int64)&v153, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1204637LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1204638LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v146 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1204647LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204648LL;
    goto LABEL_13;
  }
  v10 = v153;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v153 + 100);
  v11 = v131;
  if ( (v131[18].FileSize.QuadPart & 0x400000000000LL) == 0 || (*(_BYTE *)(v10 + 104) & 0x12) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1204671LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1204672LL);
    return 3221225506LL;
  }
  v12 = *(_QWORD *)(v4 + 32);
  v155 = v12;
  v13 = *(unsigned int *)(v4 + 16);
  v142 = v13;
  if ( (unsigned int)v13 < 0x20 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1204688LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204689LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( *(_DWORD *)(v4 - 64) == -1 )
  {
    v14 = 0;
    *(_DWORD *)(v4 - 64) = 0;
    *(_DWORD *)(v4 - 56) = v11[1].ValidDataLength.LowPart;
    *(_DWORD *)(v4 - 48) = v11[1].ValidDataLength.HighPart;
  }
  else
  {
    v14 = 1;
    v136.LowPart = *(_DWORD *)(v4 - 56);
    v136.HighPart = *(_DWORD *)(v4 - 48);
  }
  if ( *(_BYTE *)(a2 + 64) )
    ProbeForRead((volatile void *)v12, v13, 1u);
  v143 = *(_DWORD *)(v12 + 8);
  v15 = v143;
  v16 = *(_DWORD *)(v12 + 16);
  v134 = v16;
  v17 = *(_DWORD *)(v12 + 12);
  v144 = v17;
  v138 = *(_WORD *)(v12 + 26);
  v18 = *(_BYTE *)(v12 + 25);
  v141 = v18;
  StartingOffset = *(LARGE_INTEGER *)v12;
  v156 = StartingOffset;
  v129 = *(_BYTE *)(v12 + 22);
  v19 = *(_WORD *)(v12 + 20);
  v149 = v19;
  LODWORD(v157) = 4 * v138 + 28;
  v20 = (unsigned int)v157 + 16LL;
  if ( v20 <= v143 && v20 <= v142 )
  {
    v21 = (unsigned int)v157 + v155;
    v160 = v21;
    if ( *(_DWORD *)v21 == ExtendedEncryptedDataInfoSignature )
    {
      if ( *(_DWORD *)(v21 + 4) < 0x10u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1204781LL);
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v15, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1204782LL);
        return 3221225485LL;
      }
      Size_4 = (*(_BYTE *)(v21 + 8) & 1) != 0;
    }
  }
  if ( v18 != 1 || v16 > v17 || v19 || !v138 || v143 > v142 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1204814LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v15, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1204815LL;
    goto LABEL_6;
  }
  v22 = v147;
  v23 = *(_QWORD *)(v147 + 304);
  if ( v23 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    v130 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 1204854LL);
      Exception = -1072103362;
      goto LABEL_310;
    }
  }
  NtfsAcquirePagingResourceExclusive(v23, v22, 1u);
  for ( i = 0; ; ++i )
  {
    v150 = i;
    if ( i >= 2 )
      break;
    v25 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v25 || v25 == v22 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v22;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  _InterlockedOr((volatile signed __int32 *)&v11[7].ValidDataLength, 0x1000000u);
  v26 = WORD2(v131[18].FileSize.QuadPart);
  if ( (v26 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1204886LL);
    Exception = -1073741790;
    goto LABEL_310;
  }
  if ( Size_4 && v26 >= 0 )
    NtfsChangeAttributeCompression(a1, (__int64)v131, v146, v153, v26 | 0x8000);
  v27 = v131;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(v131[11].FileSize.QuadPart + 16), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection(v28, (__int64)v27, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 1204909LL);
    Exception = -1073741797;
    goto LABEL_310;
  }
  if ( StartingOffset.QuadPart > v131[1].FileSize.QuadPart || StartingOffset.QuadPart < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_309;
    v34 = 1204922LL;
    goto LABEL_308;
  }
  v29 = 0;
  Size = 0;
  v30 = 0;
  v31 = v155;
  while ( v30 < v138 )
  {
    v32 = *(_DWORD *)(v155 + 4LL * v30 + 28);
    if ( v32 )
      v29 += v32;
    else
      v29 += 1 << v129;
    Size = v29;
    ++v30;
  }
  if ( v134 != v29 )
  {
    v33 = v14 ? v136.QuadPart : v131[1].ValidDataLength.QuadPart;
    if ( v156.QuadPart + v134 < v33 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v34 = 1204966LL;
        goto LABEL_308;
      }
      goto LABEL_309;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v147, v35);
  v164 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v164 >= v138 )
    {
      if ( Exception < 0 )
        goto LABEL_310;
      v107 = v144;
      v140 = v144;
      if ( v144 == v139 && v134 >= v139 )
        goto LABEL_310;
      v108 = v156;
      v109 = v156.QuadPart + v134;
      v110 = v131;
      NtfsSnapshotScb(a1, (__int64)v131);
      p_ValidDataLength = &v110[7].ValidDataLength;
      LowPart = v110[7].ValidDataLength.LowPart;
      if ( (LowPart & 0x20000) == 0 )
        goto LABEL_277;
      v113 = (char *)(v107 + v108.QuadPart);
      if ( v110[1].FileSize.QuadPart >= v107 + v108.QuadPart )
        goto LABEL_277;
      ValidDataLength = v110[18].ValidDataLength;
      if ( (__int64)v113 < ValidDataLength.QuadPart )
        ValidDataLength.QuadPart = (LONGLONG)v113;
      if ( ValidDataLength.QuadPart <= v110[1].ValidDataLength.QuadPart )
      {
LABEL_277:
        v119 = v131;
        v131[1].FileSize.QuadPart = v107 + v156.QuadPart;
        v120 = &v119[1].ValidDataLength;
        if ( v109 >= v119[1].ValidDataLength.QuadPart )
          goto LABEL_300;
        if ( (p_ValidDataLength->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205547LL);
        v121 = p_ValidDataLength->LowPart;
        if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
        {
          v122 = v131;
          v123 = v131[18].ValidDataLength;
          if ( v123.QuadPart < v109 )
          {
            v124 = (p_ValidDataLength->LowPart & 0x200) == 0;
            goto LABEL_295;
          }
          if ( v120->QuadPart > v109 )
          {
            if ( *(_QWORD *)(v131[11].FileSize.QuadPart + 16) && v109 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v125 = (v109 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v125 < v123.QuadPart )
              {
                if ( (v121 & 0x200) != 0 && v123.QuadPart != v125 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205547LL);
                v122[18].ValidDataLength.QuadPart = v125;
              }
              goto LABEL_299;
            }
            if ( (v121 & 0x200) == 0 )
              goto LABEL_298;
            v124 = v123.QuadPart == v109;
LABEL_295:
            if ( !v124 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205547LL);
LABEL_298:
            v122[18].ValidDataLength.QuadPart = v109;
          }
        }
LABEL_299:
        v120->QuadPart = v109;
LABEL_300:
        v126 = v131;
        NtfsWriteFileSizes(a1, (__int64)v131, 0LL, 0, 1, 1);
        if ( v126[18].ValidDataLength.QuadPart > v120->QuadPart
          && (BYTE4(v126[18].FileSize.QuadPart) || (v126[20].ValidDataLength.LowPart & 1) != 0) )
        {
          v126[18].ValidDataLength = *v120;
        }
        v127 = (_FILE_OBJECT *)v131[11].AllocationSize.QuadPart;
        if ( v127 )
          NtfsSetCcFileSizes(v127, v131 + 1);
        goto LABEL_310;
      }
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205544LL);
      v115 = p_ValidDataLength->LowPart;
      if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
      {
        v116 = v110[18].ValidDataLength.QuadPart;
        if ( v116 < ValidDataLength.QuadPart )
        {
          v117 = (p_ValidDataLength->LowPart & 0x200) == 0;
          goto LABEL_271;
        }
        if ( v110[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
        {
          if ( *(_QWORD *)(v131[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v118 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v118 < v116 )
            {
              if ( (v115 & 0x200) != 0 && v116 != v118 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205544LL);
              v110[18].ValidDataLength.QuadPart = v118;
            }
            v107 = v140;
            goto LABEL_276;
          }
          if ( (v115 & 0x200) == 0 )
            goto LABEL_274;
          v117 = v116 == ValidDataLength.QuadPart;
LABEL_271:
          if ( !v117 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205544LL);
LABEL_274:
          v110[18].ValidDataLength = ValidDataLength;
        }
      }
LABEL_276:
      v110[1].ValidDataLength = ValidDataLength;
      goto LABEL_277;
    }
    Size = v134 || (v131[18].FileSize.QuadPart & 0x800000000000LL) == 0 ? *(_DWORD *)(v31 + 4LL * v164 + 28) : 0;
    v135 = Size;
    if ( !Size || !v134 )
      break;
    v37 = Size;
    v38 = v31 + v143;
    v39 = Size + v143;
    if ( Size + v143 < v143 )
    {
      v143 = -1;
LABEL_124:
      if ( NtfsStatusDebugFlags )
      {
        v34 = 1205028LL;
        goto LABEL_308;
      }
      goto LABEL_309;
    }
    v143 += Size;
    if ( v39 > v142 )
      goto LABEL_124;
    v40 = v146;
    v41 = *(unsigned int *)(v146 + 356);
    if ( Size % (unsigned int)v41 || v38 % v41 )
    {
      v37 = -(int)v41 & (v41 + Size - 1);
      if ( v37 < Size )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_309;
        v34 = 1205060LL;
LABEL_308:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v34);
        goto LABEL_309;
      }
      if ( !v145 )
        goto LABEL_99;
      if ( v151 < v37 )
      {
        ExFreePoolWithTag(P, 0);
        v145 = 0LL;
        P = 0LL;
      }
      if ( !v145 )
      {
LABEL_99:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)17,
                                          v37 + *(_DWORD *)(v40 + 356) - 1,
                                          0x6646744Eu);
        P = (PVOID)PoolWithTag;
        v145 = (void *)PoolWithTag;
        v151 = v37;
        if ( PoolWithTag % *(unsigned int *)(v40 + 356) )
          v145 = (void *)(-*(_DWORD *)(v40 + 356) & (PoolWithTag + *(_DWORD *)(v40 + 356) - 1));
      }
      v43 = Size;
      v44 = (const void *)v38;
      v38 = (unsigned __int64)v145;
      memmove(v145, v44, Size);
      memset((void *)(v43 + v38), 0, v37 - (unsigned int)v43);
    }
    v45 = v146;
    v46 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(*(_QWORD *)(v146 + 240) + 8LL),
            (PVOID)v38,
            v37,
            &StartingOffset,
            &Object,
            &IoStatusBlock);
    v47 = v46;
    Irp = v46;
    if ( !v46 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v48 = 1205102LL;
        goto LABEL_105;
      }
      goto LABEL_106;
    }
    if ( (void *)v38 == v145 )
    {
      Mdl = IoAllocateMdl((PVOID)v38, v37, 0, 0, 0LL);
      *((_QWORD *)v47 + 1) = Mdl;
      if ( !Mdl )
      {
        IoFreeIrp(v47);
        Irp = 0LL;
        if ( NtfsStatusDebugFlags )
        {
          v48 = 1205115LL;
LABEL_105:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v48);
        }
LABEL_106:
        Exception = -1073741670;
        goto LABEL_310;
      }
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      MmMdlPageContentsState(*((_QWORD *)v47 + 1), 1LL);
      *((_QWORD *)v47 + 14) = 0LL;
      *((_BYTE *)v47 + 64) = 0;
    }
    else
    {
      *((_QWORD *)v46 + 14) = v38;
      *((_BYTE *)v46 + 64) = *(_BYTE *)(a2 + 64);
    }
    *((_DWORD *)v47 + 4) |= 5u;
    v50 = *((_QWORD *)v47 + 23);
    *(_QWORD *)(v50 - 32) = *(_QWORD *)(*(_QWORD *)(v45 + 240) + 8LL);
    *(LARGE_INTEGER *)(v50 - 48) = StartingOffset;
    *(_DWORD *)(v50 - 64) = Size;
    *(_QWORD *)(v50 - 24) = v154;
    Exception = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v45 + 240) + 8LL), v47);
    if ( Exception == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Exception = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      Exception = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, &Exception);
    v139 += Size;
    QuadPart = Size + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( Size >= 1 << v129 || v144 <= v134 )
    {
      v135 = 0;
      Size = 0;
    }
    else if ( (v131[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
    {
      v135 = v144 - v134;
    }
    else
    {
      v135 = (1 << v129) - Size;
    }
LABEL_195:
    if ( !v135 )
      goto LABEL_245;
    v77 = (__int16 *)&v131[18].FileSize.QuadPart + 2;
    if ( (v131[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
    {
      v84 = *(_DWORD *)(v146 + 348);
      v80 = -v84;
      v81 = v84 - 1 + QuadPart;
      v82.QuadPart = v135;
      v83 = v135 + v81;
    }
    else
    {
      HighPart = v131[18].AllocationSize.HighPart;
      v79 = HighPart - 1;
      v80 = -HighPart;
      v81 = QuadPart + v79;
      v82.QuadPart = v135;
      v83 = v79 + QuadPart + v135;
    }
    v85 = v80 & v81;
    v86.QuadPart = v80 & v83;
    v136 = v82;
    v87 = v131;
    FileSize = v131[7].FileSize;
    v89 = *(unsigned int *)(FileSize.QuadPart + 472);
    v140 = (signed __int64)&v131[1];
    v90 = *(_BYTE *)(FileSize.QuadPart + 480);
    v157 = (v89 + v131[1].AllocationSize.QuadPart) >> v90;
    v91 = (v89 + v85) >> v90;
    v159 = v91;
    v92 = (v89 + v86.QuadPart) >> v90;
    NtfsPreloadAllocation(a1, (__int64)v131, v91, v92 - 1);
    if ( *v77 < 0 )
      goto LABEL_202;
    if ( *(_QWORD *)v140 >= v86.QuadPart )
    {
      if ( *v77 >= 0 )
        goto LABEL_210;
LABEL_202:
      if ( NtfsIsRangeAllocated((__int64)v131, v91, v92, 0, &v158)
        && v158 == (v136.QuadPart + *(unsigned int *)(v87[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v87[7].FileSize.QuadPart + 480) )
      {
        goto LABEL_210;
      }
    }
    if ( *v77 >= 0 )
    {
      if ( v157 > v91 )
        v91 = v157;
      v159 = v91;
    }
    if ( v91 <= v92 )
    {
      NtfsDeleteAllocation(a1, v154, v131, v91, v92, 1, 1);
      NtfsAddAllocation(a1, v154, (__int64)v131, v91, v92 - v91 + 1, 0, 0LL);
    }
LABEL_210:
    v93 = v136;
    v94.QuadPart = v136.QuadPart + StartingOffset.QuadPart;
    v95 = v131;
    NtfsSnapshotScb(a1, (__int64)v131);
    v96 = v95[1].FileSize;
    if ( v94.QuadPart > v96.QuadPart )
    {
      v97 = v95[7].ValidDataLength.LowPart;
      if ( (v97 & 0x20000) == 0 || v96.QuadPart >= v94.QuadPart )
        goto LABEL_239;
      v98 = v95[18].ValidDataLength;
      if ( v94.QuadPart < v98.QuadPart )
        v98 = v94;
      if ( v98.QuadPart <= v95[1].ValidDataLength.QuadPart )
      {
LABEL_238:
        v93 = v136;
LABEL_239:
        v95[1].FileSize = v94;
        goto LABEL_240;
      }
      if ( (v97 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205503LL);
      v99 = v95[7].ValidDataLength.LowPart;
      if ( (v99 & 0x20000) != 0 )
      {
        v100 = v95[18].ValidDataLength.QuadPart;
        if ( v100 < v98.QuadPart )
        {
          v101 = (v95[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_233;
        }
        if ( v95[1].ValidDataLength.QuadPart > v98.QuadPart )
        {
          if ( *(_QWORD *)(v131[11].FileSize.QuadPart + 16) && v98.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v102 = (v98.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v102 < v100 )
            {
              if ( (v99 & 0x200) != 0 && v100 != v102 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205503LL);
              v95[18].ValidDataLength.QuadPart = v102;
            }
            goto LABEL_237;
          }
          if ( (v99 & 0x200) == 0 )
            goto LABEL_236;
          v101 = v100 == v98.QuadPart;
LABEL_233:
          if ( !v101 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205503LL);
LABEL_236:
          v95[18].ValidDataLength = v98;
        }
      }
LABEL_237:
      v95[1].ValidDataLength = v98;
      goto LABEL_238;
    }
LABEL_240:
    v103 = v131;
    NtfsWriteFileSizes(a1, (__int64)v131, 0LL, 0, 1, 1);
    v104 = (_FILE_OBJECT *)v103[11].AllocationSize.QuadPart;
    if ( v104 )
      NtfsSetCcFileSizes(v104, (struct _CC_FILE_SIZES *)v140);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v105, v106);
    NtfsFreeSnapshotsForFcb(a1, v147, v106);
    v139 += v93.QuadPart;
    QuadPart = StartingOffset.QuadPart;
LABEL_245:
    QuadPart += v135 + (unsigned __int64)Size;
    StartingOffset.QuadPart = QuadPart;
    ++v164;
    v31 = v155;
  }
  if ( Size )
    goto LABEL_195;
  v52 = WORD2(v131[18].FileSize.QuadPart);
  if ( v52 >= 0 )
  {
    NtfsChangeAttributeCompression(a1, (__int64)v131, v146, v153, v52 | 0x8000);
    QuadPart = StartingOffset.QuadPart;
  }
  Size = 1 << v129;
  v53 = (unsigned int)v131[18].AllocationSize.HighPart;
  if ( !((1 << v129) % (unsigned int)v53) && !(QuadPart % v53) )
  {
    v54 = v131 + 1;
    v140 = (signed __int64)&v131[1];
    AllocationSize = v131[1].AllocationSize;
    if ( AllocationSize.QuadPart )
    {
      v56 = v131[1].FileSize;
      if ( v56.QuadPart != AllocationSize.QuadPart )
        NtfsDeleteAllocation(
          a1,
          v154,
          v131,
          (v56.QuadPart + *(unsigned int *)(v131[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v131[7].FileSize.QuadPart
                                                                                          + 480),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
    }
    v57.QuadPart = Size;
    v136.QuadPart = Size;
    v58 = v131;
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v131, v131[1].FileSize.QuadPart, Size);
    v59.QuadPart = v57.QuadPart + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, (__int64)v58);
    v60 = v58[1].FileSize;
    if ( v59.QuadPart > v60.QuadPart )
    {
      v61 = v58[7].ValidDataLength.LowPart;
      if ( (v61 & 0x20000) != 0 && v60.QuadPart < v59.QuadPart )
      {
        v62 = v58[18].ValidDataLength;
        if ( v59.QuadPart < v62.QuadPart )
          v62 = v59;
        if ( v62.QuadPart > v58[1].ValidDataLength.QuadPart )
        {
          if ( (v61 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205340LL);
          v63 = v58[7].ValidDataLength.LowPart;
          if ( (v63 & 0x20000) != 0 )
          {
            v64 = v58[18].ValidDataLength.QuadPart;
            if ( v64 < v62.QuadPart )
            {
              v65 = (v58[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_157;
            }
            if ( v58[1].ValidDataLength.QuadPart > v62.QuadPart )
            {
              if ( !*(_QWORD *)(v131[11].FileSize.QuadPart + 16) || v62.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v63 & 0x200) != 0 )
                {
                  v65 = v64 == v62.QuadPart;
LABEL_157:
                  if ( !v65 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205340LL);
                }
                v58[18].ValidDataLength = v62;
              }
              else
              {
                v66 = (v62.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v66 < v64 )
                {
                  if ( (v63 & 0x200) != 0 && v64 != v66 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205340LL);
                  v58[18].ValidDataLength.QuadPart = v66;
                }
                v54 = (struct _CC_FILE_SIZES *)v140;
              }
            }
          }
          v58[1].ValidDataLength = v62;
        }
      }
      v58[1].FileSize = v59;
    }
    v67 = v131;
    if ( v59.QuadPart > v131[1].ValidDataLength.QuadPart )
    {
      if ( (v131[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1205343LL);
      v68 = v67[7].ValidDataLength.LowPart;
      if ( (v68 & 0x20000) != 0 )
      {
        v69 = v131;
        v70 = v131[18].ValidDataLength;
        if ( v70.QuadPart < v59.QuadPart )
        {
          v71 = (v67[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_182;
        }
        if ( v67[1].ValidDataLength.QuadPart > v59.QuadPart )
        {
          if ( !*(_QWORD *)(v131[11].FileSize.QuadPart + 16) || v59.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v68 & 0x200) != 0 )
            {
              v71 = v70.QuadPart == v59.QuadPart;
LABEL_182:
              if ( !v71 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205343LL);
            }
            v69[18].ValidDataLength = v59;
          }
          else
          {
            v72 = (v59.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v72 < v70.QuadPart )
            {
              if ( (v68 & 0x200) != 0 && v70.QuadPart != v72 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1205343LL);
              v69[18].ValidDataLength.QuadPart = v72;
            }
          }
        }
        v57 = v136;
      }
      v67[1].ValidDataLength = v59;
    }
    v73 = v131;
    NtfsWriteFileSizes(a1, (__int64)v131, 0LL, 0, 1, 1);
    v74 = (_FILE_OBJECT *)v73[11].AllocationSize.QuadPart;
    if ( v74 )
      NtfsSetCcFileSizes(v74, v54);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v75, v76);
    NtfsFreeSnapshotsForFcb(a1, v147, v76);
    v139 += v57.QuadPart;
    v135 = 0;
    QuadPart = StartingOffset.QuadPart;
    goto LABEL_195;
  }
  if ( NtfsStatusDebugFlags )
  {
    v34 = 1205297LL;
    goto LABEL_308;
  }
LABEL_309:
  Exception = -1073741811;
LABEL_310:
  if ( v130 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v147 + 304) + 136LL));
  v128 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(a1, Exception, 1205602LL);
  v8 = Exception;
  LOBYTE(v128) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, Exception, (__int64)v128, Exception >= 0);
  return v8;
}
