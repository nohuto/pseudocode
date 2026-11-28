/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C01071C0
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015690 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqqxxxD @ 0x1C003CA74 (WPP_SF_qqqxxxD.c)
 *     WPP_SF_qqqxxxx @ 0x1C003CB10 (WPP_SF_qqqxxxx.c)
 *     WPP_SF_qqqxxxxD @ 0x1C003CBAC (WPP_SF_qqqxxxxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsChangeAttributeSize @ 0x1C0108964 (NtfsChangeAttributeSize.c)
 *     NtfsRestartChangeMapping @ 0x1C0108A4C (NtfsRestartChangeMapping.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C014A814 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C014AA10 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C014AB04 (GetSizeForAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  _DWORD *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r12
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // r13
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r12
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // r13d
  unsigned int v30; // r12d
  int v31; // r8d
  int v32; // eax
  __int64 v33; // rdx
  bool v34; // zf
  _DWORD *v35; // r12
  __int64 v36; // r8
  __int64 v37; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v39; // rdx
  unsigned int v40; // ecx
  int v41; // r11d
  unsigned int v42; // r9d
  PVOID v43; // r10
  __int64 v44; // rdx
  char v45; // cl
  __int64 v46; // r8
  __int64 v47; // r8
  __int64 *Src; // rbx
  LARGE_INTEGER v49; // rax
  int v50; // ecx
  int v51; // r13d
  __int64 v52; // rdx
  int v53; // r9d
  __int64 v54; // rdx
  __int64 v55; // r10
  unsigned int v56; // edx
  __int64 v57; // r8
  __int64 v58; // rcx
  int v59; // r8d
  __int64 v60; // rbx
  unsigned int v61; // r12d
  _BYTE *v62; // r12
  unsigned __int16 v63; // ax
  __int64 v64; // rcx
  _DWORD *v65; // rax
  LARGE_INTEGER *v66; // r12
  unsigned int v67; // eax
  __int64 v68; // r8
  int v69; // r9d
  int v70; // r14d
  int v71; // edi
  __int64 v72; // r8
  signed __int64 v73; // rbx
  unsigned int v74; // eax
  __int64 v75; // rcx
  int v76; // r9d
  int v77; // ecx
  unsigned __int64 v78; // rdx
  __int64 v79; // rdx
  PVOID v80; // rcx
  char v81; // al
  int v82; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  __int64 v85; // [rsp+50h] [rbp-188h]
  char v86; // [rsp+70h] [rbp-168h]
  __int64 v87; // [rsp+78h] [rbp-160h] BYREF
  __int64 v88; // [rsp+80h] [rbp-158h] BYREF
  char v89; // [rsp+88h] [rbp-150h]
  int v90; // [rsp+8Ch] [rbp-14Ch]
  unsigned int v91; // [rsp+90h] [rbp-148h]
  int SizeForMappingPairs; // [rsp+94h] [rbp-144h]
  int v93[2]; // [rsp+98h] [rbp-140h]
  size_t v94; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v96; // [rsp+B0h] [rbp-128h] BYREF
  int v97; // [rsp+B8h] [rbp-120h]
  __int64 v98; // [rsp+C0h] [rbp-118h]
  int v99[2]; // [rsp+C8h] [rbp-110h]
  __int64 *v100; // [rsp+D0h] [rbp-108h]
  unsigned int v101; // [rsp+D8h] [rbp-100h]
  int v102; // [rsp+DCh] [rbp-FCh]
  _DWORD *v103; // [rsp+E0h] [rbp-F8h]
  PVOID P; // [rsp+E8h] [rbp-F0h]
  __int64 v105; // [rsp+F0h] [rbp-E8h] BYREF
  unsigned int v106; // [rsp+F8h] [rbp-E0h]
  unsigned int v107; // [rsp+FCh] [rbp-DCh]
  int v108; // [rsp+100h] [rbp-D8h]
  _DWORD *v109; // [rsp+108h] [rbp-D0h]
  int v110; // [rsp+110h] [rbp-C8h]
  int v111; // [rsp+114h] [rbp-C4h]
  unsigned int v112; // [rsp+118h] [rbp-C0h]
  __int64 v113; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v114; // [rsp+128h] [rbp-B0h]
  __int64 v115; // [rsp+130h] [rbp-A8h]
  _DWORD *v116; // [rsp+138h] [rbp-A0h]
  __int64 v117; // [rsp+140h] [rbp-98h]
  LONGLONG v118; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v100 = a4;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v93 = v10;
  v11 = *(_QWORD *)(v10 + 88);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = *(_DWORD **)a3;
    if ( *(_QWORD *)(a3 + 48) )
      v13 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 88) + 48LL),
      (LARGE_INTEGER)(v13 << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v10 + 88) + 352LL),
      (PVOID *)(a3 + 16));
    v14 = ((__int64)(*(unsigned int *)(v11 + 472) + *((_QWORD *)v12 + 5)) >> *(_BYTE *)(v11 + 480)) - 1;
    v117 = v14;
    v96 = *(_QWORD *)(a3 + 8);
    v86 = 0;
    v88 = -1LL;
    if ( v100 )
      v88 = v9 + *v100 - 1;
    if ( v88 > v14 || !v100 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v88, &v118) )
    {
      v15 = *(_DWORD *)(a2 + 436);
      if ( v15 )
      {
        v54 = v88;
        if ( v14 > v88 )
          v54 = v14;
        v88 = v54;
        LODWORD(v88) = (((unsigned int)(v15 + *(_DWORD *)(v11 + 472)) >> *(_DWORD *)(v11 + 480)) - 1) | v54;
        if ( v88 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v88 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v88 > v14 )
    {
      *(_QWORD *)(a2 + 24) = (v88 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 480LL);
      v86 = 1;
    }
    if ( v86 || (v16 = 33023LL, (v12[3] & 0x80FF) != 0) && *((_QWORD *)v12 + 8) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    v17 = *((_QWORD *)v12 + 3);
    if ( v17 != v14 && v88 > v17 )
    {
      NtfsCleanupAttributeContext(v16, (_QWORD *)a3);
      memset((void *)a3, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v88,
              0,
              0LL,
              0,
              a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204082, v53, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031D32LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204082LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204082LL);
      }
      v12 = *(_DWORD **)a3;
      v103 = *(_DWORD **)a3;
      v96 = *(_QWORD *)(a3 + 8);
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v18 = *(_QWORD *)(a2 + 480);
      if ( v18 )
      {
        v19 = *((_QWORD *)v12 + 2);
        if ( v19 < *(_QWORD *)(v18 + 64) )
          *(_QWORD *)(v18 + 64) = v19;
        v20 = *(_QWORD *)(a2 + 480);
        if ( v88 > *(_QWORD *)(v20 + 72) )
          *(_QWORD *)(v20 + 72) = v88;
        v21 = *(_QWORD *)(a2 + 480);
        v22 = *((_QWORD *)v12 + 3);
        if ( v22 > *(_QWORD *)(v21 + 72) )
          *(_QWORD *)(v21 + 72) = v22;
      }
    }
    v23 = v100;
    if ( v100 )
    {
      v52 = v88;
      if ( *((_QWORD *)v12 + 3) > v88 )
        v52 = *((_QWORD *)v12 + 3);
      v88 = v52;
    }
    v109 = (_DWORD *)*((_QWORD *)v12 + 2);
    v116 = v109;
    v24 = *((unsigned __int16 *)v12 + 5);
    if ( !(_WORD)v24 )
      v24 = *((unsigned __int16 *)v12 + 16);
    v25 = v24 + 8;
    if ( !a6 )
      v25 = v24;
    LODWORD(v94) = v25;
    v26 = *(_DWORD *)(v11 + 352)
        - ((2 * (*(_DWORD *)(v11 + 352) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v25
        - 64;
    v98 = v26;
    v101 = v26;
    v27 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v115 = v27;
    if ( a2 == *(_QWORD *)(v11 + 48) && *(_QWORD *)(a3 + 40) && v27 != a2 && !v23 )
    {
      v26 = (unsigned int)(v26 - *(_DWORD *)(v11 + 496));
      v98 = v26;
      v101 = v26;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v26, *((_QWORD *)v12 + 2), &v88, &v87);
    v28 = 4294967288LL;
    v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v91 = v29;
    v30 = v29 + v94 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v107 = v30;
    v31 = v30 - v12[1];
    v90 = v31;
    v110 = v31;
    v32 = 0;
    v97 = 0;
    do
    {
      if ( v32 )
      {
        NtfsCleanupAttributeContext(v28, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v93,
                (_DWORD *)(*(_QWORD *)v93 + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                (__int64)&v113,
                0,
                0LL,
                0,
                a3) )
        {
          v70 = v93[0];
          v71 = v93[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204246, v69, *(_QWORD *)v93 + 8LL, *(__int64 *)v93, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031DD6LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204246LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v71, v70, 204246LL);
        }
        if ( *(_QWORD *)(a3 + 48) )
          v72 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v72 = *(unsigned int *)(*(_QWORD *)v93 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 48LL),
          (LARGE_INTEGER)(v72 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 352LL),
          (PVOID *)(a3 + 16));
        v32 = v97;
        v31 = v90;
      }
      v97 = v32 + 1;
      v12 = *(_DWORD **)a3;
      v103 = v12;
      v33 = *(_QWORD *)(a3 + 8);
      v96 = v33;
      if ( *v12 != 32
        && v31 > *(_DWORD *)(v33 + 28) - *(_DWORD *)(v33 + 24)
        && ((_DWORD *)(v33 + *(unsigned __int16 *)(v33 + 20)) != v12
         || *(_DWORD *)((char *)v12 + (unsigned int)v12[1]) != -1) )
      {
        if ( (v67 = *(_DWORD *)(v11 + 336), v30 >= v67) && *(_QWORD *)(a3 + 40) || v12[1] >= v67 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v33 + 32) )
          {
            v68 = *(_QWORD *)(a3 + 48)
                ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL)
                : *(unsigned int *)(*(_QWORD *)v93 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 48LL),
              (LARGE_INTEGER)(v68 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 484LL)),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 88LL) + 352LL),
              (PVOID *)(a3 + 16));
            v114 = MoveAttributeToOwnRecord(a1, v93[0], v12, a3, (__int64)&Bcb, (__int64)&v96);
            v12 = (_DWORD *)(v96 + *(unsigned __int16 *)(v96 + 20));
            v103 = v12;
            v96 = *(_QWORD *)(a3 + 8);
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v87;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v98, *((_QWORD *)v12 + 2), &v87, &v87);
              v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v91 = v29;
            }
          }
        }
      }
      v113 = *((_QWORD *)v12 + 2);
      v34 = (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)v93, v30, a3) == 0;
      v32 = v97;
      v31 = v90;
    }
    while ( v34 );
    v35 = *(_DWORD **)a3;
    v103 = v35;
    *(_QWORD *)v99 = *(_QWORD *)(a3 + 8);
    v96 = *(_QWORD *)v99;
    v102 = (_DWORD)v35 - v99[0];
    v36 = v87;
    if ( v87 <= v88 )
    {
      if ( !v100 || v86 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_36;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        v55 = *((_QWORD *)v35 + 2);
        if ( v87 - v55 > 0xFFFFFFFFLL )
        {
          if ( v88 - v87 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_36;
          v87 = v88 - 0xFFFFFFFFLL;
          v57 = *((_QWORD *)v35 + 2);
          v56 = v98;
        }
        else
        {
          v56 = (unsigned int)v98 >> 1;
          if ( v29 <= (unsigned int)v98 >> 1 )
            goto LABEL_36;
          v106 = (unsigned int)v98 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v100 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 472)) >> *(_BYTE *)(v11 + 480) )
          {
            v56 += ((unsigned int)v98 >> 3) + ((unsigned int)v98 >> 2);
            v106 = v56;
          }
          v57 = v55;
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v56, v57, &v87, &v87);
        v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v91 = v29;
        v36 = v87;
        goto LABEL_36;
      }
      if ( (*(_DWORD *)(v11 + 5248) & 1) != 0 )
      {
        v73 = *(_DWORD *)(v11 + 388)
            ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 672) + 1) >> *(_BYTE *)(v11 + 488)
            : (unsigned int)(((*(_DWORD *)(a2 + 672) + 1) << *(_DWORD *)(v11 + 488)) + *(_DWORD *)(v11 + 384) - 1);
        if ( v87 <= v73 && v73 <= *((_QWORD *)v35 + 3) )
        {
          v74 = v98;
          if ( (unsigned int)v98 < v35[1] - (unsigned int)*((unsigned __int16 *)v35 + 16) )
            v74 = v35[1] - *((unsigned __int16 *)v35 + 16);
          v87 = *((_QWORD *)v35 + 3);
          SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v74, *((_QWORD *)v35 + 2), &v87, &v87);
          v91 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v36 = v87;
          if ( v87 <= v73 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 204547LL);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204547LL);
          }
          v35 = v103;
          *(_QWORD *)v99 = v96;
          v98 = v101;
          v29 = v91;
        }
      }
    }
LABEL_36:
    v37 = v36 - 1;
    if ( v37 != *((_QWORD *)v35 + 3) && !NtfsDefineNtfsMcbRange(a2 + 384, *((_QWORD *)v35 + 2), v37, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 204566LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204566LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v29 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v29 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v29);
    v89 = NtfsBuildMappingPairs(a2 + 384, *((_QWORD *)v35 + 2), &v87, PoolWithTag);
    v39 = *((unsigned __int16 *)v35 + 16);
    v90 = v39;
    v40 = v35[1] - v39;
    if ( v40 > v29 )
      v40 = v29;
    v41 = RtlCompareMemory(PoolWithTag, (char *)v35 + v39, v40);
    v111 = v41;
    v42 = v41 + v90;
    v90 = v42;
    v112 = v42;
    LODWORD(v94) = v29 - v41;
    if ( v29 != v41 || v35[1] != v42 )
    {
      v43 = Bcb;
      if ( Bcb )
      {
        v45 = *(_BYTE *)(v11 + 484);
        v46 = v114;
      }
      else if ( *(_QWORD *)(a3 + 48) )
      {
        v45 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v46 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
      }
      else
      {
        v44 = *(_QWORD *)(a2 + 168);
        v45 = *(_BYTE *)(*(_QWORD *)(v44 + 88) + 484LL);
        v46 = *(unsigned int *)(v44 + 8);
      }
      v47 = v46 << v45;
      if ( !Bcb )
        v43 = *(PVOID *)(a3 + 16);
      Src = (__int64 *)&PoolWithTag[v41];
      v49 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v43,
              9,
              Src,
              v94,
              9,
              (__int64 *)((char *)v35 + v42),
              v35[1] - v42,
              v47,
              v102,
              v42,
              *(_DWORD *)(v11 + 352));
      v50 = v99[0];
      *(LARGE_INTEGER *)(*(_QWORD *)v99 + 8LL) = v49;
      LODWORD(Sizea) = v94;
      NtfsRestartChangeMapping(a1, v90, v50, v102, v90, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = P;
    }
    memset(
      (char *)v35 + (unsigned int)*((unsigned __int16 *)v35 + 16) + SizeForMappingPairs,
      0,
      v29 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v89
      && v100
      && !v86
      && *(_QWORD *)(a3 + 40)
      && a2 != *(_QWORD *)(v11 + 48)
      && (*((_QWORD *)v35 + 2) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 480) != *((_QWORD *)v35 + 3) + 1LL) )
    {
      NtfsMergeFileRecords(a1);
    }
    v51 = 0;
    v108 = 0;
    v10 = *(_QWORD *)v93;
    while ( v87 < v88 )
    {
      if ( v115 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 204771LL);
        ExRaiseStatus(-1073741595);
      }
      v58 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v51 == 1 && (dword_1C00841F0 & 8) == 0 )
      {
        v58 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              *(_QWORD *)a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL),
              v85);
          }
          NtfsMergeFileRecords2(a1);
          v58 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              *(_QWORD *)a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
          }
        }
      }
      if ( !*(_QWORD *)(a3 + 40) )
      {
        NtfsCleanupAttributeContext(v58, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(*(_QWORD *)v99);
        CreateAttributeList(a1, v10, v99[0], 0, *(_QWORD *)(v10 + 8), 0LL, Size, a3);
        NtfsCleanupAttributeContext(v75, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                (__int64)&v87,
                0,
                0LL,
                0,
                a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204880, v76, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032050LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204880LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204880LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v59 = 1;
      }
      else
      {
        v59 = 0;
        if ( a2 == *(_QWORD *)(v11 + 200) )
          v59 = 2;
      }
      *(_QWORD *)v99 = NtfsCloneFileRecord(a1, v10, v59, (unsigned int)&Bcb, (__int64)&v105);
      v96 = *(_QWORD *)v99;
      v60 = *(_QWORD *)v99 + *(unsigned __int16 *)(*(_QWORD *)v99 + 20LL);
      v103 = (_DWORD *)v60;
      *(_QWORD *)(v60 + 16) = ++v87;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v77 = *(_DWORD *)(v11 + 488);
        v78 = v105 & 0xFFFFFFFFFFFFLL;
        v79 = *(_DWORD *)(v11 + 388) ? v78 >> v77 : (unsigned int)(*(_DWORD *)(v11 + 384) - 1) + (v78 << v77);
        if ( v87 <= v79 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 204950LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204950LL);
        }
      }
      v61 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, v98, v87, &v88, &v87) + 7) & 0xFFFFFFF8);
      v107 = v61;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v60 + 16), v87 - 1, 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 204974LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204974LL);
      }
      *(_DWORD *)v60 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v60 + 4) = v61;
      *(_BYTE *)(v60 + 8) = 1;
      v62 = (_BYTE *)(v60 + 64);
      P = (PVOID)(v60 + 64);
      v63 = *(_WORD *)(a2 + 248);
      if ( v63 )
      {
        *(_BYTE *)(v60 + 9) = v63 >> 1;
        *(_WORD *)(v60 + 10) = 64;
        memmove(v62, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v62 += (*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8;
        P = v62;
      }
      *(_WORD *)(v60 + 12) = *(_WORD *)(a2 + 444);
      v64 = *(_QWORD *)v99;
      *(_WORD *)(v60 + 14) = *(_WORD *)(*(_QWORD *)v99 + 40LL);
      ++*(_WORD *)(v64 + 40);
      *(_WORD *)(v60 + 32) = (_WORD)v62 - v60;
      v65 = (_DWORD *)(v60 + *(unsigned int *)(v60 + 4));
      v109 = v65;
      *v65 = -1;
      v65[1] = 289896834;
      *(_DWORD *)(v64 + 24) = (_DWORD)v65 - v64 + 8;
      *v62 = 0;
      NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v60 + 16), &v87, v62);
      *(_QWORD *)(v60 + 24) = v87;
      v66 = *(LARGE_INTEGER **)v99;
      v66[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v11 + 48),
                 Bcb,
                 2,
                 *(__int64 **)v99,
                 *(_DWORD *)(*(_QWORD *)v99 + 24LL),
                 0,
                 0LL,
                 0,
                 (v105 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 484),
                 0,
                 0,
                 *(_DWORD *)(v11 + 352));
      *(_QWORD *)(a3 + 8) = v66;
      *(_QWORD *)a3 = v60;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      v10 = *(_QWORD *)v93;
      NtfsAddToAttributeList(a1, *(_QWORD *)v93, v105, a3);
      v108 = ++v51;
    }
    if ( v51 && (dword_1C00841F0 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v85) = v51;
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
          *(_QWORD *)a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
      }
    }
    v80 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v100 || (__int64)v116 <= *v100 )
      break;
    v9 = (__int64)v116 - *v100;
    NtfsCleanupAttributeContext((__int64)v80, (_QWORD *)a3);
    memset((void *)a3, 0, 0x58uLL);
    v81 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            a3);
    if ( !v81 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205168, v82, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032170LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205168LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205168LL);
    }
  }
}
