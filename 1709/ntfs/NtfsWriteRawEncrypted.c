/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C01D735C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C00436C4 (NtfsWriteRawExceptionFilter.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsIsRangeAllocated @ 0x1C0149744 (NtfsIsRangeAllocated.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  char v4; // r13
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r15
  struct _CC_FILE_SIZES *v13; // rsi
  __int64 v14; // rcx
  SIZE_T v15; // rdx
  unsigned int v16; // r11d
  unsigned int v17; // ebx
  __int64 v18; // r9
  char v19; // dl
  __int16 v20; // r12
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned int i; // eax
  __int64 v26; // rdx
  __int16 v27; // cx
  struct _CC_FILE_SIZES *v28; // rsi
  __int64 v29; // rcx
  int v30; // edx
  unsigned __int16 v31; // r8
  __int64 v32; // rbx
  int v33; // ecx
  signed __int64 v34; // rax
  __int64 v35; // r8
  LONGLONG QuadPart; // r8
  unsigned int v37; // esi
  ULONG v38; // r12d
  unsigned __int64 v39; // r15
  unsigned int v40; // ecx
  __int64 v41; // rbx
  unsigned __int64 v42; // r8
  unsigned __int64 PoolWithTag; // r9
  const void *v44; // rdx
  __int64 v45; // r13
  PIRP v46; // rax
  PIRP v47; // rbx
  __int64 v48; // r8
  struct _MDL *Mdl; // rax
  __int64 v50; // rdx
  NTSTATUS Status; // eax
  __int16 v52; // ax
  unsigned int v53; // ebx
  __int64 v54; // rcx
  struct _CC_FILE_SIZES *v55; // r13
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER v57; // rcx
  unsigned __int64 v58; // r12
  struct _CC_FILE_SIZES *v59; // rsi
  LARGE_INTEGER v60; // r15
  LARGE_INTEGER v61; // rcx
  DWORD v62; // eax
  LARGE_INTEGER v63; // rbx
  DWORD v64; // r8d
  signed __int64 v65; // rdx
  bool v66; // zf
  signed __int64 v67; // r12
  struct _CC_FILE_SIZES *v68; // rsi
  DWORD v69; // edx
  struct _CC_FILE_SIZES *v70; // r13
  LARGE_INTEGER v71; // r8
  bool v72; // zf
  signed __int64 v73; // rbx
  struct _CC_FILE_SIZES *v74; // rsi
  _FILE_OBJECT *v75; // rcx
  __int16 *v76; // r12
  LONG HighPart; // ecx
  __int64 v78; // rdx
  __int64 v79; // rax
  LONGLONG v80; // r9
  LARGE_INTEGER v81; // r15
  struct _CC_FILE_SIZES *v82; // rsi
  LARGE_INTEGER FileSize; // rax
  __int64 v84; // rdx
  char v85; // cl
  LONGLONG v86; // rbx
  LONGLONG v87; // r13
  LARGE_INTEGER v88; // rbx
  LARGE_INTEGER v89; // r12
  struct _CC_FILE_SIZES *v90; // rsi
  LARGE_INTEGER v91; // rax
  DWORD v92; // ecx
  LARGE_INTEGER v93; // rbx
  DWORD v94; // r8d
  signed __int64 v95; // rdx
  bool v96; // zf
  signed __int64 v97; // r15
  struct _CC_FILE_SIZES *v98; // rsi
  _FILE_OBJECT *v99; // rcx
  unsigned __int64 v100; // r12
  LARGE_INTEGER v101; // rbx
  LONGLONG v102; // r15
  struct _CC_FILE_SIZES *v103; // rsi
  LARGE_INTEGER *p_ValidDataLength; // r13
  DWORD LowPart; // ecx
  signed __int64 v106; // rax
  LARGE_INTEGER ValidDataLength; // rbx
  DWORD v108; // r8d
  signed __int64 v109; // rdx
  bool v110; // zf
  signed __int64 v111; // r12
  struct _CC_FILE_SIZES *v112; // rsi
  LARGE_INTEGER *v113; // r12
  DWORD v114; // r9d
  struct _CC_FILE_SIZES *v115; // rsi
  LARGE_INTEGER v116; // r8
  bool v117; // zf
  signed __int64 v118; // rbx
  struct _CC_FILE_SIZES *v119; // rsi
  _FILE_OBJECT *v120; // rcx
  PVOID v121; // r9
  char v122; // [rsp+41h] [rbp-147h]
  char v123; // [rsp+42h] [rbp-146h]
  struct _CC_FILE_SIZES *v124; // [rsp+48h] [rbp-140h] BYREF
  bool v125; // [rsp+50h] [rbp-138h]
  unsigned int v126; // [rsp+54h] [rbp-134h]
  unsigned int v127; // [rsp+58h] [rbp-130h]
  LARGE_INTEGER v128; // [rsp+60h] [rbp-128h]
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-120h] BYREF
  unsigned __int16 v130; // [rsp+70h] [rbp-118h]
  int v131; // [rsp+74h] [rbp-114h]
  __int64 v132; // [rsp+78h] [rbp-110h]
  unsigned __int64 v133; // [rsp+80h] [rbp-108h]
  char v134; // [rsp+88h] [rbp-100h]
  unsigned int v135; // [rsp+8Ch] [rbp-FCh]
  unsigned int v136; // [rsp+90h] [rbp-F8h]
  unsigned int v137; // [rsp+94h] [rbp-F4h]
  void *v138; // [rsp+98h] [rbp-F0h]
  __int64 v139; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v140; // [rsp+A8h] [rbp-E0h] BYREF
  PVOID P; // [rsp+B8h] [rbp-D0h]
  __int64 v142; // [rsp+C0h] [rbp-C8h]
  __int16 v143; // [rsp+C8h] [rbp-C0h]
  unsigned int v144; // [rsp+CCh] [rbp-BCh]
  ULONG v145; // [rsp+D0h] [rbp-B8h]
  PIRP Irp; // [rsp+D8h] [rbp-B0h]
  __int64 v147; // [rsp+E0h] [rbp-A8h] BYREF
  _FILE_OBJECT *v148; // [rsp+E8h] [rbp-A0h]
  LARGE_INTEGER v149; // [rsp+F0h] [rbp-98h]
  LONGLONG v150; // [rsp+F8h] [rbp-90h]
  LONGLONG v151; // [rsp+100h] [rbp-88h] BYREF
  LONGLONG v152; // [rsp+108h] [rbp-80h]
  __int64 v153; // [rsp+110h] [rbp-78h]
  __int64 v154; // [rsp+118h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+120h] [rbp-68h] BYREF
  struct _KEVENT Object; // [rsp+130h] [rbp-58h] BYREF
  unsigned __int16 v158; // [rsp+1A0h] [rbp+18h]
  NTSTATUS Exception; // [rsp+1A8h] [rbp+20h] BYREF

  v153 = a2;
  v132 = 0LL;
  v138 = 0LL;
  P = 0LL;
  v125 = 0;
  Exception = 0;
  v123 = 0;
  v4 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v5 = *(_QWORD *)(a2 + 184);
  v148 = *(_FILE_OBJECT **)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v148, (__int64)&v139, &v140, (__int64)&v124, (__int64)&v147, 1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205406LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1205407LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  v9 = v139;
  if ( (*(_DWORD *)(v139 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1205416LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1205417LL;
    goto LABEL_13;
  }
  v12 = v147;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v147 + 100);
  v13 = v124;
  if ( (v124[18].FileSize.QuadPart & 0x400000000000LL) == 0 || (*(_BYTE *)(v12 + 104) & 0x12) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205440LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1205441LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v10 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1205450LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1205451LL;
    goto LABEL_13;
  }
  v14 = *(_QWORD *)(v5 + 32);
  v142 = v14;
  v15 = *(unsigned int *)(v5 + 16);
  v135 = v15;
  if ( (unsigned int)v15 < 0x20 )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1205467LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1205468LL;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v5 - 64) == -1 )
  {
    v4 = 0;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = v13[1].ValidDataLength.LowPart;
    *(_DWORD *)(v5 - 48) = v13[1].ValidDataLength.HighPart;
  }
  else
  {
    v128.LowPart = *(_DWORD *)(v5 - 56);
    v128.HighPart = *(_DWORD *)(v5 - 48);
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)v14, v15, 1u);
    v14 = v142;
  }
  v136 = *(_DWORD *)(v14 + 8);
  v16 = *(_DWORD *)(v14 + 16);
  v126 = v16;
  v17 = *(_DWORD *)(v14 + 12);
  v137 = v17;
  v130 = *(_WORD *)(v14 + 26);
  v18 = v130;
  v19 = *(_BYTE *)(v14 + 25);
  v134 = v19;
  StartingOffset = *(LARGE_INTEGER *)v14;
  v149 = StartingOffset;
  v122 = *(_BYTE *)(v14 + 22);
  v20 = *(_WORD *)(v14 + 20);
  v143 = v20;
  LODWORD(v150) = 4 * v130 + 28;
  v21 = (unsigned int)v150 + 16LL;
  if ( v21 <= v136 && v21 <= v135 )
  {
    v22 = (unsigned int)v150 + v142;
    v154 = v22;
    if ( *(_DWORD *)v22 == ExtendedEncryptedDataInfoSignature )
    {
      if ( *(_DWORD *)(v22 + 4) < 0x10u )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205560LL);
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v18, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205561LL);
        return 3221225485LL;
      }
      v125 = (*(_BYTE *)(v22 + 8) & 1) != 0;
    }
  }
  if ( (unsigned __int8)(v19 - 1) > 1u )
  {
    v10 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1205597LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v18, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1205598LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( v16 > v17 || v20 || !v130 || v136 > v135 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205606LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v18, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1205607LL;
    goto LABEL_6;
  }
  v23 = v140;
  v24 = *(_QWORD *)(v140 + 304);
  if ( v24 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 136), 1u);
    v123 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v23 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1205646LL);
      Exception = -1072103362;
      goto LABEL_317;
    }
  }
  NtfsAcquirePagingResourceExclusive(a1, v23, 1u);
  for ( i = 0; ; ++i )
  {
    v144 = i;
    if ( i >= 2 )
      break;
    v26 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v26 || v26 == v23 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v23;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
  _InterlockedOr((volatile signed __int32 *)&v13[7].ValidDataLength, 0x1000000u);
  v27 = WORD2(v124[18].FileSize.QuadPart);
  if ( (v27 & 0x4000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1205678LL);
    Exception = -1073741790;
    goto LABEL_317;
  }
  if ( v125 && v27 >= 0 )
    NtfsChangeAttributeCompression(a1, (__int64)v124, v139, v147, v27 | 0x8000);
  v28 = v124;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(v124[11].FileSize.QuadPart + 16), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection(v29, (__int64)v28, 0LL, 0, 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1205701LL);
    Exception = -1073741797;
    goto LABEL_317;
  }
  if ( StartingOffset.QuadPart > v124[1].FileSize.QuadPart || StartingOffset.QuadPart < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_316;
    v35 = 1205714LL;
    goto LABEL_315;
  }
  v30 = 0;
  v131 = 0;
  v31 = 0;
  v32 = v142;
  while ( v31 < v130 )
  {
    v33 = *(_DWORD *)(v142 + 4LL * v31 + 28);
    if ( v33 )
      v30 += v33;
    else
      v30 += 1 << v122;
    v131 = v30;
    ++v31;
  }
  if ( v126 != v30 )
  {
    v34 = v4 ? v128.QuadPart : v124[1].ValidDataLength.QuadPart;
    if ( v149.QuadPart + v126 < v34 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v35 = 1205761LL;
        goto LABEL_315;
      }
      goto LABEL_316;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v140);
  v158 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v158 >= v130 )
    {
      if ( Exception < 0 )
        goto LABEL_317;
      v100 = v137;
      v133 = v137;
      if ( v137 == v132 && v126 >= v132 )
        goto LABEL_317;
      v101 = v149;
      v102 = v149.QuadPart + v126;
      v103 = v124;
      NtfsSnapshotScb(a1, (__int64)v124);
      p_ValidDataLength = &v103[7].ValidDataLength;
      LowPart = v103[7].ValidDataLength.LowPart;
      if ( (LowPart & 0x20000) == 0 )
        goto LABEL_284;
      v106 = v100 + v101.QuadPart;
      if ( v103[1].FileSize.QuadPart >= (signed __int64)(v100 + v101.QuadPart) )
        goto LABEL_284;
      ValidDataLength = v103[18].ValidDataLength;
      if ( v106 < ValidDataLength.QuadPart )
        ValidDataLength.QuadPart = v106;
      if ( ValidDataLength.QuadPart <= v103[1].ValidDataLength.QuadPart )
      {
LABEL_284:
        v112 = v124;
        v124[1].FileSize.QuadPart = v100 + v149.QuadPart;
        v113 = &v112[1].ValidDataLength;
        if ( v102 >= v112[1].ValidDataLength.QuadPart )
          goto LABEL_307;
        if ( (p_ValidDataLength->LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1206409LL);
        v114 = p_ValidDataLength->LowPart;
        if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
        {
          v115 = v124;
          v116 = v124[18].ValidDataLength;
          if ( v116.QuadPart < v102 )
          {
            v117 = (p_ValidDataLength->LowPart & 0x200) == 0;
            goto LABEL_302;
          }
          if ( v113->QuadPart > v102 )
          {
            if ( *(_QWORD *)(v124[11].FileSize.QuadPart + 16) && v102 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v118 = (v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v118 < v116.QuadPart )
              {
                if ( (v114 & 0x200) != 0 && v116.QuadPart != v118 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206409LL);
                v115[18].ValidDataLength.QuadPart = v118;
              }
              goto LABEL_306;
            }
            if ( (v114 & 0x200) == 0 )
              goto LABEL_305;
            v117 = v116.QuadPart == v102;
LABEL_302:
            if ( !v117 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206409LL);
LABEL_305:
            v115[18].ValidDataLength.QuadPart = v102;
          }
        }
LABEL_306:
        v113->QuadPart = v102;
LABEL_307:
        v119 = v124;
        NtfsWriteFileSizes(a1, (__int64)v124, 0LL, 0, 1, 1);
        if ( v119[18].ValidDataLength.QuadPart > v113->QuadPart
          && (BYTE4(v119[18].FileSize.QuadPart) || (v119[20].ValidDataLength.LowPart & 1) != 0) )
        {
          v119[18].ValidDataLength = *v113;
        }
        v120 = (_FILE_OBJECT *)v124[11].AllocationSize.QuadPart;
        if ( v120 )
          NtfsSetCcFileSizes(v120, (__int64)v124, v124 + 1);
        goto LABEL_317;
      }
      if ( (LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1206399LL);
      v108 = p_ValidDataLength->LowPart;
      if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
      {
        v109 = v103[18].ValidDataLength.QuadPart;
        if ( v109 < ValidDataLength.QuadPart )
        {
          v110 = (p_ValidDataLength->LowPart & 0x200) == 0;
          goto LABEL_278;
        }
        if ( v103[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
        {
          if ( *(_QWORD *)(v124[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v111 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v111 < v109 )
            {
              if ( (v108 & 0x200) != 0 && v109 != v111 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206399LL);
              v103[18].ValidDataLength.QuadPart = v111;
            }
            v100 = v133;
            goto LABEL_283;
          }
          if ( (v108 & 0x200) == 0 )
            goto LABEL_281;
          v110 = v109 == ValidDataLength.QuadPart;
LABEL_278:
          if ( !v110 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206399LL);
LABEL_281:
          v103[18].ValidDataLength = ValidDataLength;
        }
      }
LABEL_283:
      v103[1].ValidDataLength = ValidDataLength;
      goto LABEL_284;
    }
    if ( v126
      || v124[18].AllocationSize.HighPart > (unsigned int)(1 << v122)
      || (v124[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
    {
      v37 = *(_DWORD *)(v32 + 4LL * v158 + 28);
      v131 = v37;
    }
    else
    {
      v37 = 0;
      v131 = 0;
    }
    v127 = v37;
    if ( !v37 )
      break;
    if ( v126 )
    {
      v38 = v37;
      v39 = v32 + v136;
      v40 = v37 + v136;
      if ( v37 + v136 < v136 )
      {
        v136 = -1;
LABEL_130:
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v35 = 1205835LL;
          goto LABEL_315;
        }
        goto LABEL_316;
      }
      v136 += v37;
      if ( v40 > v135 )
        goto LABEL_130;
      v41 = v139;
      v42 = *(unsigned int *)(v139 + 356);
      if ( v37 % (unsigned int)v42 || v39 % v42 )
      {
        v38 = -(int)v42 & (v37 + v42 - 1);
        if ( v38 < v37 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_316;
          v35 = 1205867LL;
LABEL_315:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v35);
          goto LABEL_316;
        }
        if ( !v138 )
          goto LABEL_105;
        if ( v145 < v38 )
        {
          ExFreePoolWithTag(P, 0);
          v138 = 0LL;
          P = 0LL;
        }
        if ( !v138 )
        {
LABEL_105:
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)17,
                                            v38 + *(_DWORD *)(v41 + 356) - 1,
                                            0x6646744Eu);
          P = (PVOID)PoolWithTag;
          v138 = (void *)PoolWithTag;
          v145 = v38;
          if ( PoolWithTag % *(unsigned int *)(v41 + 356) )
            v138 = (void *)(-*(_DWORD *)(v41 + 356) & (PoolWithTag + *(_DWORD *)(v41 + 356) - 1));
        }
        v44 = (const void *)v39;
        v39 = (unsigned __int64)v138;
        memmove(v138, v44, v37);
        memset((void *)(v37 + v39), 0, v38 - v37);
      }
      v45 = v139;
      v46 = IoBuildSynchronousFsdRequest(
              4u,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(v139 + 240) + 8LL),
              (PVOID)v39,
              v38,
              &StartingOffset,
              &Object,
              &IoStatusBlock);
      v47 = v46;
      Irp = v46;
      if ( !v46 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v48 = 1205909LL;
          goto LABEL_111;
        }
        goto LABEL_112;
      }
      if ( (void *)v39 == v138 )
      {
        Mdl = IoAllocateMdl((PVOID)v39, v38, 0, 0, 0LL);
        *((_QWORD *)v47 + 1) = Mdl;
        if ( !Mdl )
        {
          IoFreeIrp(v47);
          Irp = 0LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v48 = 1205922LL;
LABEL_111:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v48);
          }
LABEL_112:
          Exception = -1073741670;
          goto LABEL_317;
        }
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        MmMdlPageContentsState(*((_QWORD *)v47 + 1), 1LL);
        *((_QWORD *)v47 + 14) = 0LL;
        *((_BYTE *)v47 + 64) = 0;
      }
      else
      {
        *((_QWORD *)v46 + 14) = v39;
        *((_BYTE *)v46 + 64) = *(_BYTE *)(a2 + 64);
      }
      *((_DWORD *)v47 + 4) |= 5u;
      v50 = *((_QWORD *)v47 + 23);
      *(_QWORD *)(v50 - 32) = *(_QWORD *)(*(_QWORD *)(v45 + 240) + 8LL);
      *(LARGE_INTEGER *)(v50 - 48) = StartingOffset;
      *(_DWORD *)(v50 - 64) = v37;
      *(_QWORD *)(v50 - 24) = v148;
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
      v132 += v37;
      QuadPart = v37 + StartingOffset.QuadPart;
      StartingOffset.QuadPart = QuadPart;
      if ( v37 >= 1 << v122 || v137 <= v126 )
      {
        v127 = 0;
      }
      else if ( (v124[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
      {
        v127 = v137 - v126;
      }
      else
      {
        v127 = (1 << v122) - v37;
      }
    }
LABEL_202:
    if ( !v127 )
      goto LABEL_252;
    v76 = (__int16 *)&v124[18].FileSize.QuadPart + 2;
    if ( (v124[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
      HighPart = *(_DWORD *)(v139 + 348);
    else
      HighPart = v124[18].AllocationSize.HighPart;
    v78 = HighPart - 1;
    v79 = -HighPart;
    v80 = v79 & (v78 + QuadPart);
    v81.QuadPart = v79 & (QuadPart + v127 + v78);
    v128.QuadPart = v127;
    v82 = v124;
    FileSize = v124[7].FileSize;
    v84 = *(unsigned int *)(FileSize.QuadPart + 472);
    v133 = (unsigned __int64)&v124[1];
    v85 = *(_BYTE *)(FileSize.QuadPart + 480);
    v150 = (v84 + v124[1].AllocationSize.QuadPart) >> v85;
    v86 = (v84 + v80) >> v85;
    v152 = v86;
    v87 = (v84 + v81.QuadPart) >> v85;
    NtfsPreloadAllocation(a1, (__int64)v124, v86, v87 - 1);
    if ( *v76 < 0 )
      goto LABEL_209;
    if ( *(_QWORD *)v133 >= v81.QuadPart )
    {
      if ( *v76 >= 0 )
        goto LABEL_217;
LABEL_209:
      if ( NtfsIsRangeAllocated((__int64)v124, v86, v87, 0, &v151)
        && v151 == (v128.QuadPart + *(unsigned int *)(v82[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v82[7].FileSize.QuadPart + 480) )
      {
        goto LABEL_217;
      }
    }
    if ( *v76 >= 0 )
    {
      if ( v150 > v86 )
        v86 = v150;
      v152 = v86;
    }
    if ( v86 <= v87 )
    {
      NtfsDeleteAllocation(a1, v148, v124, v86, v87, 1u, 1);
      NtfsAddAllocation(a1, v148, (__int64)v124, v86, v87 - v86 + 1, 0, 0LL);
    }
LABEL_217:
    v88 = v128;
    v89.QuadPart = v128.QuadPart + StartingOffset.QuadPart;
    v90 = v124;
    NtfsSnapshotScb(a1, (__int64)v124);
    v91 = v90[1].FileSize;
    if ( v89.QuadPart > v91.QuadPart )
    {
      v92 = v90[7].ValidDataLength.LowPart;
      if ( (v92 & 0x20000) == 0 || v91.QuadPart >= v89.QuadPart )
        goto LABEL_246;
      v93 = v90[18].ValidDataLength;
      if ( v89.QuadPart < v93.QuadPart )
        v93 = v89;
      if ( v93.QuadPart <= v90[1].ValidDataLength.QuadPart )
      {
LABEL_245:
        v88 = v128;
LABEL_246:
        v90[1].FileSize = v89;
        goto LABEL_247;
      }
      if ( (v92 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1206346LL);
      v94 = v90[7].ValidDataLength.LowPart;
      if ( (v94 & 0x20000) != 0 )
      {
        v95 = v90[18].ValidDataLength.QuadPart;
        if ( v95 < v93.QuadPart )
        {
          v96 = (v90[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_240;
        }
        if ( v90[1].ValidDataLength.QuadPart > v93.QuadPart )
        {
          if ( *(_QWORD *)(v124[11].FileSize.QuadPart + 16) && v93.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v97 = (v93.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v97 < v95 )
            {
              if ( (v94 & 0x200) != 0 && v95 != v97 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206346LL);
              v90[18].ValidDataLength.QuadPart = v97;
            }
            goto LABEL_244;
          }
          if ( (v94 & 0x200) == 0 )
            goto LABEL_243;
          v96 = v95 == v93.QuadPart;
LABEL_240:
          if ( !v96 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206346LL);
LABEL_243:
          v90[18].ValidDataLength = v93;
        }
      }
LABEL_244:
      v90[1].ValidDataLength = v93;
      goto LABEL_245;
    }
LABEL_247:
    v98 = v124;
    NtfsWriteFileSizes(a1, (__int64)v124, 0LL, 0, 1, 1);
    v99 = (_FILE_OBJECT *)v98[11].AllocationSize.QuadPart;
    if ( v99 )
      NtfsSetCcFileSizes(v99, (__int64)v98, (struct _CC_FILE_SIZES *)v133);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v140);
    v132 += v88.QuadPart;
    QuadPart = StartingOffset.QuadPart;
LABEL_252:
    QuadPart += v127;
    StartingOffset.QuadPart = QuadPart;
    ++v158;
    v32 = v142;
  }
  v52 = WORD2(v124[18].FileSize.QuadPart);
  if ( v52 >= 0 )
  {
    NtfsChangeAttributeCompression(a1, (__int64)v124, v139, v147, v52 | 0x8000);
    QuadPart = StartingOffset.QuadPart;
  }
  v53 = 1 << v122;
  v131 = 1 << v122;
  v54 = (unsigned int)v124[18].AllocationSize.HighPart;
  if ( !((1 << v122) % (unsigned int)v54) && !(QuadPart % v54) )
  {
    v55 = v124 + 1;
    v128.QuadPart = (LONGLONG)&v124[1];
    AllocationSize = v124[1].AllocationSize;
    if ( AllocationSize.QuadPart )
    {
      v57 = v124[1].FileSize;
      if ( v57.QuadPart != AllocationSize.QuadPart )
        NtfsDeleteAllocation(
          a1,
          v148,
          v124,
          (v57.QuadPart + *(unsigned int *)(v124[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v124[7].FileSize.QuadPart
                                                                                          + 480),
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          1);
    }
    v58 = v53;
    v133 = v53;
    v59 = v124;
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v124, v124[1].FileSize.QuadPart, v53);
    v60.QuadPart = v53 + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, (__int64)v59);
    v61 = v59[1].FileSize;
    if ( v60.QuadPart > v61.QuadPart )
    {
      v62 = v59[7].ValidDataLength.LowPart;
      if ( (v62 & 0x20000) != 0 && v61.QuadPart < v60.QuadPart )
      {
        v63 = v59[18].ValidDataLength;
        if ( v60.QuadPart < v63.QuadPart )
          v63 = v60;
        if ( v63.QuadPart > v59[1].ValidDataLength.QuadPart )
        {
          if ( (v62 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1206173LL);
          v64 = v59[7].ValidDataLength.LowPart;
          if ( (v64 & 0x20000) != 0 )
          {
            v65 = v59[18].ValidDataLength.QuadPart;
            if ( v65 < v63.QuadPart )
            {
              v66 = (v59[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_163;
            }
            if ( v59[1].ValidDataLength.QuadPart > v63.QuadPart )
            {
              if ( !*(_QWORD *)(v124[11].FileSize.QuadPart + 16) || v63.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v64 & 0x200) != 0 )
                {
                  v66 = v65 == v63.QuadPart;
LABEL_163:
                  if ( !v66 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206173LL);
                }
                v59[18].ValidDataLength = v63;
              }
              else
              {
                v67 = (v63.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v67 < v65 )
                {
                  if ( (v64 & 0x200) != 0 && v65 != v67 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206173LL);
                  v59[18].ValidDataLength.QuadPart = v67;
                }
                v58 = v133;
              }
            }
          }
          v59[1].ValidDataLength = v63;
        }
      }
      v59[1].FileSize = v60;
    }
    if ( v126 )
    {
      v68 = v124;
      if ( v60.QuadPart > v124[1].ValidDataLength.QuadPart )
      {
        if ( (v124[7].ValidDataLength.LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1206179LL);
        v69 = v68[7].ValidDataLength.LowPart;
        if ( (v69 & 0x20000) != 0 )
        {
          v70 = v124;
          v71 = v124[18].ValidDataLength;
          if ( v71.QuadPart < v60.QuadPart )
          {
            v72 = (v68[7].ValidDataLength.LowPart & 0x200) == 0;
            goto LABEL_189;
          }
          if ( v68[1].ValidDataLength.QuadPart > v60.QuadPart )
          {
            if ( !*(_QWORD *)(v124[11].FileSize.QuadPart + 16) || v60.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v69 & 0x200) != 0 )
              {
                v72 = v71.QuadPart == v60.QuadPart;
LABEL_189:
                if ( !v72 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206179LL);
              }
              v70[18].ValidDataLength = v60;
            }
            else
            {
              v73 = (v60.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v73 < v71.QuadPart )
              {
                if ( (v69 & 0x200) != 0 && v71.QuadPart != v73 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206179LL);
                v70[18].ValidDataLength.QuadPart = v73;
              }
            }
          }
          v55 = (struct _CC_FILE_SIZES *)v128.QuadPart;
        }
        v68[1].ValidDataLength = v60;
      }
    }
    v74 = v124;
    NtfsWriteFileSizes(a1, (__int64)v124, 0LL, 0, 1, 1);
    v75 = (_FILE_OBJECT *)v74[11].AllocationSize.QuadPart;
    if ( v75 )
      NtfsSetCcFileSizes(v75, (__int64)v74, v55);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v140);
    v132 += v58;
    QuadPart = v58 + StartingOffset.QuadPart;
    StartingOffset.QuadPart += v58;
    v127 = 0;
    goto LABEL_202;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v35 = 1206121LL;
    goto LABEL_315;
  }
LABEL_316:
  Exception = -1073741811;
LABEL_317:
  if ( v123 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v140 + 304) + 136LL));
  v121 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_BYTE)NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Exception, 1206466LL);
  v10 = Exception;
  LOBYTE(v121) = v153 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, Exception, (__int64)v121, Exception >= 0);
  return v10;
}
