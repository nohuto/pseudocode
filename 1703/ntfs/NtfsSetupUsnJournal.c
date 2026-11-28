/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C013FCF4
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0120A08 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C004FDF8 (NtfsAdvanceUsnJournal.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A0310 (NtfsCleanupExceptionFilter.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00A88F8 (NtfsIsNoSpaceForReserve.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01E2D54 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 *a6)
{
  __int64 v9; // rsi
  _DWORD *v10; // rbx
  int v11; // r9d
  __int64 v12; // rcx
  char v13; // r13
  int v15; // ebx
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // r8
  char v25; // cl
  struct _FAST_MUTEX *v26; // r13
  __int64 v27; // rcx
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  __m128i v30; // xmm2
  signed __int64 v31; // xmm2_8
  signed __int64 v32; // rax
  __int64 v33; // rcx
  __int16 v34; // ax
  __int64 v35; // r13
  __int64 v36; // rcx
  unsigned int v37; // ebx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // r13d
  _QWORD *v44; // rcx
  __int64 v45; // rcx
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  struct _ERESOURCE *v51; // rcx
  int v52; // edx
  PSLIST_ENTRY Scb; // rbx
  const UNICODE_STRING *v54; // r13
  __int64 v55; // rdx
  char v56; // al
  __int64 v57; // r9
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rbx
  __int64 v61; // r8
  char v62; // cl
  __int64 *v63; // r9
  __int64 v64; // rax
  unsigned __int64 v65; // rdx
  unsigned int v66; // ecx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // rcx
  unsigned int *v70; // r10
  unsigned int v71; // r9d
  unsigned int v72; // ebx
  CLONG v73; // r8d
  _DWORD *inserted; // rax
  __int64 v75; // rdx
  unsigned int v76; // ebx
  int v77; // ebx
  __int64 v78; // rcx
  __int64 v79; // rbx
  _QWORD *v80; // r13
  void *v81; // rbx
  int v82; // r9d
  int v83; // ebx
  PVOID v84; // rax
  _OWORD *v85; // rax
  __int64 v86; // r13
  PVOID v87; // rcx
  __int64 v88; // rcx
  struct _ERESOURCE *v89; // rcx
  __int64 v90; // rdx
  char v91; // cl
  __int64 v92; // r8
  __int64 *v93; // r9
  signed __int64 *v94; // r14
  int *v95; // r13
  int v96; // eax
  __int64 v97; // rbx
  __int64 *v98; // r8
  int v99; // edx
  signed __int64 v100; // rcx
  bool v101; // zf
  signed __int64 v102; // r13
  __int64 v103; // rcx
  bool v104; // zf
  PVOID TableContext; // [rsp+20h] [rbp-338h]
  PVOID *Buffer; // [rsp+28h] [rbp-330h]
  size_t Size; // [rsp+38h] [rbp-320h]
  char v108[8]; // [rsp+40h] [rbp-318h]
  char v109[8]; // [rsp+40h] [rbp-318h]
  char v110; // [rsp+50h] [rbp-308h] BYREF
  char v111; // [rsp+51h] [rbp-307h]
  char v112; // [rsp+52h] [rbp-306h]
  unsigned int v113; // [rsp+54h] [rbp-304h] BYREF
  char v114; // [rsp+58h] [rbp-300h]
  __int64 v115; // [rsp+60h] [rbp-2F8h] BYREF
  unsigned int v116; // [rsp+68h] [rbp-2F0h]
  char v117; // [rsp+6Ch] [rbp-2ECh]
  BOOLEAN NewElement[3]; // [rsp+6Dh] [rbp-2EBh] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-2E8h] BYREF
  char v120; // [rsp+78h] [rbp-2E0h]
  PVOID Src; // [rsp+80h] [rbp-2D8h] BYREF
  int v122[2]; // [rsp+88h] [rbp-2D0h]
  int v123[2]; // [rsp+90h] [rbp-2C8h] BYREF
  PVOID v124; // [rsp+98h] [rbp-2C0h] BYREF
  __int64 v125; // [rsp+A0h] [rbp-2B8h]
  __int64 *v126; // [rsp+B0h] [rbp-2A8h]
  __int64 v127; // [rsp+B8h] [rbp-2A0h]
  ULONG Length[2]; // [rsp+C0h] [rbp-298h] BYREF
  _OWORD *v129; // [rsp+C8h] [rbp-290h]
  __int64 v130; // [rsp+D0h] [rbp-288h]
  __int64 *v131; // [rsp+D8h] [rbp-280h]
  unsigned __int64 v132; // [rsp+E0h] [rbp-278h]
  int v133[2]; // [rsp+E8h] [rbp-270h] BYREF
  __int64 *v134; // [rsp+F0h] [rbp-268h]
  __m128i *v135; // [rsp+F8h] [rbp-260h] BYREF
  int v136; // [rsp+100h] [rbp-258h]
  unsigned int v137; // [rsp+104h] [rbp-254h]
  _QWORD v138[2]; // [rsp+108h] [rbp-250h] BYREF
  int *v139; // [rsp+118h] [rbp-240h]
  __int64 v140; // [rsp+120h] [rbp-238h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+128h] [rbp-230h] BYREF
  __int64 v142; // [rsp+130h] [rbp-228h]
  LARGE_INTEGER v143; // [rsp+138h] [rbp-220h]
  ULONG v144; // [rsp+140h] [rbp-218h]
  PVOID v145; // [rsp+148h] [rbp-210h]
  PVOID v146; // [rsp+150h] [rbp-208h] BYREF
  __int64 v147[12]; // [rsp+160h] [rbp-1F8h] BYREF
  __int64 v148; // [rsp+1C0h] [rbp-198h] BYREF
  __int64 v149; // [rsp+1C8h] [rbp-190h]
  PVOID v150[4]; // [rsp+1D0h] [rbp-188h] BYREF
  __int64 v151[12]; // [rsp+1F0h] [rbp-168h] BYREF
  __int64 v152[2]; // [rsp+250h] [rbp-108h] BYREF
  __m128i v153; // [rsp+260h] [rbp-F8h]
  _OWORD v154[2]; // [rsp+270h] [rbp-E8h] BYREF
  _QWORD v155[2]; // [rsp+290h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2A0h] [rbp-B8h] BYREF

  *(_QWORD *)v122 = a3;
  v127 = a1;
  v138[1] = a2;
  v131 = a3;
  v134 = a6;
  v112 = 0;
  v135 = 0LL;
  v138[0] = 0LL;
  Bcb = 0LL;
  v124 = 0LL;
  v110 = 0;
  v117 = 0;
  v114 = 1;
  v142 = 0LL;
  v132 = 0LL;
  v116 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v137 = v116;
  v111 = 0;
  NtOfsCreateAttributeEx(a1, (int)a3, &JournalStreamName, 128, (v116 != 0) + 1, 1, (__int64)&v115);
  v9 = v115;
  v10 = (_DWORD *)(v115 + 496);
  v139 = (int *)(v115 + 496);
  *(_DWORD *)(v115 + 496) |= 1u;
  memset(v151, 0, 0x58uLL);
  memset(v147, 0, 0x58uLL);
  v146 = 0LL;
  v12 = *v134;
  v152[0] = *v134;
  v152[1] = v134[1];
  v153 = *(__m128i *)(a2 + 1976);
  if ( !a4 || (v13 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v13 = 0;
  v126 = (__int64 *)(v9 + 536);
  v125 = *(_QWORD *)(v9 + 536);
  v154[0] = *(_OWORD *)(a2 + 1960);
  v154[1] = *(_OWORD *)(a2 + 1976);
  v129 = v154;
  if ( (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v9, 0LL, v11);
  if ( (*(_DWORD *)(v9 + 184) & 8) != 0 && !v116 )
  {
    *(_DWORD *)v108 = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v9 + 168),
            (_DWORD *)(*(_QWORD *)(v9 + 168) + 8LL),
            *(_DWORD *)(v9 + 240),
            (PCUNICODE_STRING)(v9 + 248),
            0LL,
            0,
            0LL,
            *(size_t *)v108,
            (__int64)v147)
      && (*v10 & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2820693, v46, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A55LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2820693LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 2820693LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v122, (int *)v147[0], 1, v147);
    NtfsCleanupAttributeContext(v47, v147);
    memset(v147, 0, 0x58uLL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    a5 = 1;
  *(_DWORD *)v108 = 0;
  v120 = NtfsLookupInFileRecord(
           a1,
           *(__int64 *)v122,
           (_DWORD *)(*(_QWORD *)v122 + 8LL),
           128,
           &_Max,
           0LL,
           0,
           0LL,
           *(size_t *)v108,
           (__int64)v147);
  if ( !v120 || a5 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v152, *(_QWORD *)(v9 + 32), &v110);
    v15 = a4;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(v147[0] + 8) )
  {
    v113 = *(_DWORD *)(v147[0] + 48);
    v110 = 1;
  }
  else
  {
    v113 = *(_DWORD *)(v147[0] + 16);
  }
  NtfsMapAttributeValue(a1, *(__int64 *)v122, &v135, &v113, &Bcb, v147);
  if ( v113 == 16 )
  {
    v153 = (__m128i)MEMORY[0xFFFFF78000000014];
    v110 = 1;
    v15 = a4;
    v9 = v115;
    if ( !a4 )
      *(__m128i *)v152 = *v135;
  }
  else if ( v113 == 32 )
  {
    v15 = a4;
    if ( a4 )
      v110 = 1;
    else
      *(__m128i *)v152 = *v135;
    v153 = v135[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v152, *(_QWORD *)(v9 + 32), &v110);
    v15 = a4;
  }
  if ( v147[2] )
  {
    if ( !Bcb )
      goto LABEL_20;
    CcUnpinData(Bcb);
  }
  else
  {
    v147[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_20:
  if ( !v110 )
  {
    v16 = *(_QWORD *)(v9 + 24);
    if ( v16 )
    {
      if ( v153.m128i_i64[1] != v16
        && (!(unsigned __int8)NtfsLookupRealAllocation(
                                a1,
                                v9,
                                (v16 - 1) >> *(_BYTE *)(a2 + 480),
                                (__int64)&v148,
                                &v140,
                                0LL,
                                0LL)
         || v148 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)v152, *(_QWORD *)(v9 + 24), &v110);
      }
    }
  }
  v17 = v152[0];
  if ( v152[0] < *(_QWORD *)&v154[0] || v13 )
  {
    v17 = *(_QWORD *)&v154[0];
    v152[0] = *(_QWORD *)&v154[0];
    v48 = v152[1];
    if ( !v152[1] )
      v48 = *((_QWORD *)&v154[0] + 1);
    v152[1] = v48;
  }
  if ( v15 && ((dword_1C007F1D0 & 0x2000000) != 0 || *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480) <= 0x40000000uLL) )
  {
    v132 = 0x100000LL;
    v17 = 0LL;
    v152[0] = 0LL;
  }
  else if ( v13 )
  {
    v49 = *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480);
    if ( v49 > 0x400000000LL )
      v132 = 0x2000000LL;
    else
      v132 = (-(__int64)(v49 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
  if ( v132 > v17 )
  {
    v17 = v132;
    v152[0] = v132;
    v152[1] = v132 >> 2;
  }
  if ( __PAIR128__(v152[1], v17) != v154[0] )
    v110 = 1;
  if ( v17 > *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480) >> 1 )
  {
    v17 = *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480) >> 1;
    v152[0] = v17;
    v110 = 1;
  }
  if ( v17 > 0x100000000LL )
  {
    v17 = 0x100000000LL;
    v152[0] = 0x100000000LL;
    v110 = 1;
  }
  if ( v17 < 0x100000 )
  {
    v17 = 0x100000LL;
    v152[0] = 0x100000LL;
    v110 = 1;
  }
  v18 = v17 & 0x1FFFC0000LL;
  v152[0] = v18;
  v19 = v152[1];
  if ( v152[1] < *((_QWORD *)&v154[0] + 1) )
    v19 = *((_QWORD *)&v154[0] + 1);
  v152[1] = v19;
  v20 = v18 >> 2;
  if ( v19 < v18 >> 2 || v19 > v18 >> 2 )
  {
    v152[1] = v18 >> 2;
    v110 = 1;
    v19 = v18 >> 2;
  }
  v21 = v19 & 0xFFFFFFFFFFFC0000uLL;
  v152[1] = v21;
  v22 = v18 + 2 * v21;
  if ( v116 )
  {
    v23 = 0LL;
  }
  else
  {
    v20 = *(_QWORD *)(v9 + 456);
    if ( v22 < v20 )
    {
      v23 = v21;
      v130 = v21;
      goto LABEL_47;
    }
    v23 = v22 - v20;
  }
  v130 = v23;
LABEL_47:
  NtfsAcquireResourceExclusive(v20, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
  v111 = 1;
  if ( v23 > v125
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 320) + ((v23 + *(unsigned int *)(a2 + 472) - v125) >> *(_BYTE *)(a2 + 480)),
         *(_QWORD *)(a2 + 296)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      v50 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v50 == 1794 )
        v51 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 96) + 64LL);
      else
        v51 = *(struct _ERESOURCE **)(v50 + 8);
      ExReleaseResourceLite(v51);
      v111 = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 2821079LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2821079LL);
    }
    v113 = 0x2000;
    v52 = 0x2000;
    if ( *(_DWORD *)(a2 + 348) > 0x2000u )
      v52 = *(_DWORD *)(a2 + 348);
    v113 = v52;
    v153.m128i_i64[1] = -v52 & (*(_QWORD *)(v9 + 32) + v52 - 1);
    v153.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v110 = 1;
    v117 = 1;
    v9 = v115;
    v23 = v130;
  }
  v24 = *(unsigned int *)(a2 + 472);
  v25 = *(_BYTE *)(a2 + 480);
  *(_QWORD *)(a2 + 320) -= (v24 + v125) >> v25;
  *(_QWORD *)(a2 + 320) += (v24 + v23) >> v25;
  *v126 = v23;
  *v139 |= 0x2000u;
  v26 = (struct _FAST_MUTEX *)(a2 + 784);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
  v27 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v27 == 1794 )
    v28 = (struct _ERESOURCE *)(*(_QWORD *)(v27 + 96) + 64LL);
  else
    v28 = *(struct _ERESOURCE **)(v27 + 8);
  ExReleaseResourceLite(v28);
  v111 = 0;
  if ( v110 && !v116 )
  {
    if ( v120 )
    {
      if ( *(_BYTE *)(v147[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, *(__int64 *)v122, 128, (const void **)&_Max, 0, 0LL, 0LL);
        v54 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
        do
        {
          NtfsDeleteAttributeRecord(a1, *(__int64 *)v122, 7, (PVOID *)v147);
          v55 = *((_QWORD *)&Scb[10].Next + 1);
          if ( v147[5] )
          {
            LODWORD(Size) = 0;
            v56 = NtfsLookupExternalAttribute(
                    a1,
                    v55,
                    (unsigned int)Scb[15].Next,
                    v54,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v147);
          }
          else
          {
            *(_DWORD *)v109 = 0;
            v56 = NtfsLookupInFileRecord(
                    a1,
                    v55,
                    0LL,
                    (int)Scb[15].Next,
                    v54,
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v109,
                    (__int64)v147);
          }
        }
        while ( v56 );
        v26 = (struct _FAST_MUTEX *)(a2 + 784);
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(__int64 *)v122, 7, (PVOID *)v147);
      }
    }
    NtfsCleanupAttributeContext(v29, v147);
    memset(v147, 0, 0x58uLL);
    LODWORD(Buffer) = 32;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(v9 + 168),
      0x80u,
      &_Max,
      (char *)v152,
      (size_t)Buffer,
      0,
      0LL,
      1,
      (PVOID *)v147);
  }
  if ( v117 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_222;
  }
  *(_OWORD *)(a2 + 1960) = *(_OWORD *)v152;
  v30 = v153;
  *(__m128i *)(a2 + 1976) = v153;
  v31 = _mm_srli_si128(v30, 8).m128i_u64[0];
  v32 = v31;
  v153.m128i_i64[1] = v31;
  v33 = v116;
  if ( v31 >= *(_QWORD *)(v9 + 32) && !v116 )
  {
    v57 = *(_QWORD *)(v9 + 24);
    if ( v31 > v57 )
    {
      NtfsAddSparseAllocation(a1, 0LL, v9, v57, v31 - v57);
      v32 = v153.m128i_i64[1];
    }
    *(_QWORD *)(v9 + 448) = v32;
    *(_QWORD *)(v9 + 32) = v153.m128i_i64[1];
    *(_QWORD *)(v9 + 40) = v153.m128i_i64[1];
    NtfsWriteFileSizes(a1, v9, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      a1,
      0LL,
      (struct _CC_FILE_SIZES *)v9,
      0LL,
      (v153.m128i_i64[1] >> *(_BYTE *)(a2 + 480)) - 1,
      1,
      0);
    v58 = v152[0] + 2 * v152[1];
    v59 = *(_QWORD *)(v9 + 456);
    if ( v58 < v59 )
    {
      v60 = v152[1];
      v130 = v152[1];
    }
    else
    {
      v60 = v58 - v59;
      v130 = v60;
    }
    KeAcquireGuardedMutex(v26);
    v61 = *(unsigned int *)(a2 + 472);
    v62 = *(_BYTE *)(a2 + 480);
    v63 = v126;
    *(_QWORD *)(a2 + 320) -= (v61 + *v126) >> v62;
    *(_QWORD *)(a2 + 320) += (v61 + v60) >> v62;
    *v63 = v60;
    KeReleaseGuardedMutex(v26);
    v33 = v116;
  }
  v34 = *(_WORD *)(v9 + 444);
  if ( v34 >= 0 && !(_DWORD)v33 )
  {
    NtfsChangeAttributeCompression(a1, v9, a2, 0LL, v34 | 0x8000);
    NtfsUpdateDuplicateInfo(a1, *(_QWORD *)(v9 + 168), 0LL, *(PSLIST_ENTRY *)(a2 + 96));
    v129 = 0LL;
    v125 = *v126;
  }
  if ( !v116 )
  {
    *(_DWORD *)v109 = 0;
    v35 = *(_QWORD *)v122;
    if ( NtfsLookupInFileRecord(
           a1,
           *(__int64 *)v122,
           (_DWORD *)(*(_QWORD *)v122 + 8LL),
           128,
           &_Info,
           0LL,
           0,
           0LL,
           *(size_t *)v109,
           (__int64)v151) )
    {
      NtfsMapAttributeValue(a1, v35, v138, &v113, &v124, v151);
      if ( v113 >= 0x20 )
      {
        v33 = 18762LL;
        if ( *(_WORD *)v138[0] == 18762 && *(_WORD *)(v138[0] + 2LL) && (*(_DWORD *)(v138[0] + 4LL) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8096), 1u);
          v64 = v138[0];
          v65 = *(_QWORD *)(v138[0] + 16LL);
          *(_QWORD *)(a2 + 8080) = v65;
          *(_QWORD *)(a2 + 8088) = *(_QWORD *)(v64 + 8);
          v66 = 0x4000;
          if ( v65 >= 0x4000 )
          {
            v67 = 0x100000000LL;
            if ( v65 <= 0x100000000LL )
            {
              v136 = 0x4000;
              while ( v66 < v65 )
              {
                v66 *= 4;
                v136 = v66;
              }
              v67 = v66;
            }
            *(_QWORD *)(a2 + 8080) = v67;
          }
          else
          {
            *(_QWORD *)(a2 + 8080) = 0x4000LL;
          }
          if ( *(__int64 *)(a2 + 8088) < 0x100000 )
            *(_QWORD *)(a2 + 8088) = 0x100000LL;
          *(_DWORD *)(a2 + 8072) |= 1u;
          ExReleaseResourceLite((PERESOURCE)(a2 + 8096));
        }
      }
      if ( v151[2] )
      {
        v33 = (__int64)v124;
        if ( !v124 )
          goto LABEL_62;
        CcUnpinData(v124);
      }
      else
      {
        v151[2] = (__int64)v124;
      }
      v124 = 0LL;
    }
  }
LABEL_62:
  NtfsCleanupAttributeContext(v33, v151);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v126 = (__int64 *)(v9 + 536);
    v125 = *(_QWORD *)(v9 + 536);
    v129 = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) |= 0x8000u;
    v37 = v116;
    if ( !v116 )
    {
      RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
      v112 = 1;
    }
    NtfsPreloadAllocation(a1, v9, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    if ( *(_QWORD *)(v9 + 24) )
    {
      v38 = 0LL;
      v149 = 0LL;
      while ( !(unsigned __int8)NtfsLookupRealAllocation(a1, v9, v38, (__int64)Length, &v140, 0LL, 0LL) )
      {
        v38 += v140;
        if ( v38 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a2 + 1992) = *(_QWORD *)(v9 + 32);
          break;
        }
        *(_QWORD *)(a2 + 1992) += v140 << *(_BYTE *)(a2 + 480);
        v45 = *(_QWORD *)(v9 + 32);
        if ( *(_QWORD *)(a2 + 1992) >= v45 )
        {
          *(_QWORD *)(a2 + 1992) = v45;
          break;
        }
        v149 = v38;
      }
      v37 = v116;
    }
    if ( *(_QWORD *)(a2 + 1992) < v153.m128i_i64[1] )
      *(_QWORD *)(a2 + 1992) = v153.m128i_i64[1];
    v39 = *(_QWORD *)(a2 + 2000);
    *(_QWORD *)v123 = v39;
    v40 = *(_QWORD *)(a2 + 1992);
    if ( v39 < v40 )
      v39 = *(_QWORD *)(a2 + 1992);
    *(_QWORD *)v123 = v39;
    if ( !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
    {
      v41 = v40 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 2016) = v41;
      if ( v41 )
        *(_QWORD *)(a2 + 2016) = v41 - 0x400000;
      NtfsCreateInternalAttributeStream(a1, v9, 1, 0, 0LL, 0LL);
      v39 = *(_QWORD *)v123;
    }
    while ( 1 )
    {
      v42 = *(_QWORD *)(v9 + 32);
      if ( v39 >= v42 || v37 )
        break;
      v68 = v42 - v39;
      *(_QWORD *)Length = v68;
      if ( v68 > 0x40000 - ((unsigned int)v39 & 0x3FFFF) )
        v68 = 0x40000 - ((unsigned int)v39 & 0x3FFFF);
      *(_QWORD *)Length = v68;
      FileOffset.QuadPart = v39 - *(_QWORD *)(a2 + 2016);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v9 + 264), FileOffset.QuadPart, v68);
      CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, Length[0], 1u, &v146, &Src);
      v143 = FileOffset;
      v69 = *(_QWORD *)Length;
      v144 = Length[0];
      v70 = (unsigned int *)Src;
      v145 = Src;
      v39 = *(_QWORD *)v123;
      while ( v69 )
      {
        v71 = 4096 - (v39 & 0xFFF);
        v72 = v71;
        v113 = v71;
        if ( v71 >= 0x3E && (v73 = *v70) != 0 )
        {
          v72 = *v70;
          v113 = *v70;
          if ( (v73 & 7) != 0 || v73 > v69 || v73 > v71 || v39 != *((_QWORD *)v70 + 3) )
          {
            v72 = 4096 - (v39 & 0xFFF);
            v113 = v72;
            if ( v71 > v69 )
            {
              v72 = v69;
              v113 = v69;
            }
          }
          else if ( (unsigned __int16)(*((_WORD *)v70 + 2) - 1) <= 1u )
          {
            if ( (v70[10] & 0x80000000) != 0 )
            {
              RtlDeleteElementGenericTableAvl(&Table, v70);
            }
            else
            {
              inserted = RtlInsertElementGenericTableAvl(&Table, v70, v73, NewElement);
              v150[2] = inserted;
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
            v70 = (unsigned int *)Src;
            v142 = *((_QWORD *)Src + 4);
            v69 = *(_QWORD *)Length;
            v39 = *(_QWORD *)v123;
          }
        }
        else if ( v71 > v69 || !v71 )
        {
          v72 = 4096 - (v39 & 0xFFF);
          v113 = v72;
          if ( v71 > v69 )
            v72 = v69;
          v113 = v72;
        }
        v39 += v72;
        *(_QWORD *)v123 = v39;
        v69 -= v72;
        *(_QWORD *)Length = v69;
        v70 = (unsigned int *)((char *)v70 + v72);
        Src = v70;
      }
      if ( v146 )
      {
        CcUnpinData(v146);
        v146 = 0LL;
        v39 = *(_QWORD *)v123;
      }
      v37 = v116;
    }
    v43 = 0;
    v113 = 0;
    if ( v112 )
      v44 = RtlEnumerateGenericTableAvl(&Table, 1u);
    else
      v44 = 0LL;
    Src = v44;
    while ( v44 )
    {
      if ( !a4 && v152[0] + v152[1] + *(_QWORD *)(a2 + 1992) < *(_QWORD *)(v9 + 32) )
      {
        NtfsTrimUsnJournal(a1, v9, 0, 0LL);
        v44 = Src;
      }
      v75 = *(_QWORD *)(v9 + 32);
      *(_QWORD *)v123 = v75;
      v76 = 4096 - (v75 & 0xFFF);
      if ( v76 < *(_DWORD *)v44 )
      {
        NtOfsPutData(a1, v9, -1LL, v76, 0LL);
        v75 = v76 + *(_QWORD *)v123;
        *(_QWORD *)v123 = v75;
        v44 = Src;
      }
      v44[3] = v75;
      *((_QWORD *)Src + 4) = v142;
      *((_DWORD *)Src + 10) |= 0x80000000;
      NtOfsPutData(a1, v9, -1LL, *(_DWORD *)Src, (__int64 *)Src);
      v77 = *((_DWORD *)Src + 10);
      *(_QWORD *)v133 = *((_QWORD *)Src + 1);
      RtlDeleteElementGenericTableAvl(&Table, Src);
      v113 = ++v43;
      if ( (v77 & 0x200) == 0 )
      {
        v78 = (__int64)Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        LOBYTE(v78) = *(_BYTE *)(a2 + 484);
        v79 = (*(_QWORD *)v133 & 0xFFFFFFFFFFFFLL) << v78;
        NtfsCleanupAttributeContext(v78, v147);
        memset(v147, 0, 0x58uLL);
        if ( v79 + *(unsigned int *)(a2 + 352) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
        {
          v80 = (_QWORD *)(*(_QWORD *)v122 + 8LL);
          v81 = *(void **)(*(_QWORD *)v122 + 8LL);
          v150[1] = v81;
          NtfsReadMftRecord(a1, a2, v133, 0LL, 0, &Bcb, v150);
          if ( *(_DWORD *)v150[0] == FileSignature
            && (*((_BYTE *)v150[0] + 22) & 1) != 0
            && *((_WORD *)v150[0] + 8) == HIWORD(v133[1]) )
          {
            v147[0] = (__int64)v150[0] + *((unsigned __int16 *)v150[0] + 10);
            if ( *(_DWORD *)v147[0] != 16 )
            {
              v83 = v122[0];
              NtfsAttachCorruption_BadFRS(a1, 2, 2821832, v82, (__int64)v80, *(__int64 *)v122);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0EC8LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2821832LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v80, v83, 2821832LL);
            }
            v147[2] = (__int64)Bcb;
            v147[1] = (__int64)v150[0];
            v147[5] = 0LL;
            v147[6] = 0LL;
            Bcb = 0LL;
            *v80 = *(_QWORD *)v133;
            LODWORD(TableContext) = 8;
            NtfsChangeAttributeValue(a1, *(__int64 *)v122, 0x40u, v123, (SIZE_T)TableContext, 0, 0, 0, 0, v147);
            *v80 = v81;
          }
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v43 = v113;
      }
      if ( v43 > 0xC8 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v125 = *(_QWORD *)(v9 + 536);
        v129 = 0LL;
        v43 = 0;
        v113 = 0;
      }
      v44 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v44;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v116 )
      NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
    v129 = 0LL;
    v126 = (__int64 *)(v9 + 536);
    v125 = *(_QWORD *)(v9 + 536);
    *(_QWORD *)(a2 + 40) = v9;
    v114 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    v155[0] = 0LL;
    v155[1] = -1LL;
    ExSetTimer(qword_1C007F178, -600000000LL * (unsigned int)dword_1C007F5A4, 0LL, v155, TableContext, Buffer);
    v9 = v115;
  }
LABEL_222:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v154, v134);
  if ( v112 )
  {
    while ( 1 )
    {
      v84 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v84;
      if ( !v84 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v84);
    }
  }
  v85 = v129;
  if ( v129 )
  {
    *(_OWORD *)(a2 + 1960) = *v129;
    *(_OWORD *)(a2 + 1976) = v85[1];
  }
  if ( v111 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    v88 = *(_QWORD *)(a2 + 72);
    if ( *(_WORD *)v88 == 1794 )
      v89 = (struct _ERESOURCE *)(*(_QWORD *)(v88 + 96) + 64LL);
    else
      v89 = *(struct _ERESOURCE **)(v88 + 8);
    ExReleaseResourceLite(v89);
  }
  v86 = v125;
  if ( *v126 != v125 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    v90 = *(unsigned int *)(a2 + 472);
    v91 = *(_BYTE *)(a2 + 480);
    v92 = *(_QWORD *)(a2 + 320) + ((v90 + v86) >> v91);
    *(_QWORD *)(a2 + 320) = v92;
    v93 = v126;
    *(_QWORD *)(a2 + 320) = v92 - ((*v126 + v90) >> v91);
    *v93 = v86;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
  }
  NtfsCleanupAttributeContext(v36, v151);
  v87 = v124;
  if ( v124 )
  {
    CcUnpinData(v124);
    v124 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v87, v147);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v146 )
  {
    CcUnpinData(v146);
    v146 = 0LL;
  }
  if ( v114 )
    NtfsDecrementCloseCounts(a1, v9, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v94 = (signed __int64 *)(v9 + 448);
    *(_QWORD *)(v9 + 448) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    v95 = (int *)(v9 + 184);
    v139 = (int *)(v9 + 184);
    v96 = *(_DWORD *)(v9 + 184);
    if ( (v96 & 0x20000) == 0 || *(__int64 *)(v9 + 32) >= 0 )
      goto LABEL_280;
    v97 = *v94;
    if ( *v94 > 0 )
      v97 = 0LL;
    v98 = (__int64 *)(v9 + 40);
    v131 = (__int64 *)(v9 + 40);
    if ( v97 <= *(_QWORD *)(v9 + 40) )
    {
LABEL_280:
      *(_QWORD *)(v9 + 32) = 0LL;
      if ( (*v95 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2822062LL);
        v9 = v115;
      }
      if ( (*v95 & 0x20000) == 0 )
        goto LABEL_297;
      v103 = *v94;
      if ( *v94 >= 0 )
      {
        if ( *(__int64 *)(v9 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v103 <= 0 )
          goto LABEL_297;
        if ( (*v95 & 0x200) == 0 )
        {
LABEL_296:
          *v94 = 0LL;
LABEL_297:
          *(_QWORD *)(v9 + 40) = 0LL;
          *(_DWORD *)(v9 + 240) = 0;
          *(_DWORD *)(v9 + 496) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) &= ~0x100u;
          NtfsTeardownStructures(a1, v9, 0LL, 1u, 0LL);
          return;
        }
        v104 = v103 == 0;
      }
      else
      {
        v104 = (*v95 & 0x200) == 0;
      }
      if ( !v104 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2822062LL);
        v9 = v115;
      }
      goto LABEL_296;
    }
    if ( (v96 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2822061LL);
        v98 = v131;
      }
      v9 = v115;
    }
    v99 = *v95;
    if ( (*v95 & 0x20000) != 0 )
    {
      v100 = *v94;
      if ( *v94 < v97 )
      {
        v101 = (*v95 & 0x200) == 0;
        goto LABEL_274;
      }
      if ( *v98 > v97 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v97 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v102 = (v97 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v102 < v100 )
          {
            if ( (v99 & 0x200) != 0 && v100 != v102 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2822061LL);
              v9 = v115;
            }
            *v94 = v102;
          }
          goto LABEL_279;
        }
        if ( (v99 & 0x200) == 0 )
          goto LABEL_278;
        v101 = v100 == v97;
LABEL_274:
        if ( !v101 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2822061LL);
          v9 = v115;
        }
LABEL_278:
        *v94 = v97;
      }
    }
LABEL_279:
    *v131 = v97;
    v95 = v139;
    goto LABEL_280;
  }
}
