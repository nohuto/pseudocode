/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C01227B0
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C010E7D8 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsPerformPrefetch @ 0x1C00156E8 (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C004C234 (NtfsAdvanceUsnJournal.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0104F20 (NtfsIsNoSpaceForReserve.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0188CFC (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01C66BC (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  unsigned __int64 v8; // rbx
  PSLIST_ENTRY v9; // r14
  PSLIST_ENTRY v10; // r13
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rbx
  signed __int64 v21; // rbx
  __int64 v22; // r8
  char v23; // cl
  struct _FAST_MUTEX *v24; // r13
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  __int64 v27; // rcx
  bool v28; // bl
  __m128i v29; // xmm2
  signed __int64 v30; // xmm2_8
  _SLIST_ENTRY *v31; // rdx
  __int16 v32; // ax
  bool v33; // bl
  int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  _SLIST_ENTRY *v40; // r8
  unsigned int v41; // r13d
  _QWORD *v42; // rcx
  _SLIST_ENTRY *Next; // rcx
  int v44; // r9d
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  int v50; // edx
  PSLIST_ENTRY Scb; // rbx
  const UNICODE_STRING *v52; // r13
  __int64 v53; // rdx
  char v54; // al
  __int64 v55; // r9
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // r8
  char v60; // cl
  __int64 *v61; // r9
  __int64 v62; // rax
  unsigned __int64 v63; // rdx
  unsigned int v64; // ecx
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rcx
  unsigned int *v68; // r10
  unsigned int v69; // r9d
  unsigned int v70; // ebx
  CLONG v71; // r8d
  _DWORD *inserted; // rax
  _SLIST_ENTRY *v73; // rdx
  unsigned int v74; // ebx
  int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rbx
  __int64 *v78; // r13
  __int64 v79; // rbx
  int v80; // r9d
  int v81; // ebx
  PVOID v82; // rax
  _OWORD *v83; // rax
  signed __int64 v84; // r13
  PVOID v85; // rcx
  __int64 v86; // rcx
  struct _ERESOURCE *v87; // rcx
  __int64 v88; // rdx
  char v89; // cl
  __int64 v90; // r8
  __int64 *v91; // r9
  PVOID TableContext; // [rsp+20h] [rbp-328h]
  PVOID *Buffer; // [rsp+28h] [rbp-320h]
  size_t Size; // [rsp+38h] [rbp-310h]
  char v95; // [rsp+50h] [rbp-2F8h] BYREF
  char v96; // [rsp+51h] [rbp-2F7h]
  char v97; // [rsp+52h] [rbp-2F6h]
  unsigned int v98; // [rsp+54h] [rbp-2F4h] BYREF
  BOOL v99; // [rsp+58h] [rbp-2F0h]
  char v100; // [rsp+5Ch] [rbp-2ECh]
  char v101; // [rsp+5Dh] [rbp-2EBh]
  BOOLEAN NewElement; // [rsp+5Eh] [rbp-2EAh] BYREF
  char v103; // [rsp+5Fh] [rbp-2E9h]
  PVOID Bcb; // [rsp+60h] [rbp-2E8h] BYREF
  char v105; // [rsp+68h] [rbp-2E0h]
  PVOID Src; // [rsp+70h] [rbp-2D8h] BYREF
  bool v107; // [rsp+78h] [rbp-2D0h]
  int v108[2]; // [rsp+80h] [rbp-2C8h]
  int v109[2]; // [rsp+88h] [rbp-2C0h] BYREF
  PSLIST_ENTRY v110; // [rsp+90h] [rbp-2B8h] BYREF
  PVOID v111; // [rsp+98h] [rbp-2B0h] BYREF
  signed __int64 v112; // [rsp+A0h] [rbp-2A8h]
  __int64 *v113; // [rsp+A8h] [rbp-2A0h]
  __int64 v114; // [rsp+B8h] [rbp-290h]
  _OWORD *v115; // [rsp+C0h] [rbp-288h]
  ULONG Length[2]; // [rsp+C8h] [rbp-280h] BYREF
  __int64 *v117; // [rsp+D0h] [rbp-278h]
  __m128i *v118; // [rsp+D8h] [rbp-270h] BYREF
  int v119[2]; // [rsp+E0h] [rbp-268h] BYREF
  unsigned __int64 v120; // [rsp+E8h] [rbp-260h]
  __int64 v121; // [rsp+F0h] [rbp-258h] BYREF
  __int64 v122; // [rsp+F8h] [rbp-250h]
  int v123; // [rsp+100h] [rbp-248h]
  __int64 v124; // [rsp+108h] [rbp-240h]
  __int64 v125; // [rsp+110h] [rbp-238h]
  unsigned __int64 v126; // [rsp+118h] [rbp-230h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-228h] BYREF
  _QWORD v128[2]; // [rsp+128h] [rbp-220h] BYREF
  ULONG v129; // [rsp+138h] [rbp-210h]
  PVOID v130; // [rsp+140h] [rbp-208h]
  PVOID v131; // [rsp+148h] [rbp-200h] BYREF
  __int64 v132[13]; // [rsp+150h] [rbp-1F8h] BYREF
  PSLIST_ENTRY v133; // [rsp+1B8h] [rbp-190h]
  PVOID v134; // [rsp+1C0h] [rbp-188h] BYREF
  __int64 v135; // [rsp+1C8h] [rbp-180h] BYREF
  __int64 v136; // [rsp+1D0h] [rbp-178h]
  int *v137[12]; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v138[2]; // [rsp+240h] [rbp-108h] BYREF
  __m128i v139; // [rsp+250h] [rbp-F8h]
  _OWORD v140[2]; // [rsp+260h] [rbp-E8h] BYREF
  _QWORD v141[2]; // [rsp+280h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+290h] [rbp-B8h] BYREF

  *(_QWORD *)v108 = a3;
  v114 = a1;
  v124 = a2;
  v125 = a3;
  v117 = a6;
  v97 = 0;
  v118 = 0LL;
  v121 = 0LL;
  Bcb = 0LL;
  v111 = 0LL;
  v95 = 0;
  v103 = 0;
  v100 = 1;
  v122 = 0LL;
  v8 = 0LL;
  v126 = 0LL;
  v99 = (*(_DWORD *)(a2 + 4) & 0x2000000) != 0;
  v107 = v99;
  v96 = 0;
  NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&JournalStreamName, 128, v99 + 1, 1, &v110);
  v9 = v110;
  v10 = v110 + 31;
  v133 = v110 + 31;
  LODWORD(v110[31].Next) |= 1u;
  memset(v137, 0, 0x58uLL);
  memset(v132, 0, 0x58uLL);
  v131 = 0LL;
  v12 = *v117;
  v138[0] = *v117;
  v138[1] = v117[1];
  v139 = *(__m128i *)(a2 + 1920);
  if ( !a4 || (v101 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v101 = 0;
  v113 = (__int64 *)(&v9[33].Next + 1);
  v112 = *((_QWORD *)&v9[33].Next + 1);
  v140[0] = *(_OWORD *)(a2 + 1904);
  v140[1] = *(_OWORD *)(a2 + 1920);
  v115 = v140;
  if ( (*(_DWORD *)(&v9[11].Next + 1) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v9, 0LL, v11);
  if ( (*(_DWORD *)(&v9[11].Next + 1) & 8) != 0 && !v99 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v9[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v9[10].Next + 1) + 8LL),
            (int)v9[15].Next,
            (PCUNICODE_STRING)(&v9[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)v132)
      && ((__int64)v10->Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        2820642,
        v44,
        *((_QWORD *)&v9[10].Next + 1) + 8LL,
        *((_QWORD *)&v9[10].Next + 1));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A22LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2820642);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v9[10].Next + 1) + 8,
        *((_QWORD *)&v9[10].Next + 1),
        2820642LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v108, v132[0], 1, v132);
    NtfsCleanupAttributeContext(v45, v132);
    memset(v132, 0, 0x58uLL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    a5 = 1;
  v105 = NtfsLookupInFileRecord(
           a1,
           *(__int64 *)v108,
           (_DWORD *)(*(_QWORD *)v108 + 8LL),
           128,
           (PCUNICODE_STRING)&_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v132);
  if ( !v105 || a5 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v138, (__int64)v9[2].Next, &v95);
    goto LABEL_20;
  }
  if ( *(_BYTE *)(v132[0] + 8) )
  {
    v98 = *(_DWORD *)(v132[0] + 48);
    v95 = 1;
  }
  else
  {
    v98 = *(_DWORD *)(v132[0] + 16);
  }
  NtfsMapAttributeValue(a1, v108[0], &v118, &v98, &Bcb, (int **)v132);
  if ( v98 == 16 )
  {
    v139 = (__m128i)MEMORY[0xFFFFF78000000014];
    v95 = 1;
    v8 = v126;
    v9 = v110;
    if ( !a4 )
      *(__m128i *)v138 = *v118;
  }
  else if ( v98 == 32 )
  {
    if ( a4 )
      v95 = 1;
    else
      *(__m128i *)v138 = *v118;
    v139 = v118[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v138, (__int64)v9[2].Next, &v95);
  }
  if ( v132[2] )
  {
    if ( !Bcb )
      goto LABEL_20;
    CcUnpinData(Bcb);
  }
  else
  {
    v132[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_20:
  if ( !v95 )
  {
    v14 = *((_QWORD *)&v9[1].Next + 1);
    if ( v14 )
    {
      if ( v139.m128i_i64[1] != v14
        && (!(unsigned __int8)NtfsLookupRealAllocation(
                                a1,
                                (__int64)v9,
                                (v14 - 1) >> *(_BYTE *)(a2 + 472),
                                &v135,
                                v128,
                                0LL,
                                0LL)
         || v135 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)v138, *((_QWORD *)&v9[1].Next + 1), &v95);
      }
    }
  }
  v15 = v138[0];
  if ( v138[0] < *(_QWORD *)&v140[0] || v101 )
  {
    v15 = *(_QWORD *)&v140[0];
    v138[0] = *(_QWORD *)&v140[0];
    v46 = v138[1];
    if ( !v138[1] )
      v46 = *((_QWORD *)&v140[0] + 1);
    v138[1] = v46;
  }
  if ( a4 && ((dword_1C0073F50 & 0x2000000) != 0 || *(_QWORD *)(a2 + 280) << *(_BYTE *)(a2 + 472) <= 0x40000000uLL) )
  {
    v8 = 0x100000LL;
    v15 = 0LL;
    v138[0] = 0LL;
  }
  else if ( v101 )
  {
    v47 = *(_QWORD *)(a2 + 280) << *(_BYTE *)(a2 + 472);
    if ( v47 > 0x400000000LL )
      v8 = 0x2000000LL;
    else
      v8 = (-(__int64)(v47 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
  if ( v8 > v15 )
  {
    v15 = v8;
    v138[0] = v8;
    v138[1] = v8 >> 2;
  }
  if ( __PAIR128__(v138[1], v15) != v140[0] )
    v95 = 1;
  if ( v15 > *(_QWORD *)(a2 + 280) << *(_BYTE *)(a2 + 472) >> 1 )
  {
    v15 = *(_QWORD *)(a2 + 280) << *(_BYTE *)(a2 + 472) >> 1;
    v138[0] = v15;
    v95 = 1;
  }
  if ( v15 > 0x100000000LL )
  {
    v15 = 0x100000000LL;
    v138[0] = 0x100000000LL;
    v95 = 1;
  }
  if ( v15 < 0x100000 )
  {
    v15 = 0x100000LL;
    v138[0] = 0x100000LL;
    v95 = 1;
  }
  v16 = v15 & 0x1FFFC0000LL;
  v138[0] = v16;
  v17 = v138[1];
  if ( v138[1] < *((_QWORD *)&v140[0] + 1) )
    v17 = *((_QWORD *)&v140[0] + 1);
  v138[1] = v17;
  v18 = v16 >> 2;
  if ( v17 < v16 >> 2 || v17 > v16 >> 2 )
  {
    v138[1] = v16 >> 2;
    v95 = 1;
    v17 = v16 >> 2;
  }
  v19 = v17 & 0xFFFFFFFFFFFC0000uLL;
  v138[1] = v19;
  v20 = v16 + 2 * v19;
  if ( v99 )
  {
    v21 = 0LL;
  }
  else
  {
    v18 = *((_QWORD *)&v9[28].Next + 1);
    if ( v20 < v18 )
    {
      v21 = v19;
      v120 = v19;
      goto LABEL_47;
    }
    v21 = v20 - v18;
  }
  v120 = v21;
LABEL_47:
  NtfsAcquireResourceExclusive(v18, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  v96 = 1;
  if ( v21 > v112
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 312) + ((v21 + *(unsigned int *)(a2 + 464) - v112) >> *(_BYTE *)(a2 + 472)),
         *(_QWORD *)(a2 + 288)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      v48 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v48 == 1794 )
        v49 = (struct _ERESOURCE *)(*(_QWORD *)(v48 + 96) + 64LL);
      else
        v49 = *(struct _ERESOURCE **)(v48 + 8);
      ExReleaseResourceLite(v49);
      v96 = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 2821023);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2821023LL);
    }
    v98 = 0x2000;
    v50 = 0x2000;
    if ( *(_DWORD *)(a2 + 340) > 0x2000u )
      v50 = *(_DWORD *)(a2 + 340);
    v98 = v50;
    v139.m128i_i64[1] = -v50 & ((__int64)v9[2].Next + v50 - 1);
    v139.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v95 = 1;
    v103 = 1;
    v9 = v110;
    v21 = v120;
  }
  v22 = *(unsigned int *)(a2 + 464);
  v23 = *(_BYTE *)(a2 + 472);
  *(_QWORD *)(a2 + 312) -= (v22 + v112) >> v23;
  *(_QWORD *)(a2 + 312) += (v22 + v21) >> v23;
  *v113 = v21;
  LODWORD(v133->Next) |= 0x2000u;
  v24 = (struct _FAST_MUTEX *)(a2 + 728);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  v25 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v25 == 1794 )
    v26 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 96) + 64LL);
  else
    v26 = *(struct _ERESOURCE **)(v25 + 8);
  ExReleaseResourceLite(v26);
  v96 = 0;
  v28 = v99;
  if ( v95 && !v99 )
  {
    if ( v105 )
    {
      if ( *(_BYTE *)(v132[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, *(__int64 *)v108, 128, &_Max, 0, 0LL, 0LL);
        v52 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
        do
        {
          NtfsDeleteAttributeRecord(a1, *(__int64 *)v108, 7, (int **)v132);
          v53 = *((_QWORD *)&Scb[10].Next + 1);
          if ( v132[5] )
          {
            LODWORD(Size) = 0;
            v54 = NtfsLookupExternalAttribute(
                    a1,
                    v53,
                    (unsigned int)Scb[15].Next,
                    v52,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v132);
          }
          else
          {
            v54 = NtfsLookupInFileRecord(a1, v53, 0LL, (int)Scb[15].Next, v52, 0LL, 0, 0LL, 0, (__int64)v132);
          }
        }
        while ( v54 );
        v24 = (struct _FAST_MUTEX *)(a2 + 728);
        v28 = v99;
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(__int64 *)v108, 7, (int **)v132);
      }
    }
    NtfsCleanupAttributeContext(v27, v132);
    memset(v132, 0, 0x58uLL);
    LODWORD(Buffer) = 32;
    NtfsCreateAttributeWithValue(
      a1,
      *((_QWORD *)&v9[10].Next + 1),
      128,
      (UNICODE_STRING *)&_Max,
      (char *)v138,
      (size_t)Buffer,
      0,
      0LL,
      1,
      v132);
  }
  if ( v103 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_224;
  }
  *(_OWORD *)(a2 + 1904) = *(_OWORD *)v138;
  v29 = v139;
  *(__m128i *)(a2 + 1920) = v139;
  v30 = _mm_srli_si128(v29, 8).m128i_u64[0];
  v31 = (_SLIST_ENTRY *)v30;
  v139.m128i_i64[1] = v30;
  if ( v30 >= (__int64)v9[2].Next && !v28 )
  {
    v55 = *((_QWORD *)&v9[1].Next + 1);
    if ( v30 > v55 )
    {
      NtfsAddAllocation(
        a1,
        0LL,
        (__int64)v9,
        v55 >> *(_BYTE *)(a2 + 472),
        (v30 + *(unsigned int *)(a2 + 464) - v55) >> *(_BYTE *)(a2 + 472),
        0,
        0LL);
      v31 = (_SLIST_ENTRY *)v139.m128i_i64[1];
    }
    v9[28].Next = v31;
    v9[2].Next = (_SLIST_ENTRY *)v139.m128i_i64[1];
    *((_QWORD *)&v9[2].Next + 1) = v139.m128i_i64[1];
    NtfsWriteFileSizes(a1, (__int64)v9, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      a1,
      0LL,
      (struct _CC_FILE_SIZES *)v9,
      0LL,
      (v139.m128i_i64[1] >> *(_BYTE *)(a2 + 472)) - 1,
      1,
      0);
    v56 = v138[0] + 2 * v138[1];
    v57 = *((_QWORD *)&v9[28].Next + 1);
    if ( v56 < v57 )
      v58 = v138[1];
    else
      v58 = v56 - v57;
    KeAcquireGuardedMutex(v24);
    v59 = *(unsigned int *)(a2 + 464);
    v60 = *(_BYTE *)(a2 + 472);
    v61 = v113;
    *(_QWORD *)(a2 + 312) -= (v59 + *v113) >> v60;
    *(_QWORD *)(a2 + 312) += (v59 + v58) >> v60;
    *v61 = v58;
    KeReleaseGuardedMutex(v24);
  }
  v32 = *((_WORD *)&v9[27].Next + 6);
  v33 = v99;
  if ( v32 < 0 )
  {
LABEL_60:
    if ( v33 )
      goto LABEL_63;
    v34 = v108[0];
    if ( !NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v108,
            (_DWORD *)(*(_QWORD *)v108 + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v137) )
      goto LABEL_62;
    NtfsMapAttributeValue(a1, v34, &v121, &v98, &v111, v137);
    if ( v98 >= 0x20 )
    {
      v27 = 18762LL;
      if ( *(_WORD *)v121 == 18762 && *(_WORD *)(v121 + 2) && (*(_DWORD *)(v121 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8008), 1u);
        v62 = v121;
        v63 = *(_QWORD *)(v121 + 16);
        *(_QWORD *)(a2 + 7992) = v63;
        *(_QWORD *)(a2 + 8000) = *(_QWORD *)(v62 + 8);
        v64 = 0x4000;
        if ( v63 >= 0x4000 )
        {
          v65 = 0x100000000LL;
          if ( v63 <= 0x100000000LL )
          {
            v123 = 0x4000;
            while ( v64 < v63 )
            {
              v64 *= 4;
              v123 = v64;
            }
            v65 = v64;
          }
          *(_QWORD *)(a2 + 7992) = v65;
        }
        else
        {
          *(_QWORD *)(a2 + 7992) = 0x4000LL;
        }
        if ( *(__int64 *)(a2 + 8000) < 0x100000 )
          *(_QWORD *)(a2 + 8000) = 0x100000LL;
        *(_DWORD *)(a2 + 7984) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 8008));
      }
    }
    if ( v137[2] )
    {
      v27 = (__int64)v111;
      if ( !v111 )
      {
LABEL_62:
        v33 = v99;
        goto LABEL_63;
      }
      CcUnpinData(v111);
    }
    else
    {
      v137[2] = (int *)v111;
    }
    v111 = 0LL;
    goto LABEL_62;
  }
  if ( !v99 )
  {
    NtfsChangeAttributeCompression(a1, (__int64)v9, a2, 0LL, v32 | 0x8000);
    NtfsUpdateDuplicateInfo(a1, *((_QWORD *)&v9[10].Next + 1), 0LL, *(_QWORD *)(a2 + 96));
    v115 = 0LL;
    v112 = *v113;
    goto LABEL_60;
  }
LABEL_63:
  NtfsCleanupAttributeContext(v27, v137);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v113 = (__int64 *)(&v9[33].Next + 1);
    v112 = *((_QWORD *)&v9[33].Next + 1);
    v115 = 0LL;
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)&v9[10].Next + 1) + 4LL) |= 0x8000u;
    if ( !v33 )
    {
      RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
      v97 = 1;
    }
    NtfsPreloadAllocation(a1, (__int64)v9, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    if ( *((_QWORD *)&v9[1].Next + 1) )
    {
      v36 = 0LL;
      v136 = 0LL;
      while ( !(unsigned __int8)NtfsLookupRealAllocation(a1, (__int64)v9, v36, Length, v128, 0LL, 0LL) )
      {
        v36 += v128[0];
        if ( v36 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a2 + 1936) = v9[2].Next;
          break;
        }
        *(_QWORD *)(a2 + 1936) += v128[0] << *(_BYTE *)(a2 + 472);
        Next = v9[2].Next;
        if ( *(_QWORD *)(a2 + 1936) >= (__int64)Next )
        {
          *(_QWORD *)(a2 + 1936) = Next;
          break;
        }
        v136 = v36;
      }
      v33 = v99;
    }
    if ( *(_QWORD *)(a2 + 1936) < v139.m128i_i64[1] )
      *(_QWORD *)(a2 + 1936) = v139.m128i_i64[1];
    v37 = *(_QWORD *)(a2 + 1944);
    *(_QWORD *)v109 = v37;
    v38 = *(_QWORD *)(a2 + 1936);
    if ( v37 < v38 )
      v37 = *(_QWORD *)(a2 + 1936);
    *(_QWORD *)v109 = v37;
    if ( !v9[17].Next[1].Next )
    {
      v39 = v38 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 1960) = v39;
      if ( v39 )
        *(_QWORD *)(a2 + 1960) = v39 - 0x400000;
      NtfsCreateInternalAttributeStream(a1, (__int64)v9, 1, 0, 0LL, 0LL);
      v37 = *(_QWORD *)v109;
    }
    while ( 1 )
    {
      v40 = v9[2].Next;
      if ( v37 >= (__int64)v40 || v33 )
        break;
      v66 = (__int64)v40 - v37;
      *(_QWORD *)Length = v66;
      if ( v66 > 0x40000 - ((unsigned int)v37 & 0x3FFFF) )
        v66 = 0x40000 - ((unsigned int)v37 & 0x3FFFF);
      *(_QWORD *)Length = v66;
      FileOffset.QuadPart = v37 - *(_QWORD *)(a2 + 1960);
      NtfsPerformPrefetch(*((PFILE_OBJECT *)&v9[16].Next + 1), FileOffset.QuadPart, v66);
      CcMapData(*((PFILE_OBJECT *)&v9[16].Next + 1), &FileOffset, Length[0], 1u, &v131, &Src);
      v128[1] = FileOffset.QuadPart;
      v67 = *(_QWORD *)Length;
      v129 = Length[0];
      v68 = (unsigned int *)Src;
      v130 = Src;
      v37 = *(_QWORD *)v109;
      while ( v67 )
      {
        v69 = 4096 - (v37 & 0xFFF);
        v70 = v69;
        v98 = v69;
        if ( v69 >= 0x3E && (v71 = *v68) != 0 )
        {
          v70 = *v68;
          v98 = *v68;
          if ( (v71 & 7) != 0 || v71 > v67 || v71 > v69 || v37 != *((_QWORD *)v68 + 3) )
          {
            v70 = 4096 - (v37 & 0xFFF);
            v98 = v70;
            if ( v69 > v67 )
            {
              v70 = v67;
              v98 = v67;
            }
          }
          else if ( (unsigned __int16)(*((_WORD *)v68 + 2) - 1) <= 1u )
          {
            if ( (v68[10] & 0x80000000) != 0 )
            {
              RtlDeleteElementGenericTableAvl(&Table, v68);
            }
            else
            {
              inserted = RtlInsertElementGenericTableAvl(&Table, v68, v71, &NewElement);
              if ( !NewElement )
              {
                if ( *inserted == *(_DWORD *)Src )
                {
                  memmove(inserted, Src, *(unsigned int *)Src);
                }
                else
                {
                  RtlDeleteElementGenericTableAvl(&Table, Src);
                  RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
                }
              }
            }
            v68 = (unsigned int *)Src;
            v122 = *((_QWORD *)Src + 4);
            v67 = *(_QWORD *)Length;
            v37 = *(_QWORD *)v109;
          }
        }
        else if ( v69 > v67 || !v69 )
        {
          v70 = 4096 - (v37 & 0xFFF);
          v98 = v70;
          if ( v69 > v67 )
            v70 = v67;
          v98 = v70;
        }
        v37 += v70;
        *(_QWORD *)v109 = v37;
        v67 -= v70;
        *(_QWORD *)Length = v67;
        v68 = (unsigned int *)((char *)v68 + v70);
        Src = v68;
      }
      if ( v131 )
      {
        CcUnpinData(v131);
        v131 = 0LL;
        v37 = *(_QWORD *)v109;
      }
      v33 = v99;
    }
    v41 = 0;
    v98 = 0;
    if ( v97 )
      v42 = RtlEnumerateGenericTableAvl(&Table, 1u);
    else
      v42 = 0LL;
    Src = v42;
    while ( v42 )
    {
      if ( !a4 && v138[0] + v138[1] + *(_QWORD *)(a2 + 1936) < (__int64)v9[2].Next )
      {
        NtfsTrimUsnJournal(a1, (__int64)v9, 0, 0LL);
        v42 = Src;
      }
      v73 = v9[2].Next;
      *(_QWORD *)v109 = v73;
      v74 = 4096 - ((unsigned __int16)v73 & 0xFFF);
      if ( v74 < *(_DWORD *)v42 )
      {
        NtOfsPutData(a1, (__int64)v9, -1LL, v74, 0LL);
        v73 = (_SLIST_ENTRY *)(v74 + *(_QWORD *)v109);
        *(_QWORD *)v109 = v73;
        v42 = Src;
      }
      v42[3] = v73;
      *((_QWORD *)Src + 4) = v122;
      *((_DWORD *)Src + 10) |= 0x80000000;
      NtOfsPutData(a1, (__int64)v9, -1LL, *(_DWORD *)Src, (__int64)Src);
      v75 = *((_DWORD *)Src + 10);
      *(_QWORD *)v119 = *((_QWORD *)Src + 1);
      RtlDeleteElementGenericTableAvl(&Table, Src);
      v98 = ++v41;
      if ( (v75 & 0x200) == 0 )
      {
        v76 = (__int64)Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        LOBYTE(v76) = *(_BYTE *)(a2 + 476);
        v77 = (*(_QWORD *)v119 & 0xFFFFFFFFFFFFLL) << v76;
        NtfsCleanupAttributeContext(v76, v132);
        memset(v132, 0, 0x58uLL);
        if ( v77 + *(unsigned int *)(a2 + 344) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
        {
          v78 = (__int64 *)(*(_QWORD *)v108 + 8LL);
          v79 = *(_QWORD *)(*(_QWORD *)v108 + 8LL);
          v132[12] = v79;
          NtfsReadMftRecord(a1, a2, v119, 0LL, 0, &Bcb, &v134);
          if ( *(_DWORD *)v134 == FileSignature
            && (*((_BYTE *)v134 + 22) & 1) != 0
            && *((_WORD *)v134 + 8) == HIWORD(v119[1]) )
          {
            v132[0] = (__int64)v134 + *((unsigned __int16 *)v134 + 10);
            if ( *(_DWORD *)v132[0] != 16 )
            {
              v81 = v108[0];
              NtfsAttachCorruption_BadFRS(a1, 2, 2821779, v80, (__int64)v78, *(__int64 *)v108);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0E93LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2821779);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v78, v81, 2821779LL);
            }
            v132[2] = (__int64)Bcb;
            v132[1] = (__int64)v134;
            v132[5] = 0LL;
            v132[6] = 0LL;
            Bcb = 0LL;
            *v78 = *(_QWORD *)v119;
            LODWORD(TableContext) = 8;
            NtfsChangeAttributeValue(a1, *(__int64 *)v108, 0x40u, v109, (SIZE_T)TableContext, 0, 0, 0, 0, v132);
            *v78 = v79;
          }
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v41 = v98;
      }
      if ( v41 > 0xC8 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v112 = *((_QWORD *)&v9[33].Next + 1);
        v115 = 0LL;
        v41 = 0;
        v98 = 0;
      }
      v42 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v42;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v99 )
      NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
    v115 = 0LL;
    v113 = (__int64 *)(&v9[33].Next + 1);
    v112 = *((_QWORD *)&v9[33].Next + 1);
    *(_QWORD *)(a2 + 40) = v9;
    v100 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
    *(_DWORD *)(a2 + 4) |= 0x80000u;
    *(_DWORD *)(a2 + 4) &= ~0x400000u;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
    v141[0] = 0LL;
    v141[1] = -1LL;
    ExSetTimer(qword_1C0073EF8, -600000000LL * (unsigned int)dword_1C0074304, 0LL, v141);
  }
LABEL_224:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v140, v117);
  if ( v97 )
  {
    while ( 1 )
    {
      v82 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v82;
      if ( !v82 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v82);
    }
  }
  v83 = v115;
  if ( v115 )
  {
    *(_OWORD *)(a2 + 1904) = *v115;
    *(_OWORD *)(a2 + 1920) = v83[1];
  }
  if ( v96 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    v86 = *(_QWORD *)(a2 + 72);
    if ( *(_WORD *)v86 == 1794 )
      v87 = (struct _ERESOURCE *)(*(_QWORD *)(v86 + 96) + 64LL);
    else
      v87 = *(struct _ERESOURCE **)(v86 + 8);
    ExReleaseResourceLite(v87);
  }
  v84 = v112;
  if ( *v113 != v112 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    v88 = *(unsigned int *)(a2 + 464);
    v89 = *(_BYTE *)(a2 + 472);
    v90 = *(_QWORD *)(a2 + 312) + ((v88 + v84) >> v89);
    *(_QWORD *)(a2 + 312) = v90;
    v91 = v113;
    *(_QWORD *)(a2 + 312) = v90 - ((*v113 + v88) >> v89);
    *v91 = v84;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  }
  NtfsCleanupAttributeContext(v35, v137);
  v85 = v111;
  if ( v111 )
  {
    CcUnpinData(v111);
    v111 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v85, v132);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v131 )
  {
    CcUnpinData(v131);
    v131 = 0LL;
  }
  if ( v100 )
    NtfsDecrementCloseCounts(a1, (__int64)v9, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v9[28].Next = 0LL;
    *((_QWORD *)&v9[1].Next + 1) = 0LL;
    v9[2].Next = 0LL;
    if ( (*(_DWORD *)(&v9[11].Next + 1) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2822009);
      v9 = v110;
    }
    *((_QWORD *)&v9[2].Next + 1) = 0LL;
    LODWORD(v9[15].Next) = 0;
    LODWORD(v9[31].Next) |= 0x40u;
    *(_DWORD *)(*((_QWORD *)&v9[10].Next + 1) + 4LL) &= ~0x100u;
    NtfsTeardownStructures(a1, (__int64)v9, 0LL, 1u, 0LL);
  }
}
