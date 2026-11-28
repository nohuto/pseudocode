/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C011CE14
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0120350 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C004F33C (NtfsAdvanceUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0101F30 (NtfsIsNoSpaceForReserve.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupExceptionFilter @ 0x1C017E900 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01C6408 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(_QWORD *a1, __int64 a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  __int64 v9; // rsi
  _DWORD *v10; // rbx
  signed __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  char v20; // cl
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rbx
  signed __int64 v26; // rbx
  __int64 v27; // rcx
  struct _ERESOURCE *v28; // rcx
  int v29; // edx
  __int64 v30; // r8
  char v31; // cl
  struct _FAST_MUTEX *v32; // r12
  __int64 v33; // rcx
  struct _ERESOURCE *v34; // rcx
  __int64 v35; // rcx
  bool v36; // bl
  PSLIST_ENTRY Scb; // rbx
  const UNICODE_STRING *v38; // r12
  __int64 v39; // rdx
  char v40; // al
  __int64 v41; // rcx
  __m128i v42; // xmm2
  signed __int64 v43; // xmm2_8
  signed __int64 v44; // rax
  __int64 v45; // r9
  __int64 v46; // rbx
  __int64 v47; // rax
  unsigned __int64 v48; // rbx
  __int64 v49; // r8
  char v50; // cl
  _QWORD *v51; // r9
  __int16 v52; // ax
  bool v53; // bl
  int v54; // ebx
  __int64 v55; // rax
  unsigned __int64 v56; // rdx
  unsigned int v57; // ecx
  __int64 v58; // rax
  signed __int64 *v59; // rbx
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  unsigned __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r8
  __int64 v67; // r8
  unsigned int *v68; // r10
  unsigned int v69; // ecx
  __int64 v70; // rbx
  __int64 v71; // rax
  BOOL v72; // eax
  ULONG v73; // ecx
  __int64 v74; // rax
  _DWORD *inserted; // rax
  _QWORD *v76; // rcx
  __int64 v77; // rdx
  unsigned int v78; // ebx
  int v79; // ebx
  unsigned int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rbx
  void *v83; // rbx
  int v84; // r9d
  int v85; // esi
  int v86; // ebx
  __int64 v87; // rcx
  PVOID v88; // rax
  _OWORD *v89; // rax
  __int64 v90; // rcx
  struct _ERESOURCE *v91; // rcx
  __int64 v92; // rdx
  char v93; // cl
  signed __int64 v94; // r9
  __int64 v95; // r8
  signed __int64 *v96; // r10
  PVOID v97; // rcx
  signed __int64 *v98; // r14
  signed __int64 *v99; // rdx
  int v100; // eax
  __int64 v101; // rbx
  __int64 *v102; // rcx
  int v103; // r8d
  signed __int64 v104; // rdx
  bool v105; // zf
  signed __int64 v106; // rcx
  __int64 v107; // rcx
  bool v108; // zf
  PVOID TableContext; // [rsp+20h] [rbp-338h]
  PVOID *Buffer; // [rsp+28h] [rbp-330h]
  size_t Size; // [rsp+38h] [rbp-320h]
  size_t v112; // [rsp+40h] [rbp-318h]
  size_t v113; // [rsp+40h] [rbp-318h]
  char v114; // [rsp+50h] [rbp-308h] BYREF
  char v115; // [rsp+51h] [rbp-307h]
  unsigned int v116; // [rsp+54h] [rbp-304h] BYREF
  char v117; // [rsp+58h] [rbp-300h]
  BOOL v118; // [rsp+5Ch] [rbp-2FCh]
  char v119; // [rsp+60h] [rbp-2F8h]
  char v120; // [rsp+61h] [rbp-2F7h]
  __int64 v121; // [rsp+68h] [rbp-2F0h] BYREF
  char v122; // [rsp+70h] [rbp-2E8h]
  BOOLEAN NewElement[7]; // [rsp+71h] [rbp-2E7h] BYREF
  PVOID Src; // [rsp+78h] [rbp-2E0h] BYREF
  signed __int64 *v125; // [rsp+80h] [rbp-2D8h]
  PVOID Bcb; // [rsp+88h] [rbp-2D0h] BYREF
  char v127; // [rsp+90h] [rbp-2C8h]
  bool v128; // [rsp+91h] [rbp-2C7h]
  __int64 v129; // [rsp+98h] [rbp-2C0h] BYREF
  int v130[2]; // [rsp+A0h] [rbp-2B8h]
  signed __int64 v131; // [rsp+A8h] [rbp-2B0h]
  PVOID v132; // [rsp+B0h] [rbp-2A8h] BYREF
  ULONG Length[2]; // [rsp+B8h] [rbp-2A0h] BYREF
  _QWORD *v134; // [rsp+C8h] [rbp-290h]
  _OWORD *v135; // [rsp+D0h] [rbp-288h]
  __int64 *v136; // [rsp+D8h] [rbp-280h]
  unsigned __int64 v137; // [rsp+E0h] [rbp-278h]
  unsigned __int64 v138; // [rsp+E8h] [rbp-270h]
  int v139[2]; // [rsp+F0h] [rbp-268h] BYREF
  __m128i *v140; // [rsp+F8h] [rbp-260h]
  __m128i *v141; // [rsp+100h] [rbp-258h] BYREF
  int v142; // [rsp+108h] [rbp-250h]
  __int64 v143; // [rsp+110h] [rbp-248h] BYREF
  __int64 v144; // [rsp+118h] [rbp-240h]
  __int64 v145; // [rsp+120h] [rbp-238h]
  _DWORD *v146; // [rsp+128h] [rbp-230h]
  __int64 v147; // [rsp+130h] [rbp-228h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+138h] [rbp-220h] BYREF
  LARGE_INTEGER v149; // [rsp+140h] [rbp-218h]
  ULONG v150; // [rsp+148h] [rbp-210h]
  PVOID v151; // [rsp+150h] [rbp-208h]
  PVOID v152; // [rsp+158h] [rbp-200h] BYREF
  __int64 v153[12]; // [rsp+160h] [rbp-1F8h] BYREF
  __int64 v154; // [rsp+1C0h] [rbp-198h] BYREF
  __int64 v155; // [rsp+1C8h] [rbp-190h]
  PVOID v156[4]; // [rsp+1D0h] [rbp-188h] BYREF
  __int64 v157[12]; // [rsp+1F0h] [rbp-168h] BYREF
  __m128i v158; // [rsp+250h] [rbp-108h] BYREF
  __m128i v159; // [rsp+260h] [rbp-F8h]
  _OWORD v160[2]; // [rsp+270h] [rbp-E8h] BYREF
  _QWORD v161[2]; // [rsp+290h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2A0h] [rbp-B8h] BYREF

  *(_QWORD *)v130 = a3;
  v134 = a1;
  v145 = a2;
  v136 = (__int64 *)a3;
  v140 = a6;
  v117 = 0;
  v141 = 0LL;
  v143 = 0LL;
  Bcb = 0LL;
  v132 = 0LL;
  v114 = 0;
  v122 = 0;
  v120 = 1;
  v144 = 0LL;
  v138 = 0LL;
  v118 = (*(_DWORD *)(a2 + 4) & 0x2000000) != 0;
  v128 = v118;
  v115 = 0;
  NtOfsCreateAttributeEx((int)a1, a3, &JournalStreamName, 128, v118 + 1, 1, (__int64)&v121);
  v9 = v121;
  v10 = (_DWORD *)(v121 + 496);
  v146 = (_DWORD *)(v121 + 496);
  *(_DWORD *)(v121 + 496) |= 1u;
  memset(v157, 0, 0x58uLL);
  memset(v153, 0, 0x58uLL);
  v152 = 0LL;
  v12 = v140->m128i_i64[0];
  v158 = *v140;
  v159 = *(__m128i *)(a2 + 1928);
  if ( !a4 || (v119 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v119 = 0;
  v125 = (signed __int64 *)(v9 + 536);
  v131 = *(_QWORD *)(v9 + 536);
  v160[0] = *(_OWORD *)(a2 + 1912);
  v160[1] = *(_OWORD *)(a2 + 1928);
  v135 = v160;
  if ( (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v9, 0LL, v11);
  if ( (*(_DWORD *)(v9 + 184) & 8) != 0 && !v118 )
  {
    LODWORD(v112) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v9 + 168),
            (_DWORD *)(*(_QWORD *)(v9 + 168) + 8LL),
            *(_DWORD *)(v9 + 240),
            (const UNICODE_STRING *)(v9 + 248),
            0LL,
            0,
            0LL,
            v112,
            (__int64)v153)
      && (*v10 & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 2820759, v13, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A97LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2820759LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 2820759LL);
    }
    NtfsConvertToNonresident((__int64)a1, a3, v153[0], 1, v153);
    NtfsCleanupAttributeContext(v14, v153);
    memset(v153, 0, 0x58uLL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    a5 = 1;
  LODWORD(v112) = 0;
  v127 = NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 0x80u, &_Max, 0LL, 0, 0LL, v112, (__int64)v153);
  if ( !v127 || a5 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v158, *(_QWORD *)(v9 + 32), &v114);
    goto LABEL_36;
  }
  if ( *(_BYTE *)(v153[0] + 8) )
  {
    v116 = *(_DWORD *)(v153[0] + 48);
    v114 = 1;
  }
  else
  {
    v116 = *(_DWORD *)(v153[0] + 16);
  }
  NtfsMapAttributeValue((__int64)a1, a3, &v141, &v116, &Bcb, (int **)v153);
  if ( v116 == 16 )
  {
    v159 = (__m128i)MEMORY[0xFFFFF78000000014];
    v114 = 1;
    v9 = v121;
    if ( !a4 )
      v158 = *v141;
  }
  else if ( v116 == 32 )
  {
    if ( a4 )
      v114 = 1;
    else
      v158 = *v141;
    v159 = v141[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v158, *(_QWORD *)(v9 + 32), &v114);
  }
  if ( v153[2] )
  {
    if ( !Bcb )
      goto LABEL_36;
    CcUnpinData(Bcb);
  }
  else
  {
    v153[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_36:
  if ( !v114 )
  {
    v16 = *(_QWORD *)(v9 + 24);
    if ( v16 )
    {
      if ( v159.m128i_i64[1] != v16
        && (!NtfsLookupRealAllocationInternal(
               (__int64)a1,
               v9,
               0,
               (v16 - 1) >> *(_BYTE *)(a2 + 480),
               &v154,
               &v147,
               0LL,
               0LL)
         || v154 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)&v158, *(_QWORD *)(v9 + 24), &v114);
      }
    }
  }
  v17 = v158.m128i_i64[0];
  if ( v158.m128i_i64[0] < *(_QWORD *)&v160[0] || v119 )
  {
    v17 = *(_QWORD *)&v160[0];
    v158.m128i_i64[0] = *(_QWORD *)&v160[0];
    v18 = v158.m128i_i64[1];
    if ( !v158.m128i_i64[1] )
      v18 = *((_QWORD *)&v160[0] + 1);
    v158.m128i_i64[1] = v18;
  }
  if ( a4 && ((dword_1C0078E70 & 0x2000000) != 0 || *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480) <= 0x40000000uLL) )
  {
    v138 = 0x100000LL;
    v17 = 0LL;
    v158.m128i_i64[0] = 0LL;
  }
  else if ( v119 )
  {
    v19 = *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480);
    if ( v19 > 0x400000000LL )
      v138 = 0x2000000LL;
    else
      v138 = (-(__int64)(v19 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
  if ( v138 > v17 )
  {
    v17 = v138;
    v158.m128i_i64[0] = v138;
    v158.m128i_i64[1] = v138 >> 2;
  }
  if ( __PAIR128__(v158.m128i_u64[1], v17) != v160[0] )
    v114 = 1;
  v20 = *(_BYTE *)(a2 + 480);
  if ( v17 > *(_QWORD *)(a2 + 288) << v20 >> 1 )
  {
    v17 = *(_QWORD *)(a2 + 288) << v20 >> 1;
    v158.m128i_i64[0] = v17;
    v114 = 1;
  }
  if ( v17 > 0x100000000LL )
  {
    v17 = 0x100000000LL;
    v158.m128i_i64[0] = 0x100000000LL;
    v114 = 1;
  }
  if ( v17 < 0x100000 )
  {
    v17 = 0x100000LL;
    v158.m128i_i64[0] = 0x100000LL;
    v114 = 1;
  }
  v21 = v17 & 0x1FFFC0000LL;
  v158.m128i_i64[0] = v21;
  v22 = v158.m128i_u64[1];
  if ( v158.m128i_i64[1] < *((_QWORD *)&v160[0] + 1) )
    v22 = *((_QWORD *)&v160[0] + 1);
  v158.m128i_i64[1] = v22;
  v23 = v21 >> 2;
  if ( v22 < v21 >> 2 || v22 > v21 >> 2 )
  {
    v158.m128i_i64[1] = v21 >> 2;
    v114 = 1;
    v22 = v21 >> 2;
  }
  v24 = v22 & 0xFFFFFFFFFFFC0000uLL;
  v158.m128i_i64[1] = v24;
  v25 = v21 + 2 * v24;
  if ( v118 )
  {
    v26 = 0LL;
  }
  else
  {
    v23 = *(_QWORD *)(v9 + 456);
    if ( v25 < v23 )
    {
      v26 = v24;
      v137 = v24;
      goto LABEL_76;
    }
    v26 = v25 - v23;
  }
  v137 = v26;
LABEL_76:
  NtfsAcquireResourceExclusive(v23, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
  v115 = 1;
  if ( v26 > v131
    && NtfsIsNoSpaceForReserve(
         (__int64)a1,
         *(_QWORD *)(a2 + 320) + ((v26 + *(unsigned int *)(a2 + 472) - v131) >> *(_BYTE *)(a2 + 480)),
         *(_QWORD *)(a2 + 296)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
      v27 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v27 == 1794 )
        v28 = (struct _ERESOURCE *)(*(_QWORD *)(v27 + 96) + 64LL);
      else
        v28 = *(struct _ERESOURCE **)(v27 + 8);
      ExReleaseResourceLite(v28);
      v115 = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 2821145LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821145LL);
    }
    v116 = 0x2000;
    v29 = 0x2000;
    if ( *(_DWORD *)(a2 + 348) > 0x2000u )
      v29 = *(_DWORD *)(a2 + 348);
    v116 = v29;
    v159.m128i_i64[1] = -v29 & (*(_QWORD *)(v9 + 32) + v29 - 1);
    v159.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v114 = 1;
    v122 = 1;
    v9 = v121;
    v26 = v137;
  }
  v30 = *(unsigned int *)(a2 + 472);
  v31 = *(_BYTE *)(a2 + 480);
  *(_QWORD *)(a2 + 320) -= (v30 + v131) >> v31;
  *(_QWORD *)(a2 + 320) += (v30 + v26) >> v31;
  *v125 = v26;
  *v146 |= 0x2000u;
  v32 = (struct _FAST_MUTEX *)(a2 + 736);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
  v33 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v33 == 1794 )
    v34 = (struct _ERESOURCE *)(*(_QWORD *)(v33 + 96) + 64LL);
  else
    v34 = *(struct _ERESOURCE **)(v33 + 8);
  ExReleaseResourceLite(v34);
  v115 = 0;
  v36 = v118;
  if ( v114 && !v118 )
  {
    if ( v127 )
    {
      if ( *(_BYTE *)(v153[0] + 8) )
      {
        Scb = NtfsCreateScb((__int64)a1, *(__int64 *)v130, 128, (const void **)&_Max, 0, 0LL, 0LL);
        v38 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
        do
        {
          NtfsDeleteAttributeRecord((__int64)a1, *(__int64 *)v130, 7, (int **)v153);
          v39 = *((_QWORD *)&Scb[10].Next + 1);
          if ( v153[5] )
          {
            LODWORD(Size) = 0;
            v40 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v39,
                    (unsigned int)Scb[15].Next,
                    v38,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v153);
          }
          else
          {
            LODWORD(v113) = 0;
            v40 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v39,
                    0LL,
                    (unsigned int)Scb[15].Next,
                    v38,
                    0LL,
                    0,
                    0LL,
                    v113,
                    (__int64)v153);
          }
        }
        while ( v40 );
        v32 = (struct _FAST_MUTEX *)(a2 + 736);
        v36 = v118;
      }
      else
      {
        NtfsDeleteAttributeRecord((__int64)a1, *(__int64 *)v130, 7, (int **)v153);
      }
    }
    NtfsCleanupAttributeContext(v35, v153);
    memset(v153, 0, 0x58uLL);
    LODWORD(Buffer) = 32;
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(v9 + 168),
      0x80u,
      &_Max,
      v158.m128i_i8,
      (SIZE_T)Buffer,
      0,
      0LL,
      1,
      (PVOID *)v153);
  }
  if ( v122 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
LABEL_230:
    v59 = v125;
    goto LABEL_231;
  }
  *(__m128i *)(a2 + 1912) = v158;
  v42 = v159;
  *(__m128i *)(a2 + 1928) = v159;
  v43 = _mm_srli_si128(v42, 8).m128i_u64[0];
  v44 = v43;
  v159.m128i_i64[1] = v43;
  if ( v43 >= *(_QWORD *)(v9 + 32) && !v36 )
  {
    v45 = *(_QWORD *)(v9 + 24);
    if ( v43 > v45 )
    {
      NtfsAddSparseAllocation((__int64)a1, 0LL, v9, v45, v43 - v45);
      v44 = v159.m128i_i64[1];
    }
    *(_QWORD *)(v9 + 448) = v44;
    *(_QWORD *)(v9 + 32) = v159.m128i_i64[1];
    *(_QWORD *)(v9 + 40) = v159.m128i_i64[1];
    NtfsWriteFileSizes((__int64)a1, v9, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      (__int64)a1,
      0LL,
      (struct _CC_FILE_SIZES *)v9,
      0LL,
      (v159.m128i_i64[1] >> *(_BYTE *)(a2 + 480)) - 1,
      1,
      0);
    v46 = v158.m128i_i64[0] + 2 * v158.m128i_i64[1];
    v47 = *(_QWORD *)(v9 + 456);
    if ( v46 < v47 )
    {
      v48 = v158.m128i_u64[1];
      v137 = v158.m128i_u64[1];
    }
    else
    {
      v48 = v46 - v47;
      v137 = v48;
    }
    KeAcquireGuardedMutex(v32);
    v49 = *(unsigned int *)(a2 + 472);
    v50 = *(_BYTE *)(a2 + 480);
    v51 = v125;
    *(_QWORD *)(a2 + 320) -= (v49 + *v125) >> v50;
    *(_QWORD *)(a2 + 320) += (__int64)(v49 + v48) >> v50;
    *v51 = v48;
    KeReleaseGuardedMutex(v32);
  }
  v52 = *(_WORD *)(v9 + 444);
  v53 = v118;
  if ( v52 >= 0 )
  {
    if ( v118 )
      goto LABEL_139;
    NtfsChangeAttributeCompression((__int64)a1, v9, a2, 0LL, v52 | 0x8000);
    NtfsUpdateDuplicateInfo((__int64)a1, *(_QWORD *)(v9 + 168), 0LL, *(_SLIST_ENTRY **)(a2 + 96));
    v135 = 0LL;
    v131 = *v125;
  }
  if ( !v53 )
  {
    LODWORD(v113) = 0;
    v54 = v130[0];
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           *(__int64 *)v130,
           (_DWORD *)(*(_QWORD *)v130 + 8LL),
           0x80u,
           &_Info,
           0LL,
           0,
           0LL,
           v113,
           (__int64)v157) )
    {
      NtfsMapAttributeValue((__int64)a1, v54, &v143, &v116, &v132, (int **)v157);
      if ( v116 >= 0x20 )
      {
        v35 = 18762LL;
        if ( *(_WORD *)v143 == 18762 && *(_WORD *)(v143 + 2) && (*(_DWORD *)(v143 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8032), 1u);
          v55 = v143;
          v56 = *(_QWORD *)(v143 + 16);
          *(_QWORD *)(a2 + 8016) = v56;
          *(_QWORD *)(a2 + 8024) = *(_QWORD *)(v55 + 8);
          v57 = 0x4000;
          if ( v56 >= 0x4000 )
          {
            v58 = 0x100000000LL;
            if ( v56 <= 0x100000000LL )
            {
              v142 = 0x4000;
              while ( v57 < v56 )
              {
                v57 *= 4;
                v142 = v57;
              }
              v58 = v57;
            }
            *(_QWORD *)(a2 + 8016) = v58;
          }
          else
          {
            *(_QWORD *)(a2 + 8016) = 0x4000LL;
          }
          if ( *(__int64 *)(a2 + 8024) < 0x100000 )
            *(_QWORD *)(a2 + 8024) = 0x100000LL;
          *(_DWORD *)(a2 + 8008) |= 1u;
          ExReleaseResourceLite((PERESOURCE)(a2 + 8032));
        }
      }
      if ( !v157[2] )
      {
        v157[2] = (__int64)v132;
LABEL_137:
        v132 = 0LL;
        goto LABEL_138;
      }
      v35 = (__int64)v132;
      if ( v132 )
      {
        CcUnpinData(v132);
        goto LABEL_137;
      }
    }
LABEL_138:
    v53 = v118;
  }
LABEL_139:
  NtfsCleanupAttributeContext(v35, v157);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) |= 0x8000u;
    if ( !v53 )
    {
      RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
      v117 = 1;
    }
    NtfsPreloadAllocationInternal((_DWORD)a1, v9, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( *(_QWORD *)(v9 + 24) )
    {
      v60 = 0LL;
      v155 = 0LL;
      while ( !NtfsLookupRealAllocationInternal((__int64)a1, v9, 0, v60, Length, &v147, 0LL, 0LL) )
      {
        v60 += v147;
        if ( v60 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a2 + 1944) = *(_QWORD *)(v9 + 32);
          break;
        }
        *(_QWORD *)(a2 + 1944) += v147 << *(_BYTE *)(a2 + 480);
        v61 = *(_QWORD *)(v9 + 32);
        if ( *(_QWORD *)(a2 + 1944) >= v61 )
        {
          *(_QWORD *)(a2 + 1944) = v61;
          break;
        }
        v155 = v60;
      }
      v53 = v118;
    }
    if ( *(_QWORD *)(a2 + 1944) < v159.m128i_i64[1] )
      *(_QWORD *)(a2 + 1944) = v159.m128i_i64[1];
    v62 = *(_QWORD *)(a2 + 1952);
    v129 = v62;
    v63 = *(_QWORD *)(a2 + 1944);
    if ( v62 < v63 )
      v62 = *(_QWORD *)(a2 + 1944);
    v129 = v62;
    if ( !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
    {
      v64 = v63 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 1968) = v64;
      if ( v64 )
        *(_QWORD *)(a2 + 1968) = v64 - 0x400000;
      NtfsCreateInternalAttributeStream((__int64)a1, v9, 1, 0, 0LL, 0LL);
      v62 = v129;
    }
LABEL_160:
    v65 = *(_QWORD *)(v9 + 32);
    if ( v62 >= v65 || v53 )
    {
      v116 = 0;
      if ( v117 )
        v76 = RtlEnumerateGenericTableAvl(&Table, 1u);
      else
        v76 = 0LL;
      Src = v76;
      while ( v76 )
      {
        if ( !a4 && v158.m128i_i64[0] + v158.m128i_i64[1] + *(_QWORD *)(a2 + 1944) < *(_QWORD *)(v9 + 32) )
        {
          NtfsTrimUsnJournal(a1, v9, 0, 0LL);
          v76 = Src;
        }
        v77 = *(_QWORD *)(v9 + 32);
        v129 = v77;
        v78 = 4096 - (v77 & 0xFFF);
        if ( v78 < *(_DWORD *)v76 )
        {
          NtOfsPutData((__int64)a1, v9, -1LL, v78, 0LL);
          v77 = v78 + v129;
          v129 = v77;
          v76 = Src;
        }
        v76[3] = v77;
        *((_QWORD *)Src + 4) = v144;
        *((_DWORD *)Src + 10) |= 0x80000000;
        NtOfsPutData((__int64)a1, v9, -1LL, *(_DWORD *)Src, (char *)Src);
        v79 = *((_DWORD *)Src + 10);
        *(_QWORD *)v139 = *((_QWORD *)Src + 1);
        RtlDeleteElementGenericTableAvl(&Table, Src);
        v80 = ++v116;
        if ( (v79 & 0x200) == 0 )
        {
          v81 = (__int64)Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          LOBYTE(v81) = *(_BYTE *)(a2 + 484);
          v82 = (*(_QWORD *)v139 & 0xFFFFFFFFFFFFLL) << v81;
          NtfsCleanupAttributeContext(v81, v153);
          memset(v153, 0, 0x58uLL);
          if ( v82 + *(unsigned int *)(a2 + 352) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
          {
            v83 = *(void **)(*(_QWORD *)v130 + 8LL);
            v156[1] = v83;
            NtfsReadMftRecord((__int64)a1, a2, v139, 0LL, 0, &Bcb, v156);
            if ( *(_DWORD *)v156[0] == FileSignature
              && (*((_BYTE *)v156[0] + 22) & 1) != 0
              && *((_WORD *)v156[0] + 8) == HIWORD(v139[1]) )
            {
              v153[0] = (__int64)v156[0] + *((unsigned __int16 *)v156[0] + 10);
              if ( *(_DWORD *)v153[0] != 16 )
              {
                v85 = v130[0];
                v86 = v130[0] + 8;
                NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 2821923, v84, *(_QWORD *)v130 + 8LL, *(__int64 *)v130);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0F23LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2821923LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, v86, v85, 2821923LL);
              }
              v153[2] = (__int64)Bcb;
              v153[1] = (__int64)v156[0];
              v153[5] = 0LL;
              v153[6] = 0LL;
              Bcb = 0LL;
              v87 = *(_QWORD *)v130;
              *(_QWORD *)(*(_QWORD *)v130 + 8LL) = *(_QWORD *)v139;
              LODWORD(TableContext) = 8;
              NtfsChangeAttributeValue((__int64)a1, v87, 0x40u, &v129, (SIZE_T)TableContext, 0, 0, 0, 0, v153);
              *(_QWORD *)(*(_QWORD *)v130 + 8LL) = v83;
            }
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v80 = v116;
        }
        if ( v80 > 0xC8 )
        {
          NtfsCheckpointCurrentTransaction((__int64)a1);
          v131 = *(_QWORD *)(v9 + 536);
          v135 = 0LL;
          v116 = 0;
        }
        v76 = RtlEnumerateGenericTableAvl(&Table, 1u);
        Src = v76;
      }
      if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v118 )
        NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
      v135 = 0LL;
      v125 = (signed __int64 *)(v9 + 536);
      v131 = *(_QWORD *)(v9 + 536);
      *(_QWORD *)(a2 + 40) = v9;
      v120 = 0;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 680));
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 680));
      v161[0] = 0LL;
      v161[1] = -1LL;
      ExSetTimer(qword_1C0078E18, -600000000LL * (unsigned int)dword_1C0079244, 0LL, v161);
      v9 = v121;
      goto LABEL_230;
    }
    v66 = v65 - v62;
    *(_QWORD *)Length = v66;
    if ( v66 > 0x40000 - ((unsigned int)v62 & 0x3FFFF) )
      v66 = 0x40000 - ((unsigned int)v62 & 0x3FFFF);
    *(_QWORD *)Length = v66;
    FileOffset.QuadPart = v62 - *(_QWORD *)(a2 + 1968);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v9 + 264), FileOffset.QuadPart, v66);
    CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, Length[0], 1u, &v152, &Src);
    v149 = FileOffset;
    v67 = *(_QWORD *)Length;
    v150 = Length[0];
    v68 = (unsigned int *)Src;
    v151 = Src;
    v62 = v129;
    while ( 1 )
    {
      if ( !v67 )
      {
        if ( v152 )
        {
          CcUnpinData(v152);
          v152 = 0LL;
          v62 = v129;
        }
        v53 = v118;
        goto LABEL_160;
      }
      v69 = 4096 - (v62 & 0xFFF);
      LODWORD(v70) = v69;
      v116 = v69;
      if ( v69 < 0x3E )
        break;
      v71 = *v68;
      if ( !(_DWORD)v71 )
        break;
      v70 = (unsigned int)v71;
      v116 = *v68;
      if ( (v71 & 7) != 0 || v71 > v67 || (unsigned int)v71 > v69 || v62 != *((_QWORD *)v68 + 3) )
      {
        LODWORD(v70) = 4096 - (v62 & 0xFFF);
        v116 = v70;
        if ( v69 > v67 )
        {
          LODWORD(v70) = v67;
          goto LABEL_193;
        }
        goto LABEL_194;
      }
      if ( (unsigned __int16)(*((_WORD *)v68 + 2) - 1) > 1u )
        goto LABEL_194;
      v72 = EvaluateCurrentState((_DWORD **)&g_Feature_1350553914_61358538_FeatureDescriptorDetails);
      v68 = (unsigned int *)Src;
      if ( !v72
        || v70 == ((*((unsigned __int16 *)Src + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) && *((_WORD *)Src + 29) == 60 )
      {
        if ( *((int *)Src + 10) < 0 )
        {
          RtlDeleteElementGenericTableAvl(&Table, Src);
        }
        else
        {
          inserted = RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, NewElement);
          v156[2] = inserted;
          if ( !NewElement[0] )
          {
            if ( *inserted == *(_DWORD *)Src )
            {
              memmove(inserted, Src, *(unsigned int *)Src);
            }
            else
            {
              RtlDeleteElementGenericTableAvl(&Table, Src);
              RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, NewElement);
            }
          }
        }
        v68 = (unsigned int *)Src;
        v144 = *((_QWORD *)Src + 4);
        v67 = *(_QWORD *)Length;
        v62 = v129;
        goto LABEL_194;
      }
      v62 = v129;
      v73 = 4096 - (v129 & 0xFFF);
      v116 = v73;
      v67 = *(_QWORD *)Length;
      if ( v73 > *(__int64 *)Length )
        v73 = Length[0];
      v116 = v73;
      v74 = v73;
LABEL_179:
      v62 += v74;
      v129 = v62;
      v67 -= v74;
      *(_QWORD *)Length = v67;
      v68 = (unsigned int *)((char *)v68 + v74);
      Src = v68;
    }
    if ( v69 > v67 || !v69 )
    {
      LODWORD(v70) = 4096 - (v62 & 0xFFF);
      v116 = v70;
      if ( v69 > v67 )
        LODWORD(v70) = v67;
LABEL_193:
      v116 = v70;
    }
LABEL_194:
    v74 = (unsigned int)v70;
    goto LABEL_179;
  }
  v59 = (signed __int64 *)(v9 + 536);
  v125 = (signed __int64 *)(v9 + 536);
  v131 = *(_QWORD *)(v9 + 536);
  v135 = 0LL;
LABEL_231:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v160, v140);
  if ( v117 )
  {
    while ( 1 )
    {
      v88 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v88;
      if ( !v88 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v88);
    }
  }
  v89 = v135;
  if ( v135 )
  {
    *(_OWORD *)(a2 + 1912) = *v135;
    *(_OWORD *)(a2 + 1928) = v89[1];
  }
  if ( v115 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
    v90 = *(_QWORD *)(a2 + 72);
    if ( *(_WORD *)v90 == 1794 )
      v91 = (struct _ERESOURCE *)(*(_QWORD *)(v90 + 96) + 64LL);
    else
      v91 = *(struct _ERESOURCE **)(v90 + 8);
    ExReleaseResourceLite(v91);
  }
  if ( *v59 != v131 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
    v92 = *(unsigned int *)(a2 + 472);
    v93 = *(_BYTE *)(a2 + 480);
    v94 = v131;
    v95 = *(_QWORD *)(a2 + 320) + ((v92 + v131) >> v93);
    *(_QWORD *)(a2 + 320) = v95;
    v96 = v125;
    *(_QWORD *)(a2 + 320) = v95 - ((*v125 + v92) >> v93);
    *v96 = v94;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
  }
  NtfsCleanupAttributeContext(v41, v157);
  v97 = v132;
  if ( v132 )
  {
    CcUnpinData(v132);
    v132 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v97, v153);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v152 )
  {
    CcUnpinData(v152);
    v152 = 0LL;
  }
  if ( v120 )
    NtfsDecrementCloseCounts((int)a1, v9, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v98 = (signed __int64 *)(v9 + 448);
    *(_QWORD *)(v9 + 448) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    v99 = (signed __int64 *)(v9 + 184);
    v125 = (signed __int64 *)(v9 + 184);
    v100 = *(_DWORD *)(v9 + 184);
    if ( (v100 & 0x20000) == 0 || *(__int64 *)(v9 + 32) >= 0 )
      goto LABEL_288;
    v101 = *v98;
    if ( *v98 > 0 )
      v101 = 0LL;
    v102 = (__int64 *)(v9 + 40);
    v136 = (__int64 *)(v9 + 40);
    if ( v101 <= *(_QWORD *)(v9 + 40) )
    {
LABEL_288:
      *(_QWORD *)(v9 + 32) = 0LL;
      if ( (*(_DWORD *)v99 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2822153LL);
          v99 = v125;
        }
        v9 = v121;
      }
      if ( (*(_DWORD *)v99 & 0x20000) == 0 )
        goto LABEL_305;
      v107 = *v98;
      if ( *v98 >= 0 )
      {
        if ( *(__int64 *)(v9 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v107 <= 0 )
          goto LABEL_305;
        if ( (*(_DWORD *)v99 & 0x200) == 0 )
        {
LABEL_304:
          *v98 = 0LL;
LABEL_305:
          *(_QWORD *)(v9 + 40) = 0LL;
          *(_DWORD *)(v9 + 240) = 0;
          *(_DWORD *)(v9 + 496) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) &= ~0x100u;
          NtfsTeardownStructures((__int64)a1, v9, 0LL, 1u, 0LL);
          return;
        }
        v108 = v107 == 0;
      }
      else
      {
        v108 = (*(_DWORD *)v99 & 0x200) == 0;
      }
      if ( !v108 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2822153LL);
        v9 = v121;
      }
      goto LABEL_304;
    }
    if ( (v100 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2822152LL);
        v99 = v125;
        v102 = v136;
      }
      v9 = v121;
    }
    v103 = *(_DWORD *)v99;
    if ( (*(_DWORD *)v99 & 0x20000) == 0 )
    {
LABEL_287:
      *v136 = v101;
      goto LABEL_288;
    }
    v104 = *v98;
    if ( *v98 >= v101 )
    {
      if ( *v102 <= v101 )
      {
LABEL_286:
        v99 = v125;
        goto LABEL_287;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v101 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v106 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v146 = (_DWORD *)v106;
        if ( v106 < v104 )
        {
          if ( (v103 & 0x200) != 0 && v104 != v106 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2822152LL);
              v106 = (signed __int64)v146;
            }
            v9 = v121;
          }
          *v98 = v106;
        }
        goto LABEL_286;
      }
      if ( (v103 & 0x200) == 0 )
      {
LABEL_285:
        *v98 = v101;
        goto LABEL_286;
      }
      v105 = v104 == v101;
    }
    else
    {
      v105 = (v103 & 0x200) == 0;
    }
    if ( !v105 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2822152LL);
      v9 = v121;
    }
    goto LABEL_285;
  }
}
