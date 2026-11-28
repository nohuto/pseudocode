/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00B7654
 * Callers:
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000BA10 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqxxxD @ 0x1C00379A8 (WPP_SF_qqqxxxD.c)
 *     WPP_SF_qqqxxxx @ 0x1C0037A40 (WPP_SF_qqqxxxx.c)
 *     WPP_SF_qqqxxxxD @ 0x1C0037AD4 (WPP_SF_qqqxxxxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeSize @ 0x1C00B3C54 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8D80 (NtfsRestartChangeMapping.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B95EC (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B9978 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsCloneFileRecord @ 0x1C01020E4 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0105EE0 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0106358 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r12
  int v16; // ecx
  __int64 v17; // rcx
  LONGLONG v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // r13
  unsigned int v25; // ecx
  unsigned __int16 v26; // ax
  unsigned __int64 v27; // r12
  bool v28; // al
  __int64 v29; // rcx
  unsigned int v30; // r13d
  unsigned int v31; // edx
  int v32; // r9d
  int v33; // eax
  __int64 v34; // r8
  bool v35; // zf
  __int64 v36; // r12
  LONGLONG v37; // r8
  __int64 v38; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // r11d
  unsigned int v43; // r9d
  __int64 v44; // r10
  __int64 v45; // rdx
  char v46; // cl
  __int64 v47; // r8
  __int64 v48; // r8
  _BYTE *Src; // rbx
  __int64 v50; // rax
  int v51; // ecx
  int v52; // r13d
  __int64 v53; // rcx
  LONGLONG v54; // rdx
  LONGLONG v55; // rdx
  int v56; // r9d
  unsigned int v57; // eax
  __int64 v58; // r8
  int v59; // r9d
  int v60; // r14d
  int v61; // edi
  __int64 v62; // r8
  __int64 v63; // r11
  __int64 v64; // r8
  __int64 v65; // rdx
  unsigned int v66; // r10d
  signed __int64 v67; // rbx
  unsigned int v68; // eax
  PDEVICE_OBJECT v69; // r10
  __int64 v70; // rdx
  __int64 v71; // rcx
  int v72; // r9d
  int v73; // r8d
  __int64 v74; // rbx
  int v75; // ecx
  unsigned __int64 v76; // rdx
  LONGLONG v77; // rdx
  unsigned int v78; // r12d
  _BYTE *v79; // r12
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  _DWORD *v82; // rax
  __int64 v83; // r12
  PVOID v84; // rcx
  char v85; // al
  int v86; // r9d
  SIZE_T Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  __int64 v89; // [rsp+50h] [rbp-188h]
  char v90; // [rsp+70h] [rbp-168h]
  LONGLONG v91; // [rsp+78h] [rbp-160h] BYREF
  LONGLONG v92; // [rsp+80h] [rbp-158h] BYREF
  bool v93; // [rsp+88h] [rbp-150h]
  char v94; // [rsp+89h] [rbp-14Fh]
  int v95; // [rsp+8Ch] [rbp-14Ch]
  int v96[2]; // [rsp+90h] [rbp-148h]
  int v97; // [rsp+98h] [rbp-140h]
  int SizeForMappingPairs; // [rsp+9Ch] [rbp-13Ch]
  unsigned int v99; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v101; // [rsp+B0h] [rbp-128h] BYREF
  unsigned int v102; // [rsp+B8h] [rbp-120h]
  int v103; // [rsp+BCh] [rbp-11Ch]
  unsigned __int64 v104; // [rsp+C0h] [rbp-118h]
  __int64 *v105; // [rsp+C8h] [rbp-110h]
  int v106[2]; // [rsp+D0h] [rbp-108h]
  __int64 v107; // [rsp+D8h] [rbp-100h]
  PVOID P; // [rsp+E0h] [rbp-F8h]
  unsigned int v109; // [rsp+E8h] [rbp-F0h]
  __int64 v110; // [rsp+F0h] [rbp-E8h] BYREF
  int v111; // [rsp+F8h] [rbp-E0h]
  unsigned int v112; // [rsp+FCh] [rbp-DCh]
  int v113[2]; // [rsp+100h] [rbp-D8h]
  unsigned int v114; // [rsp+108h] [rbp-D0h]
  __int64 v115; // [rsp+110h] [rbp-C8h]
  int v116; // [rsp+118h] [rbp-C0h]
  __int64 v117; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v118; // [rsp+128h] [rbp-B0h]
  unsigned int v119; // [rsp+130h] [rbp-A8h]
  int v120; // [rsp+134h] [rbp-A4h]
  int v121; // [rsp+138h] [rbp-A0h]
  __int64 v122; // [rsp+140h] [rbp-98h]
  LONGLONG v123; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v105 = a4;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v96 = v10;
  v11 = *(_QWORD *)(v10 + 88);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = *a3;
    if ( a3[6] )
      v13 = *(unsigned int *)(a3[4] + 16);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 88) + 48LL),
      (LARGE_INTEGER)(v13 << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 476LL)),
      *(_DWORD *)(*(_QWORD *)(v10 + 88) + 344LL),
      (PVOID *)a3 + 2);
    v15 = ((__int64)(*(unsigned int *)(v11 + 464) + *(_QWORD *)(v12 + 40)) >> *(_BYTE *)(v11 + 472)) - 1;
    v122 = v15;
    v101 = a3[1];
    v90 = 0;
    v92 = -1LL;
    if ( v105 )
      v92 = v9 + *v105 - 1;
    if ( v92 > v15 || !v105 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v92, &v123) )
    {
      v16 = *(_DWORD *)(a2 + 436);
      if ( v16 )
      {
        v55 = v92;
        if ( v15 > v92 )
          v55 = v15;
        v92 = v55;
        LODWORD(v92) = (((unsigned int)(v16 + *(_DWORD *)(v11 + 464)) >> *(_DWORD *)(v11 + 472)) - 1) | v55;
        if ( v92 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
        {
          LOBYTE(v14) = 1;
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v92 + 1, 0x7FFFFFFFFFFFFFFFLL, v14, 0);
        }
      }
    }
    if ( v92 > v15 )
    {
      *(_QWORD *)(a2 + 24) = (v92 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 472LL);
      v90 = 1;
    }
    if ( v90 || (v17 = 33023LL, (*(_WORD *)(v12 + 12) & 0x80FF) != 0) && *(_QWORD *)(v12 + 64) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    v18 = *(_QWORD *)(v12 + 24);
    if ( v18 != v15 && v92 > v18 )
    {
      NtfsCleanupAttributeContext(v17, a3);
      memset(a3, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (PCUNICODE_STRING)(a2 + 248),
                               (__int64)&v92,
                               0,
                               0LL,
                               0,
                               (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 203816, v56, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031C28LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 203816);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 203816LL);
      }
      v12 = *a3;
      v107 = *a3;
      v101 = a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v19 = *(_QWORD *)(a2 + 480);
      if ( v19 )
      {
        v20 = *(_QWORD *)(v12 + 16);
        if ( v20 < *(_QWORD *)(v19 + 64) )
          *(_QWORD *)(v19 + 64) = v20;
        v21 = *(_QWORD *)(a2 + 480);
        if ( v92 > *(_QWORD *)(v21 + 72) )
          *(_QWORD *)(v21 + 72) = v92;
        v22 = *(_QWORD *)(a2 + 480);
        v23 = *(_QWORD *)(v12 + 24);
        if ( v23 > *(_QWORD *)(v22 + 72) )
          *(_QWORD *)(v22 + 72) = v23;
      }
    }
    v24 = v105;
    if ( v105 )
    {
      v54 = v92;
      if ( *(_QWORD *)(v12 + 24) > v92 )
        v54 = *(_QWORD *)(v12 + 24);
      v92 = v54;
    }
    v115 = *(_QWORD *)(v12 + 16);
    v25 = *(unsigned __int16 *)(v12 + 32);
    v102 = v25;
    v26 = *(_WORD *)(v12 + 10);
    if ( v26 )
    {
      v25 = v26;
      v102 = v26;
    }
    if ( a6 )
    {
      v25 += 8;
      v102 = v25;
    }
    v27 = *(unsigned int *)(v11 + 344)
        - ((2 * ((unsigned __int64)*(unsigned int *)(v11 + 344) >> 9) + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v25
        - 64;
    v104 = v27;
    v109 = v27;
    v28 = *((_QWORD *)IoGetTopLevelIrp() + 2) == a2;
    v93 = v28;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && !v28 && !v24 )
    {
      v27 = (unsigned int)(v27 - *(_DWORD *)(v11 + 488));
      v104 = v27;
      v109 = v27;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v27, *(_QWORD *)(v12 + 16), &v92, &v91);
    v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v99 = v30;
    v31 = v102 + v30 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v95 = v31;
    v112 = v31;
    v32 = v31 - *(_DWORD *)(v12 + 4);
    v97 = v32;
    v116 = v32;
    v33 = 0;
    v103 = 0;
    do
    {
      if ( v33 )
      {
        NtfsCleanupAttributeContext(v29, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v96[0],
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v117,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3) )
        {
          v60 = v96[0];
          v61 = v96[0] + 8;
          NtfsAttachCorruption_BadFRS(a1, 2, 203980, v59, *(_QWORD *)v96 + 8LL, *(__int64 *)v96);
          NtfsAttachRepairInfoPriv(a1, 256, v12, (_LIST_ENTRY *)0x3A00031CCCLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 203980);
          NtfsRaiseStatusInternal(a1, -1073741566, v61, v60, 203980LL);
        }
        if ( a3[6] )
          v62 = *(unsigned int *)(a3[4] + 16);
        else
          v62 = *(unsigned int *)(*(_QWORD *)v96 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 48LL),
          (LARGE_INTEGER)(v62 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 476LL)),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 344LL),
          (PVOID *)a3 + 2);
        v31 = v95;
        v33 = v103;
        v32 = v97;
      }
      v103 = v33 + 1;
      v12 = *a3;
      v107 = v12;
      v34 = a3[1];
      v101 = v34;
      if ( *(_DWORD *)v12 != 32
        && v32 > *(_DWORD *)(v34 + 28) - *(_DWORD *)(v34 + 24)
        && (v34 + *(unsigned __int16 *)(v34 + 20) != v12 || *(_DWORD *)(*(unsigned int *)(v12 + 4) + v12) != -1) )
      {
        if ( (v57 = *(_DWORD *)(v11 + 328), v31 >= v57) && a3[5] || *(_DWORD *)(v12 + 4) >= v57 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v34 + 32) )
          {
            v58 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(*(_QWORD *)v96 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 48LL),
              (LARGE_INTEGER)(v58 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 476LL)),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 88LL) + 344LL),
              (PVOID *)a3 + 2);
            v118 = MoveAttributeToOwnRecord(a1, *(__int64 *)v96, (_QWORD *)v12, a3, &Bcb, &v101);
            v12 = v101 + *(unsigned __int16 *)(v101 + 20);
            v107 = v12;
            v101 = a3[1];
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v91;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(
                                      a2 + 384,
                                      (unsigned int)v27,
                                      *(_QWORD *)(v12 + 16),
                                      &v91,
                                      &v91);
              v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v99 = v30;
            }
          }
        }
      }
      v117 = *(_QWORD *)(v12 + 16);
      v35 = NtfsChangeAttributeSize(a1, *(__int64 *)v96, v95, a3) == 0;
      v31 = v95;
      v33 = v103;
      v32 = v97;
    }
    while ( v35 );
    v36 = *a3;
    v107 = v36;
    *(_QWORD *)v106 = a3[1];
    v101 = *(_QWORD *)v106;
    *(_QWORD *)v113 = v36 - *(_QWORD *)v106;
    v120 = v36 - v106[0];
    v37 = v91;
    if ( v91 <= v92 )
    {
      if ( !v105 || v90 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_36;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        v63 = *(_QWORD *)(v36 + 16);
        if ( v91 - v63 <= 0xFFFFFFFFLL )
        {
          v66 = (unsigned int)v104 >> 1;
          if ( v30 <= (unsigned int)v104 >> 1 )
            goto LABEL_36;
          v114 = (unsigned int)v104 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v105 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 464)) >> *(_BYTE *)(v11 + 472) )
          {
            v66 += ((unsigned int)v104 >> 3) + ((unsigned int)v104 >> 2);
            v114 = v66;
          }
          v64 = v63;
          v65 = v66;
        }
        else
        {
          if ( v92 - v91 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_36;
          v91 = v92 - 0xFFFFFFFFLL;
          v64 = *(_QWORD *)(v36 + 16);
          v65 = (unsigned int)v104;
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v65, v64, &v91, &v91);
        v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v99 = v30;
        v37 = v91;
        goto LABEL_36;
      }
      if ( (*(_DWORD *)(v11 + 5256) & 1) != 0 )
      {
        v67 = *(_DWORD *)(v11 + 380)
            ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 664) + 1) >> *(_BYTE *)(v11 + 480)
            : (unsigned int)(((*(_DWORD *)(a2 + 664) + 1) << *(_DWORD *)(v11 + 480)) + *(_DWORD *)(v11 + 376) - 1);
        if ( v91 <= v67 && v67 <= *(_QWORD *)(v36 + 24) )
        {
          v68 = v104;
          if ( (unsigned int)v104 < *(_DWORD *)(v36 + 4) - (unsigned int)*(unsigned __int16 *)(v36 + 32) )
            v68 = *(_DWORD *)(v36 + 4) - *(unsigned __int16 *)(v36 + 32);
          v91 = *(_QWORD *)(v36 + 24);
          SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v68, *(_QWORD *)(v36 + 16), &v91, &v91);
          v99 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v37 = v91;
          if ( v91 <= v67 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741052, 204283);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204283LL);
          }
          v36 = v107;
          *(_QWORD *)v106 = v101;
          v104 = v109;
          v30 = v99;
        }
      }
    }
LABEL_36:
    v38 = v37 - 1;
    if ( v38 != *(_QWORD *)(v36 + 24) && !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v36 + 16), v38, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 204302);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204302LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v30 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v30 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v30);
    v94 = NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v36 + 16), &v91, PoolWithTag);
    v40 = *(unsigned __int16 *)(v36 + 32);
    v95 = v40;
    v41 = *(_DWORD *)(v36 + 4) - v40;
    if ( v41 > v30 )
      v41 = v30;
    v42 = RtlCompareMemory(PoolWithTag, (const void *)(v36 + v40), v41);
    v121 = v42;
    v43 = v42 + v95;
    v95 = v43;
    v119 = v43;
    v97 = v30 - v42;
    if ( v30 != v42 || *(_DWORD *)(v36 + 4) != v43 )
    {
      LODWORD(v44) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v46 = *(_BYTE *)(v11 + 476);
        v47 = v118;
      }
      else if ( a3[6] )
      {
        v46 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v47 = *(unsigned int *)(a3[4] + 16);
      }
      else
      {
        v45 = *(_QWORD *)(a2 + 168);
        v46 = *(_BYTE *)(*(_QWORD *)(v45 + 88) + 476LL);
        v47 = *(unsigned int *)(v45 + 8);
      }
      v48 = v47 << v46;
      if ( !Bcb )
        v44 = a3[2];
      Src = &PoolWithTag[v42];
      v50 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v44,
              9,
              (__int64)Src,
              v97,
              9,
              v36 + v43,
              *(_DWORD *)(v36 + 4) - v43,
              v48,
              v113[0],
              v43,
              *(_DWORD *)(v11 + 344));
      v51 = v106[0];
      *(_QWORD *)(*(_QWORD *)v106 + 8LL) = v50;
      LODWORD(Sizea) = v97;
      NtfsRestartChangeMapping(a1, v95, v51, v113[0], v95, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = P;
    }
    memset(
      (void *)(v36 + (unsigned int)*(unsigned __int16 *)(v36 + 32) + SizeForMappingPairs),
      0,
      v30 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v94
      && v105
      && !v90
      && a3[5]
      && a2 != *(_QWORD *)(v11 + 48)
      && (*(_QWORD *)(v36 + 16) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 472) != *(_QWORD *)(v36 + 24) + 1LL) )
    {
      NtfsMergeFileRecords(a1);
    }
    v52 = 0;
    v111 = 0;
    v10 = *(_QWORD *)v96;
    while ( 1 )
    {
      v53 = v91;
      if ( v91 >= v92 )
        break;
      if ( v93 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741595, 204507);
        ExRaiseStatus(-1073741595);
      }
      v69 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        v69 = WPP_GLOBAL_Control;
      }
      if ( v52 == 1 && (dword_1C0073F50 & 8) == 0 )
      {
        v53 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( v69 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v69 + 11) & 0x2000000) != 0
            && *((_BYTE *)v69 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)v69 + 3),
              0xCu,
              *(_QWORD *)(a2 + 168),
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*a3 + 16),
              *(_QWORD *)(*a3 + 24),
              *(_QWORD *)(a3[4] + 8),
              v89);
          }
          NtfsMergeFileRecords2(a1);
          v53 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              *a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*a3 + 16),
              *(_QWORD *)(*a3 + 24),
              *(_QWORD *)(a3[4] + 8));
          }
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v53, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(*(_QWORD *)v106, v70);
        CreateAttributeList(a1, v10, v106[0], 0, *(_QWORD *)(v10 + 8), 0LL, Size, a3);
        NtfsCleanupAttributeContext(v71, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v91,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 204616, v72, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F48LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 204616);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204616LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v73 = 1;
      }
      else
      {
        v73 = 0;
        if ( a2 == *(_QWORD *)(v11 + 192) )
          v73 = 2;
      }
      *(_QWORD *)v106 = NtfsCloneFileRecord(a1, v10, v73, (unsigned int)&Bcb, (__int64)&v110);
      v101 = *(_QWORD *)v106;
      v74 = *(_QWORD *)v106 + *(unsigned __int16 *)(*(_QWORD *)v106 + 20LL);
      v107 = v74;
      *(_QWORD *)(v74 + 16) = ++v91;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v75 = *(_DWORD *)(v11 + 480);
        v76 = v110 & 0xFFFFFFFFFFFFLL;
        v77 = *(_DWORD *)(v11 + 380) ? v76 >> v75 : (unsigned int)(*(_DWORD *)(v11 + 376) - 1) + (v76 << v75);
        if ( v91 <= v77 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741052, 204686);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204686LL);
        }
      }
      v78 = ((NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v104, v91, &v92, &v91) + 7) & 0xFFFFFFF8)
          + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64;
      v112 = v78;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v74 + 16), v91 - 1, 0LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 204710);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204710LL);
      }
      *(_DWORD *)v74 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v74 + 4) = v78;
      *(_BYTE *)(v74 + 8) = 1;
      v79 = (_BYTE *)(v74 + 64);
      P = (PVOID)(v74 + 64);
      v80 = *(unsigned __int16 *)(a2 + 248);
      if ( (_WORD)v80 )
      {
        *(_BYTE *)(v74 + 9) = v80 >> 1;
        *(_WORD *)(v74 + 10) = 64;
        memmove((void *)(v74 + 64), *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v79 += (*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v79;
      }
      *(_WORD *)(v74 + 12) = *(_WORD *)(a2 + 444);
      v81 = *(_QWORD *)v106;
      *(_WORD *)(v74 + 14) = *(_WORD *)(*(_QWORD *)v106 + 40LL);
      ++*(_WORD *)(v81 + 40);
      *(_WORD *)(v74 + 32) = (_WORD)v79 - v74;
      v82 = (_DWORD *)(v74 + *(unsigned int *)(v74 + 4));
      *(_QWORD *)v113 = v82;
      *v82 = -1;
      v82[1] = 289896834;
      *(_DWORD *)(v81 + 24) = (_DWORD)v82 - v81 + 8;
      *v79 = 0;
      NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v74 + 16), &v91, v79);
      *(_QWORD *)(v74 + 24) = v91;
      v83 = *(_QWORD *)v106;
      *(_QWORD *)(v83 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v11 + 48),
                               (_DWORD)Bcb,
                               2,
                               *(__int64 *)v106,
                               *(_DWORD *)(*(_QWORD *)v106 + 24LL),
                               0,
                               0LL,
                               0,
                               (v110 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 476),
                               0,
                               0,
                               *(_DWORD *)(v11 + 344));
      a3[1] = v83;
      *a3 = v74;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4);
      v10 = *(_QWORD *)v96;
      NtfsAddToAttributeList(a1, v96[0]);
      v111 = ++v52;
    }
    if ( v52 && (dword_1C0073F50 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v89) = v52;
        WPP_SF_qqqxxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqqxxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          *a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*a3 + 16),
          *(_QWORD *)(*a3 + 24),
          *(_QWORD *)(a3[4] + 8));
      }
    }
    v84 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v105 || v115 <= *v105 )
      break;
    v9 = v115 - *v105;
    NtfsCleanupAttributeContext((__int64)v84, a3);
    memset(a3, 0, 0x58uLL);
    v85 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 168), (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a3);
    if ( !v85 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 204904, v86, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032068LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 204904);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204904LL);
    }
  }
}
