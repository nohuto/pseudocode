/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C00A813C
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C00A7FBC (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C00532B4 (NtfsAdvanceUsnJournal.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A7668 (NtfsCleanupExceptionFilter.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00A7F5C (NtfsIsNoSpaceForReserve.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01F478C (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  __int64 v9; // rsi
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  signed __int64 *v12; // r12
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // r10
  __int64 v19; // r11
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  signed __int64 v22; // rcx
  signed __int64 v23; // rax
  signed __int64 v24; // rbx
  signed __int64 v25; // rbx
  __int64 v26; // r8
  char v27; // cl
  __int64 v28; // rcx
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rcx
  __m128i v31; // xmm2
  signed __int64 v32; // xmm2_8
  signed __int64 v33; // rax
  __int64 v34; // rcx
  __int16 v35; // ax
  int v36; // r12d
  __int64 v37; // rcx
  unsigned int v38; // ebx
  int v39; // r8d
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  __int64 v45; // r8
  _QWORD *v46; // rcx
  _QWORD *v47; // rbx
  int v48; // r9d
  __int64 v49; // rcx
  __int64 v50; // rax
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  struct _ERESOURCE *v53; // rcx
  int v54; // edx
  __int64 Scb; // rbx
  __int64 v56; // rdx
  char v57; // al
  __int64 v58; // r9
  __int64 v59; // rbx
  __int64 v60; // rax
  signed __int64 v61; // rbx
  __int64 v62; // rdx
  char v63; // cl
  __int64 v64; // rax
  unsigned __int64 v65; // rcx
  unsigned int v66; // eax
  __int64 v67; // rdx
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
  unsigned int v78; // eax
  PVOID v79; // rcx
  __int64 v80; // rbx
  void *v81; // rbx
  int v82; // r9d
  int v83; // esi
  int v84; // ebx
  __int64 v85; // rcx
  PVOID v86; // rax
  _OWORD *v87; // rax
  PVOID v88; // rcx
  __int64 v89; // rcx
  struct _ERESOURCE *v90; // rcx
  __int64 v91; // rdx
  char v92; // cl
  __int64 v93; // r9
  __int64 v94; // r8
  _QWORD *v95; // r10
  signed __int64 *v96; // r14
  int *v97; // r9
  int v98; // eax
  __int64 v99; // rbx
  __int64 *v100; // r8
  int v101; // edx
  signed __int64 v102; // rcx
  bool v103; // zf
  signed __int64 v104; // r8
  __int64 v105; // rcx
  bool v106; // zf
  PVOID TableContext; // [rsp+20h] [rbp-348h]
  PVOID *Buffer; // [rsp+28h] [rbp-340h]
  int v109; // [rsp+30h] [rbp-338h]
  int v110; // [rsp+30h] [rbp-338h]
  size_t Size; // [rsp+38h] [rbp-330h]
  int Sizea; // [rsp+38h] [rbp-330h]
  int v113; // [rsp+40h] [rbp-328h]
  int v114; // [rsp+50h] [rbp-318h] BYREF
  unsigned int v115; // [rsp+54h] [rbp-314h] BYREF
  __int64 v116; // [rsp+58h] [rbp-310h]
  __int64 v117; // [rsp+60h] [rbp-308h] BYREF
  unsigned int v118; // [rsp+68h] [rbp-300h]
  char v119; // [rsp+6Ch] [rbp-2FCh]
  BOOLEAN NewElement[3]; // [rsp+6Dh] [rbp-2FBh] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-2F8h] BYREF
  char v122; // [rsp+78h] [rbp-2F0h]
  PVOID Src; // [rsp+80h] [rbp-2E8h] BYREF
  int *v124; // [rsp+88h] [rbp-2E0h]
  __int64 v125; // [rsp+90h] [rbp-2D8h]
  __int64 v126; // [rsp+98h] [rbp-2D0h] BYREF
  signed __int64 v127; // [rsp+A0h] [rbp-2C8h]
  PVOID v128; // [rsp+A8h] [rbp-2C0h] BYREF
  ULONG Length[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _OWORD *v130; // [rsp+C0h] [rbp-2A8h]
  _QWORD *v131; // [rsp+C8h] [rbp-2A0h]
  __int64 *v132; // [rsp+D0h] [rbp-298h]
  signed __int64 v133; // [rsp+D8h] [rbp-290h]
  unsigned __int64 v134; // [rsp+E0h] [rbp-288h]
  int v135[2]; // [rsp+E8h] [rbp-280h] BYREF
  __m128i *v136; // [rsp+F0h] [rbp-278h]
  __m128i *v137; // [rsp+F8h] [rbp-270h] BYREF
  int i; // [rsp+100h] [rbp-268h]
  unsigned int v139; // [rsp+104h] [rbp-264h]
  _QWORD v140[2]; // [rsp+108h] [rbp-260h] BYREF
  signed __int64 v141; // [rsp+118h] [rbp-250h]
  unsigned __int64 v142; // [rsp+120h] [rbp-248h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+128h] [rbp-240h] BYREF
  __int64 v144; // [rsp+130h] [rbp-238h]
  LARGE_INTEGER v145; // [rsp+138h] [rbp-230h]
  ULONG v146; // [rsp+140h] [rbp-228h]
  PVOID v147; // [rsp+148h] [rbp-220h]
  PVOID v148; // [rsp+150h] [rbp-218h] BYREF
  __int64 v149[12]; // [rsp+160h] [rbp-208h] BYREF
  __int64 v150; // [rsp+1C0h] [rbp-1A8h] BYREF
  _DWORD *v151; // [rsp+1C8h] [rbp-1A0h]
  __int64 v152; // [rsp+1D0h] [rbp-198h]
  PVOID v153[5]; // [rsp+1D8h] [rbp-190h] BYREF
  _QWORD v154[12]; // [rsp+200h] [rbp-168h] BYREF
  __m128i v155; // [rsp+260h] [rbp-108h] BYREF
  __m128i v156; // [rsp+270h] [rbp-F8h]
  _OWORD v157[2]; // [rsp+280h] [rbp-E8h] BYREF
  _QWORD v158[2]; // [rsp+2A0h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2B0h] [rbp-B8h] BYREF

  v125 = a3;
  v124 = (int *)a1;
  v140[1] = a2;
  v132 = (__int64 *)a3;
  v136 = a6;
  LOBYTE(v116) = 0;
  v137 = 0LL;
  v140[0] = 0LL;
  Bcb = 0LL;
  v128 = 0LL;
  LOWORD(v114) = 0;
  v119 = 0;
  BYTE2(v116) = 1;
  v144 = 0LL;
  v134 = 0LL;
  v118 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v139 = v118;
  NtOfsCreateAttributeEx(a1, (v118 != 0) + 1, 1, (__int64)&v117);
  v9 = v117;
  v10 = (_DWORD *)(v117 + 496);
  v151 = (_DWORD *)(v117 + 496);
  *(_DWORD *)(v117 + 496) |= 1u;
  memset(v154, 0, 0x58uLL);
  memset(v149, 0, 0x58uLL);
  v148 = 0LL;
  v11 = v136->m128i_i64[0];
  v155 = *v136;
  v156 = *(__m128i *)(a2 + 1976);
  if ( !a4 || (BYTE1(v116) = 1, (v11 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    BYTE1(v116) = 0;
  v12 = (signed __int64 *)(v9 + 544);
  v131 = (_QWORD *)(v9 + 544);
  v127 = *(_QWORD *)(v9 + 544);
  v157[0] = *(_OWORD *)(a2 + 1960);
  v157[1] = *(_OWORD *)(a2 + 1976);
  v130 = v157;
  if ( (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v9, 0LL);
  if ( (*(_DWORD *)(v9 + 184) & 8) != 0 && !v118 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(v9 + 168),
                             (PCUNICODE_STRING)(v9 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v149)
      && (*v10 & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2820707, v48, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A63LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2820707LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 2820707LL);
    }
    NtfsConvertToNonresident(a1, v125, (__int64)v149);
    NtfsCleanupAttributeContext(v49, v149);
    memset(v149, 0, 0x58uLL);
  }
  v13 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v13 = a5;
  v141 = v125 + 8;
  v122 = NtfsLookupInFileRecord(a1, v125, (PCUNICODE_STRING)_Max, 0LL, 0, 0LL, 0, (__int64)v149);
  if ( !v122 || v13 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v155, *(_QWORD *)(v9 + 32), &v114);
    v14 = a4;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(v149[0] + 8) )
  {
    v115 = *(_DWORD *)(v149[0] + 48);
    LOBYTE(v114) = 1;
  }
  else
  {
    v115 = *(_DWORD *)(v149[0] + 16);
  }
  NtfsMapAttributeValue(a1, v125, (unsigned int)&v137, (unsigned int)&v115, (__int64)&Bcb, (__int64)v149);
  if ( v115 == 16 )
  {
    v156 = (__m128i)MEMORY[0xFFFFF78000000014];
    LOBYTE(v114) = 1;
    v14 = a4;
    v9 = v117;
    if ( !a4 )
      v155 = *v137;
  }
  else if ( v115 == 32 )
  {
    v14 = a4;
    if ( a4 )
      LOBYTE(v114) = 1;
    else
      v155 = *v137;
    v156 = v137[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v155, *(_QWORD *)(v9 + 32), &v114);
    v14 = a4;
  }
  if ( v149[2] )
  {
    if ( !Bcb )
      goto LABEL_20;
    CcUnpinData(Bcb);
  }
  else
  {
    v149[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_20:
  if ( !(_BYTE)v114 )
  {
    v15 = *(_QWORD *)(v9 + 24);
    if ( v15 )
    {
      if ( v156.m128i_i64[1] != v15
        && (!(unsigned __int8)NtfsLookupRealAllocation(
                                a1,
                                v9,
                                (v15 - 1) >> *(_BYTE *)(a2 + 480),
                                &v150,
                                &v142,
                                0LL,
                                0LL)
         || v150 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)&v155, *(_QWORD *)(v9 + 24), &v114);
      }
    }
  }
  v16 = v155.m128i_i64[0];
  if ( v155.m128i_i64[0] < *(_QWORD *)&v157[0] || BYTE1(v116) )
  {
    v16 = *(_QWORD *)&v157[0];
    v155.m128i_i64[0] = *(_QWORD *)&v157[0];
    v50 = v155.m128i_i64[1];
    if ( !v155.m128i_i64[1] )
      v50 = *((_QWORD *)&v157[0] + 1);
    v155.m128i_i64[1] = v50;
  }
  if ( v14 && ((dword_1C00841F0 & 0x2000000) != 0 || *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480) <= 0x40000000uLL) )
  {
    v134 = 0x100000LL;
    v16 = 0LL;
    v155.m128i_i64[0] = 0LL;
  }
  else if ( BYTE1(v116) )
  {
    v51 = *(_QWORD *)(a2 + 288) << *(_BYTE *)(a2 + 480);
    if ( v51 > 0x400000000LL )
      v134 = 0x2000000LL;
    else
      v134 = (-(__int64)(v51 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
  if ( v134 > v16 )
  {
    v16 = v134;
    v155.m128i_i64[0] = v134;
    v155.m128i_i64[1] = v134 >> 2;
  }
  v17 = *(_BYTE *)(a2 + 480);
  if ( v16 > *(_QWORD *)(a2 + 288) << v17 >> 1 )
    v16 = *(_QWORD *)(a2 + 288) << v17 >> 1;
  v155.m128i_i64[0] = v16;
  if ( v16 > 0x100000000LL )
    v16 = 0x100000000LL;
  v155.m128i_i64[0] = v16;
  if ( v16 < 0x100000 )
    v16 = 0x100000LL;
  v155.m128i_i64[0] = v16;
  if ( v16 < (unsigned int)(4 * *(_DWORD *)(a2 + 348)) )
    v16 = (unsigned int)(4 * *(_DWORD *)(a2 + 348));
  v155.m128i_i64[0] = v16 & 0x1FFFC0000LL;
  v18 = *(unsigned int *)(a2 + 472);
  v19 = *(int *)(a2 + 476);
  v20 = v19 & (v18 + (v16 & 0xFFFFFFFFFFFC0000uLL));
  v155.m128i_i64[0] = v20;
  v21 = v155.m128i_u64[1];
  if ( v155.m128i_i64[1] < *((_QWORD *)&v157[0] + 1) )
    v21 = *((_QWORD *)&v157[0] + 1);
  v155.m128i_i64[1] = v21;
  if ( v21 < 0x40000 )
  {
    v21 = 0x40000LL;
    v155.m128i_i64[1] = 0x40000LL;
  }
  else
  {
    if ( v21 > v20 >> 2 )
      v21 = v20 >> 2;
    v155.m128i_i64[1] = v21;
  }
  v22 = v21 & 0xFFFFFFFFFFFC0000uLL;
  v23 = v19 & (v18 + v22);
  v155.m128i_i64[1] = v23;
  if ( __PAIR128__(v23, v20) != v157[0] )
    LOBYTE(v114) = 1;
  v24 = v20 + 2 * v23;
  if ( v118 )
  {
    v25 = 0LL;
  }
  else
  {
    v22 = *(_QWORD *)(v9 + 456);
    if ( v24 < v22 )
    {
      v25 = v23;
      v133 = v23;
      goto LABEL_51;
    }
    v25 = v24 - v22;
  }
  v133 = v25;
LABEL_51:
  NtfsAcquireResourceExclusive(v22, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
  BYTE1(v114) = 1;
  if ( v25 > v127
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 320) + ((v25 + *(unsigned int *)(a2 + 472) - v127) >> *(_BYTE *)(a2 + 480)),
         *(_QWORD *)(a2 + 296)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      v52 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v52 == 1794 )
        v53 = (struct _ERESOURCE *)(*(_QWORD *)(v52 + 96) + 64LL);
      else
        v53 = *(struct _ERESOURCE **)(v52 + 8);
      ExReleaseResourceLite(v53);
      BYTE1(v114) = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2821120LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2821120LL);
    }
    v115 = 0x2000;
    v54 = 0x2000;
    if ( *(_DWORD *)(a2 + 348) > 0x2000u )
      v54 = *(_DWORD *)(a2 + 348);
    v115 = v54;
    v156.m128i_i64[1] = -v54 & (*(_QWORD *)(v9 + 32) + v54 - 1);
    v156.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    LOBYTE(v114) = 1;
    v119 = 1;
    v9 = v117;
    v25 = v133;
  }
  v26 = *(unsigned int *)(a2 + 472);
  v27 = *(_BYTE *)(a2 + 480);
  *(_QWORD *)(a2 + 320) -= (v26 + v127) >> v27;
  *(_QWORD *)(a2 + 320) += (v26 + v25) >> v27;
  *v12 = v25;
  *v151 |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
  v28 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v28 == 1794 )
    v29 = (struct _ERESOURCE *)(*(_QWORD *)(v28 + 96) + 64LL);
  else
    v29 = *(struct _ERESOURCE **)(v28 + 8);
  ExReleaseResourceLite(v29);
  BYTE1(v114) = 0;
  if ( !v118 && (_BYTE)v114 )
  {
    if ( v122 )
    {
      if ( *(_BYTE *)(v149[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v125, 128, (unsigned int)_Max, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v125, 7LL, v149);
          v56 = *(_QWORD *)(Scb + 168);
          if ( v149[5] )
          {
            LODWORD(Size) = 0;
            v57 = NtfsLookupExternalAttribute(a1, v56, 0LL, 0, 0LL, Size, (__int64)v149);
          }
          else
          {
            v57 = NtfsLookupInFileRecord(a1, v56, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, 0, (__int64)v149);
          }
        }
        while ( v57 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v125, 7LL, v149);
      }
    }
    NtfsCleanupAttributeContext(v30, v149);
    memset(v149, 0, 0x58uLL);
    LOBYTE(v113) = 1;
    LOWORD(v109) = 0;
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(v9 + 168), 128LL, _Max, &v155, 32, v109, 0LL, v113, v149, v114, v116);
  }
  if ( v119 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_91;
  }
  *(__m128i *)(a2 + 1960) = v155;
  v31 = v156;
  *(__m128i *)(a2 + 1976) = v156;
  v32 = _mm_srli_si128(v31, 8).m128i_u64[0];
  v33 = v32;
  v156.m128i_i64[1] = v32;
  v34 = v118;
  if ( v32 >= *(_QWORD *)(v9 + 32) && !v118 )
  {
    v58 = *(_QWORD *)(v9 + 24);
    if ( v32 > v58 )
    {
      NtfsAddSparseAllocation(a1, v32 - v58);
      v33 = v156.m128i_i64[1];
    }
    *(_QWORD *)(v9 + 448) = v33;
    *(_QWORD *)(v9 + 32) = v156.m128i_i64[1];
    *(_QWORD *)(v9 + 40) = v156.m128i_i64[1];
    LOBYTE(v58) = 1;
    NtfsWriteFileSizes(a1, v9, 0, v58, 1, 0);
    NtfsDeleteAllocation(a1, (v156.m128i_i64[1] >> *(_BYTE *)(a2 + 480)) - 1, 1, 0);
    v59 = v155.m128i_i64[0] + 2 * v155.m128i_i64[1];
    v60 = *(_QWORD *)(v9 + 456);
    if ( v59 < v60 )
    {
      v61 = v155.m128i_i64[1];
      v133 = v155.m128i_i64[1];
    }
    else
    {
      v61 = v59 - v60;
      v133 = v61;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    v62 = *(unsigned int *)(a2 + 472);
    v63 = *(_BYTE *)(a2 + 480);
    *(_QWORD *)(a2 + 320) -= (v62 + *v12) >> v63;
    *(_QWORD *)(a2 + 320) += (v61 + v62) >> v63;
    *v12 = v61;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    v34 = v118;
  }
  v35 = *(_WORD *)(v9 + 444);
  if ( v35 >= 0 && !(_DWORD)v34 )
  {
    NtfsChangeAttributeCompression(a1, v35 | 0x8000);
    NtfsUpdateDuplicateInfo(a1);
    v130 = 0LL;
    v127 = *v12;
  }
  if ( !v118 )
  {
    v36 = v125;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v125, (PCUNICODE_STRING)&_Info, 0LL, 0, 0LL, 0, (__int64)v154) )
    {
      NtfsMapAttributeValue(a1, v36, (unsigned int)v140, (unsigned int)&v115, (__int64)&v128, (__int64)v154);
      if ( v115 >= 0x20 )
      {
        v34 = 18762LL;
        if ( *(_WORD *)v140[0] == 18762 && *(_WORD *)(v140[0] + 2LL) && (*(_DWORD *)(v140[0] + 4LL) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8032), 1u);
          v64 = v140[0];
          v65 = *(_QWORD *)(v140[0] + 16LL);
          *(_QWORD *)(a2 + 8016) = v65;
          *(_QWORD *)(a2 + 8024) = *(_QWORD *)(v64 + 8);
          v66 = 0x4000;
          if ( v65 >= 0x4000 )
          {
            v67 = 0x100000000LL;
            if ( v65 <= 0x100000000LL )
            {
              for ( i = 0x4000; ; i = v66 )
              {
                v67 = v66;
                if ( v66 >= v65 )
                  break;
                v66 *= 4;
              }
            }
            *(_QWORD *)(a2 + 8016) = v67;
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
      if ( v154[2] )
      {
        v34 = (__int64)v128;
        if ( !v128 )
          goto LABEL_66;
        CcUnpinData(v128);
      }
      else
      {
        v154[2] = v128;
      }
      v128 = 0LL;
    }
  }
LABEL_66:
  NtfsCleanupAttributeContext(v34, v154);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v47 = (_QWORD *)(v9 + 544);
    v131 = (_QWORD *)(v9 + 544);
    v127 = *(_QWORD *)(v9 + 544);
    v130 = 0LL;
    goto LABEL_227;
  }
  *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) |= 0x8000u;
  v38 = v118;
  if ( !v118 )
  {
    RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
    LOBYTE(v116) = 1;
  }
  NtfsPreloadAllocation(a1, v9, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( *(_QWORD *)(v9 + 24) )
  {
    v40 = 0LL;
    v152 = 0LL;
    while ( !(unsigned __int8)NtfsLookupRealAllocation(a1, v9, v40, (__int64 *)Length, &v142, 0LL, 0LL) )
    {
      v40 += v142;
      if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
      {
        *(_QWORD *)(a2 + 1992) = *(_QWORD *)(v9 + 32);
        break;
      }
      *(_QWORD *)(a2 + 1992) += v142 << *(_BYTE *)(a2 + 480);
      v41 = *(_QWORD *)(v9 + 32);
      if ( *(_QWORD *)(a2 + 1992) >= v41 )
      {
        *(_QWORD *)(a2 + 1992) = v41;
        break;
      }
      v152 = v40;
    }
    v38 = v118;
  }
  if ( *(_QWORD *)(a2 + 1992) < v156.m128i_i64[1] )
    *(_QWORD *)(a2 + 1992) = v156.m128i_i64[1];
  v42 = *(_QWORD *)(a2 + 2000);
  v126 = v42;
  v43 = *(_QWORD *)(a2 + 1992);
  if ( v42 < v43 )
    v42 = *(_QWORD *)(a2 + 1992);
  v126 = v42;
  if ( !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
  {
    v44 = v43 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 2016) = v44;
    if ( v44 )
      *(_QWORD *)(a2 + 2016) = v44 - 0x400000;
    LOBYTE(v39) = 1;
    NtfsCreateInternalAttributeStream(a1, v9, v39, 0, 0LL, 0LL);
    v42 = v126;
  }
  while ( 1 )
  {
    v45 = *(_QWORD *)(v9 + 32);
    if ( v42 >= v45 || v38 )
      break;
    v68 = v45 - v42;
    *(_QWORD *)Length = v68;
    if ( v68 > 0x40000 - ((unsigned int)v42 & 0x3FFFF) )
      v68 = 0x40000 - ((unsigned int)v42 & 0x3FFFF);
    *(_QWORD *)Length = v68;
    FileOffset.QuadPart = v42 - *(_QWORD *)(a2 + 2016);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v9 + 264), FileOffset.QuadPart, v68);
    CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, Length[0], 1u, &v148, &Src);
    v145 = FileOffset;
    v69 = *(_QWORD *)Length;
    v146 = Length[0];
    v70 = (unsigned int *)Src;
    v147 = Src;
    v42 = v126;
    while ( v69 )
    {
      v71 = 4096 - (v42 & 0xFFF);
      v72 = v71;
      v115 = v71;
      if ( v71 >= 0x3E && (v73 = *v70) != 0 )
      {
        v72 = *v70;
        v115 = *v70;
        if ( (v73 & 7) != 0 || v73 > v69 || v73 > v71 || v42 != *((_QWORD *)v70 + 3) )
        {
          v72 = 4096 - (v42 & 0xFFF);
          v115 = v72;
          if ( v71 > v69 )
          {
            v72 = v69;
            v115 = v69;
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
            v153[2] = inserted;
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
          v144 = *((_QWORD *)Src + 4);
          v69 = *(_QWORD *)Length;
          v42 = v126;
        }
      }
      else if ( v71 > v69 || !v71 )
      {
        v72 = 4096 - (v42 & 0xFFF);
        v115 = v72;
        if ( v71 > v69 )
          v72 = v69;
        v115 = v72;
      }
      v42 += v72;
      v126 = v42;
      v69 -= v72;
      *(_QWORD *)Length = v69;
      v70 = (unsigned int *)((char *)v70 + v72);
      Src = v70;
    }
    if ( v148 )
    {
      CcUnpinData(v148);
      v148 = 0LL;
      v42 = v126;
    }
    v38 = v118;
  }
  v115 = 0;
  if ( (_BYTE)v116 )
    v46 = RtlEnumerateGenericTableAvl(&Table, 1u);
  else
    v46 = 0LL;
  Src = v46;
  while ( v46 )
  {
    if ( !a4 && v155.m128i_i64[0] + v155.m128i_i64[1] + *(_QWORD *)(a2 + 1992) < *(_QWORD *)(v9 + 32) )
    {
      NtfsTrimUsnJournal(a1, v9, 0LL, 0LL);
      v46 = Src;
    }
    v75 = *(_QWORD *)(v9 + 32);
    v126 = v75;
    v76 = 4096 - (v75 & 0xFFF);
    if ( v76 < *(_DWORD *)v46 )
    {
      NtOfsPutData(a1, v9, -1, v76, 0LL);
      v75 = v76 + v126;
      v126 = v75;
      v46 = Src;
    }
    v46[3] = v75;
    *((_QWORD *)Src + 4) = v144;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData(a1, v9, -1, *(_DWORD *)Src, (__int64)Src);
    v77 = *((_DWORD *)Src + 10);
    *(_QWORD *)v135 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    v78 = ++v115;
    if ( (v77 & 0x200) == 0 )
    {
      v79 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v79) = *(_BYTE *)(a2 + 484);
      v80 = (*(_QWORD *)v135 & 0xFFFFFFFFFFFFLL) << (char)v79;
      NtfsCleanupAttributeContext(v79, v149);
      memset(v149, 0, 0x58uLL);
      if ( v80 + *(unsigned int *)(a2 + 352) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v81 = *(void **)(v125 + 8);
        v153[1] = v81;
        NtfsReadMftRecord(a1, a2, (int)v135, 0, (int)TableContext, 0, &Bcb, v153);
        if ( *(_DWORD *)v153[0] == FileSignature
          && (*((_BYTE *)v153[0] + 22) & 1) != 0
          && *((_WORD *)v153[0] + 8) == HIWORD(v135[1]) )
        {
          v149[0] = (__int64)v153[0] + *((unsigned __int16 *)v153[0] + 10);
          if ( *(_DWORD *)v149[0] != 16 )
          {
            v83 = v125;
            v84 = v125 + 8;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2821884, v82, v125 + 8, v125, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0EFCLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2821884LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v84, v83, 2821884LL);
          }
          v149[2] = (__int64)Bcb;
          v149[1] = (__int64)v153[0];
          v149[5] = 0LL;
          v149[6] = 0LL;
          Bcb = 0LL;
          v85 = v125;
          *(_QWORD *)(v125 + 8) = *(_QWORD *)v135;
          LOBYTE(v113) = 0;
          LOBYTE(Sizea) = 0;
          LOBYTE(v110) = 0;
          LOBYTE(Buffer) = 0;
          NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
            a1,
            v85,
            64LL,
            &v126,
            8,
            (_DWORD)Buffer,
            v110,
            Sizea,
            v113,
            v149);
          *(_QWORD *)(v125 + 8) = v81;
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v78 = v115;
    }
    if ( v78 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v127 = *(_QWORD *)(v9 + 544);
      v130 = 0LL;
      v115 = 0;
    }
    v46 = RtlEnumerateGenericTableAvl(&Table, 1u);
    Src = v46;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v118 )
    NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
  v130 = 0LL;
  v131 = (_QWORD *)(v9 + 544);
  v127 = *(_QWORD *)(v9 + 544);
  *(_QWORD *)(a2 + 40) = v9;
  BYTE2(v116) = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  v158[0] = 0LL;
  v158[1] = -1LL;
  ExSetTimer(qword_1C0084198, -600000000LL * (unsigned int)dword_1C00845D4, 0LL, v158, TableContext, Buffer);
  v9 = v117;
LABEL_91:
  v47 = v131;
LABEL_227:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v157, v136);
  if ( (_BYTE)v116 )
  {
    while ( 1 )
    {
      v86 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v86;
      if ( !v86 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v86);
    }
  }
  v87 = v130;
  if ( v130 )
  {
    *(_OWORD *)(a2 + 1960) = *v130;
    *(_OWORD *)(a2 + 1976) = v87[1];
  }
  if ( BYTE1(v114) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    v89 = *(_QWORD *)(a2 + 72);
    if ( *(_WORD *)v89 == 1794 )
      v90 = (struct _ERESOURCE *)(*(_QWORD *)(v89 + 96) + 64LL);
    else
      v90 = *(struct _ERESOURCE **)(v89 + 8);
    ExReleaseResourceLite(v90);
  }
  if ( *v47 != v127 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    v91 = *(unsigned int *)(a2 + 472);
    v92 = *(_BYTE *)(a2 + 480);
    v93 = v127;
    v94 = *(_QWORD *)(a2 + 320) + ((v91 + v127) >> v92);
    *(_QWORD *)(a2 + 320) = v94;
    v95 = v131;
    *(_QWORD *)(a2 + 320) = v94 - ((v91 + *v131) >> v92);
    *v95 = v93;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
  }
  NtfsCleanupAttributeContext(v37, v154);
  v88 = v128;
  if ( v128 )
  {
    CcUnpinData(v128);
    v128 = 0LL;
  }
  NtfsCleanupAttributeContext(v88, v149);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v148 )
  {
    CcUnpinData(v148);
    v148 = 0LL;
  }
  if ( BYTE2(v116) )
    NtfsDecrementCloseCounts(a1, v9, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v96 = (signed __int64 *)(v9 + 448);
    *(_QWORD *)(v9 + 448) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    v97 = (int *)(v9 + 184);
    v124 = (int *)(v9 + 184);
    v98 = *(_DWORD *)(v9 + 184);
    if ( (v98 & 0x20000) == 0 || *(__int64 *)(v9 + 32) >= 0 )
      goto LABEL_285;
    v99 = *v96;
    if ( *v96 > 0 )
      v99 = 0LL;
    v100 = (__int64 *)(v9 + 40);
    v132 = (__int64 *)(v9 + 40);
    if ( v99 <= *(_QWORD *)(v9 + 40) )
    {
LABEL_285:
      *(_QWORD *)(v9 + 32) = 0LL;
      if ( (*v97 & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822121LL);
          v97 = v124;
        }
        v9 = v117;
      }
      if ( (*v97 & 0x20000) == 0 )
        goto LABEL_302;
      v105 = *v96;
      if ( *v96 >= 0 )
      {
        if ( *(__int64 *)(v9 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v105 <= 0 )
          goto LABEL_302;
        if ( (*v97 & 0x200) == 0 )
        {
LABEL_301:
          *v96 = 0LL;
LABEL_302:
          *(_QWORD *)(v9 + 40) = 0LL;
          *(_DWORD *)(v9 + 240) = 0;
          *(_DWORD *)(v9 + 496) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) &= ~0x100u;
          LOBYTE(v97) = 1;
          NtfsTeardownStructures(a1, v9, 0, (_DWORD)v97, 0LL);
          return;
        }
        v106 = v105 == 0;
      }
      else
      {
        v106 = (*v97 & 0x200) == 0;
      }
      if ( !v106 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822121LL);
        v9 = v117;
      }
      goto LABEL_301;
    }
    if ( (v98 & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822120LL);
        v97 = v124;
        v100 = v132;
      }
      v9 = v117;
    }
    v101 = *v97;
    if ( (*v97 & 0x20000) != 0 )
    {
      v102 = *v96;
      if ( *v96 < v99 )
      {
        v103 = (*v97 & 0x200) == 0;
        goto LABEL_279;
      }
      if ( *v100 > v99 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v99 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v104 = (v99 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          v141 = v104;
          if ( v104 < v102 )
          {
            if ( (v101 & 0x200) != 0 && v102 != v104 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822120LL);
                v104 = v141;
                v97 = v124;
              }
              v9 = v117;
            }
            *v96 = v104;
          }
          goto LABEL_284;
        }
        if ( (v101 & 0x200) == 0 )
          goto LABEL_283;
        v103 = v102 == v99;
LABEL_279:
        if ( !v103 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822120LL);
            v97 = v124;
          }
          v9 = v117;
        }
LABEL_283:
        *v96 = v99;
      }
    }
LABEL_284:
    *v132 = v99;
    goto LABEL_285;
  }
}
