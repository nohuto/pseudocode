/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00DD8EC
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsDefineNtfsMcbRange @ 0x1C0011C24 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qqqxxxD @ 0x1C0038C5C (WPP_SF_qqqxxxD.c)
 *     WPP_SF_qqqxxxx @ 0x1C0038CF8 (WPP_SF_qqqxxxx.c)
 *     WPP_SF_qqqxxxxD @ 0x1C0038D94 (WPP_SF_qqqxxxxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00D1290 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00D1620 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeSize @ 0x1C00DA254 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeMapping @ 0x1C00DF0E4 (NtfsRestartChangeMapping.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     NtfsCloneFileRecord @ 0x1C0111F38 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C01121CC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C01123C8 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 *__fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, PVOID *a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r15
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // r12d
  unsigned __int16 v24; // ax
  unsigned __int64 v25; // r13
  bool v26; // al
  __int64 v27; // rcx
  unsigned int v28; // r13d
  unsigned int v29; // edx
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // r12d
  __int64 v33; // r8
  bool v34; // zf
  char *v35; // r12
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
  int v50; // r8d
  int v51; // ebx
  LARGE_INTEGER *v52; // r12
  PDEVICE_OBJECT v53; // rcx
  int v54; // r9d
  __int64 v55; // r11
  unsigned int v56; // r10d
  __int64 v57; // r8
  unsigned int v58; // edx
  PDEVICE_OBJECT v59; // r10
  int v60; // r8d
  __int64 v61; // rbx
  unsigned int v62; // r12d
  _BYTE *v63; // r12
  unsigned __int64 v64; // rax
  __int64 v65; // rcx
  _DWORD *v66; // rax
  unsigned int v67; // eax
  __int64 v68; // r8
  int v69; // r9d
  __int64 v70; // r8
  int v71; // ecx
  __int64 v72; // rdx
  int v73; // r14d
  int v74; // edi
  __int64 v75; // rbx
  unsigned int v76; // eax
  __int64 v77; // rcx
  int v78; // r9d
  int v79; // ecx
  unsigned __int64 v80; // rdx
  __int64 v81; // rdx
  PVOID v82; // rcx
  __int64 *result; // rax
  int v84; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  size_t v87; // [rsp+40h] [rbp-198h]
  __int64 v88; // [rsp+50h] [rbp-188h]
  char v89; // [rsp+70h] [rbp-168h]
  __int64 v90; // [rsp+78h] [rbp-160h] BYREF
  __int64 v91; // [rsp+80h] [rbp-158h] BYREF
  char v92; // [rsp+88h] [rbp-150h]
  bool v93; // [rsp+89h] [rbp-14Fh]
  int v94; // [rsp+8Ch] [rbp-14Ch]
  unsigned int v95; // [rsp+90h] [rbp-148h]
  int SizeForMappingPairs; // [rsp+94h] [rbp-144h]
  size_t v97; // [rsp+98h] [rbp-140h]
  int v98[2]; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v100; // [rsp+B0h] [rbp-128h] BYREF
  int v101; // [rsp+B8h] [rbp-120h]
  unsigned __int64 v102; // [rsp+C0h] [rbp-118h]
  __int64 *v103; // [rsp+C8h] [rbp-110h]
  int v104[2]; // [rsp+D0h] [rbp-108h]
  unsigned int v105; // [rsp+D8h] [rbp-100h]
  unsigned int v106; // [rsp+DCh] [rbp-FCh]
  int v107; // [rsp+E0h] [rbp-F8h]
  char *v108; // [rsp+E8h] [rbp-F0h]
  __int64 v109; // [rsp+F0h] [rbp-E8h]
  PVOID P; // [rsp+F8h] [rbp-E0h]
  __int64 v111; // [rsp+100h] [rbp-D8h] BYREF
  unsigned int v112; // [rsp+108h] [rbp-D0h]
  unsigned int v113; // [rsp+10Ch] [rbp-CCh]
  int v114[2]; // [rsp+110h] [rbp-C8h]
  int v115; // [rsp+118h] [rbp-C0h]
  int v116; // [rsp+11Ch] [rbp-BCh]
  int v117; // [rsp+120h] [rbp-B8h]
  unsigned int v118; // [rsp+124h] [rbp-B4h]
  __int64 v119; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v120; // [rsp+130h] [rbp-A8h]
  __int64 v121; // [rsp+138h] [rbp-A0h]
  __int64 v122; // [rsp+140h] [rbp-98h]
  LONGLONG v123; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v103 = a4;
  v109 = 0LL;
  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v98 = v9;
  v10 = *(_QWORD *)(v9 + 88);
  if ( a5 )
    v109 = *a5;
  while ( 1 )
  {
    v11 = *a3;
    if ( a3[6] )
      v12 = *((unsigned int *)a3[4] + 4);
    else
      v12 = *(unsigned int *)(v9 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 88) + 48LL),
      (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v9 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v9 + 88) + 352LL),
      a3 + 2);
    v13 = ((__int64)(*(unsigned int *)(v10 + 472) + *((_QWORD *)v11 + 5)) >> *(_BYTE *)(v10 + 480)) - 1;
    v122 = v13;
    v100 = (__int64)a3[1];
    v89 = 0;
    v91 = -1LL;
    v14 = v103;
    if ( v103 )
    {
      v91 = *v103 + v109 - 1;
      v14 = v103;
    }
    if ( v91 > v13 || !v14 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v91, &v123) )
    {
      v71 = *(_DWORD *)(a2 + 436);
      if ( v71 )
      {
        v72 = v91;
        if ( v13 > v91 )
          v72 = v13;
        v91 = v72;
        LODWORD(v91) = (((unsigned int)(v71 + *(_DWORD *)(v10 + 472)) >> *(_DWORD *)(v10 + 480)) - 1) | v72;
        if ( v91 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v91 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v91 > v13 )
    {
      *(_QWORD *)(a2 + 24) = (v91 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 88) + 480LL);
      v89 = 1;
    }
    if ( v89 || (v15 = 33023LL, (v11[3] & 0x80FF) != 0) && *((_QWORD *)v11 + 8) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    v16 = *((_QWORD *)v11 + 3);
    if ( v16 != v13 && v91 > v16 )
    {
      NtfsCleanupAttributeContext(v15, a3);
      memset(a3, 0, 0x58uLL);
      LODWORD(v87) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v91,
              0,
              0LL,
              v87,
              (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 204013, v54, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031CEDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 204013LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204013LL);
      }
      v11 = *a3;
      v108 = (char *)*a3;
      v100 = (__int64)a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        v18 = *((_QWORD *)v11 + 2);
        if ( v18 < *(_QWORD *)(v17 + 64) )
          *(_QWORD *)(v17 + 64) = v18;
        v19 = *(_QWORD *)(a2 + 480);
        if ( v91 > *(_QWORD *)(v19 + 72) )
          *(_QWORD *)(v19 + 72) = v91;
        v20 = *(_QWORD *)(a2 + 480);
        v21 = *((_QWORD *)v11 + 3);
        if ( v21 > *(_QWORD *)(v20 + 72) )
          *(_QWORD *)(v20 + 72) = v21;
      }
    }
    if ( v103 )
    {
      v22 = v91;
      if ( *((_QWORD *)v11 + 3) > v91 )
        v22 = *((_QWORD *)v11 + 3);
      v91 = v22;
    }
    v109 = *((_QWORD *)v11 + 2);
    v121 = v109;
    v23 = *((unsigned __int16 *)v11 + 16);
    v105 = v23;
    v24 = *((_WORD *)v11 + 5);
    if ( v24 )
    {
      v23 = v24;
      v105 = v24;
    }
    if ( a6 )
    {
      v23 += 8;
      v105 = v23;
    }
    v25 = *(unsigned int *)(v10 + 352)
        - ((2 * ((unsigned __int64)*(unsigned int *)(v10 + 352) >> 9) + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        - ((*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)
        - v23
        - 64;
    v102 = v25;
    v106 = v25;
    v26 = *((_QWORD *)IoGetTopLevelIrp() + 2) == a2;
    v93 = v26;
    if ( a2 == *(_QWORD *)(v10 + 48) && a3[5] && !v26 && !v103 )
    {
      v25 = (unsigned int)(v25 - *(_DWORD *)(v10 + 496));
      v102 = v25;
      v106 = v25;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v25, *((_QWORD *)v11 + 2), &v91, &v90);
    v28 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v95 = v28;
    v29 = v23 + v28 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v94 = v29;
    v113 = v29;
    v30 = v29 - v11[1];
    LODWORD(v97) = v30;
    v115 = v30;
    v31 = 0;
    v101 = 0;
    v32 = v102;
    do
    {
      if ( v31 )
      {
        NtfsCleanupAttributeContext(v27, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(v87) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v98,
                (_DWORD *)(*(_QWORD *)v98 + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                (__int64)&v119,
                0,
                0LL,
                v87,
                (__int64)a3) )
        {
          v73 = v98[0];
          v74 = v98[0] + 8;
          NtfsAttachCorruption_BadFRS(a1, 2, 204177, v69, *(_QWORD *)v98 + 8LL, *(__int64 *)v98);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x3A00031D91LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 204177LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v74, v73, 204177LL);
        }
        if ( a3[6] )
          v70 = *((unsigned int *)a3[4] + 4);
        else
          v70 = *(unsigned int *)(*(_QWORD *)v98 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 88LL) + 48LL),
          (LARGE_INTEGER)(v70 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v98 + 88LL) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 88LL) + 352LL),
          a3 + 2);
        v29 = v94;
        v31 = v101;
        v30 = v97;
      }
      v101 = v31 + 1;
      v11 = *a3;
      v108 = (char *)v11;
      v33 = (__int64)a3[1];
      v100 = v33;
      if ( *v11 != 32
        && v30 > *(_DWORD *)(v33 + 28) - *(_DWORD *)(v33 + 24)
        && ((_DWORD *)(v33 + *(unsigned __int16 *)(v33 + 20)) != v11
         || *(_DWORD *)((char *)v11 + (unsigned int)v11[1]) != -1) )
      {
        if ( (v67 = *(_DWORD *)(v10 + 336), v29 >= v67) && a3[5] || v11[1] >= v67 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v33 + 32) )
          {
            v68 = a3[6] ? *((unsigned int *)a3[4] + 4) : *(unsigned int *)(*(_QWORD *)v98 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 88LL) + 48LL),
              (LARGE_INTEGER)(v68 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v98 + 88LL) + 484LL)),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 88LL) + 352LL),
              a3 + 2);
            v120 = MoveAttributeToOwnRecord(a1, v98[0], v11, (__int64)a3, (__int64)&Bcb, (__int64)&v100);
            v11 = (_DWORD *)(v100 + *(unsigned __int16 *)(v100 + 20));
            v108 = (char *)v11;
            v100 = (__int64)a3[1];
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v90;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v32, *((_QWORD *)v11 + 2), &v90, &v90);
              v28 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v95 = v28;
            }
          }
        }
      }
      v119 = *((_QWORD *)v11 + 2);
      v34 = NtfsChangeAttributeSize(a1, *(__int64 *)v98, v94, (__int64 *)a3) == 0;
      v29 = v94;
      v31 = v101;
      v30 = v97;
    }
    while ( v34 );
    v35 = (char *)*a3;
    v108 = v35;
    *(_QWORD *)v104 = a3[1];
    v100 = *(_QWORD *)v104;
    *(_QWORD *)v114 = &v35[-*(_QWORD *)v104];
    v116 = (_DWORD)v35 - v104[0];
    v36 = v90;
    if ( v90 <= v91 )
    {
      if ( !v103 || v89 )
      {
        if ( a2 != *(_QWORD *)(v10 + 48) )
          goto LABEL_33;
      }
      else if ( a2 != *(_QWORD *)(v10 + 48) )
      {
        v55 = *((_QWORD *)v35 + 2);
        if ( v90 - v55 > 0xFFFFFFFFLL )
        {
          if ( v91 - v90 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_33;
          v90 = v91 - 0xFFFFFFFFLL;
          v57 = *((_QWORD *)v35 + 2);
          v58 = v102;
        }
        else
        {
          v56 = (unsigned int)v102 >> 1;
          if ( v28 <= (unsigned int)v102 >> 1 )
            goto LABEL_33;
          v112 = (unsigned int)v102 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v103 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v10 + 472)) >> *(_BYTE *)(v10 + 480) )
          {
            v56 += ((unsigned int)v102 >> 3) + ((unsigned int)v102 >> 2);
            v112 = v56;
          }
          v57 = v55;
          v58 = v56;
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v58, v57, &v90, &v90);
        v28 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v95 = v28;
        v36 = v90;
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(v10 + 5312) & 1) != 0 )
      {
        v75 = *(_DWORD *)(v10 + 388)
            ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 664) + 1) >> *(_BYTE *)(v10 + 488)
            : (unsigned int)(((*(_DWORD *)(a2 + 664) + 1) << *(_DWORD *)(v10 + 488)) + *(_DWORD *)(v10 + 384) - 1);
        if ( v90 <= v75 && v75 <= *((_QWORD *)v35 + 3) )
        {
          v76 = v102;
          if ( (unsigned int)v102 < *((_DWORD *)v35 + 1) - (unsigned int)*((unsigned __int16 *)v35 + 16) )
            v76 = *((_DWORD *)v35 + 1) - *((unsigned __int16 *)v35 + 16);
          v90 = *((_QWORD *)v35 + 3);
          SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v76, *((_QWORD *)v35 + 2), &v90, &v90);
          v95 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v36 = v90;
          if ( v90 <= v75 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 204478LL);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204478LL);
          }
          v35 = v108;
          *(_QWORD *)v104 = v100;
          v102 = v106;
          v28 = v95;
        }
      }
    }
LABEL_33:
    v37 = v36 - 1;
    if ( v37 != *((_QWORD *)v35 + 3) && !NtfsDefineNtfsMcbRange(a2 + 384, *((_QWORD *)v35 + 2), v37, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 204497LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204497LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v28 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v28 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v28);
    v92 = NtfsBuildMappingPairs(a2 + 384, *((_QWORD *)v35 + 2), &v90, PoolWithTag);
    v39 = *((unsigned __int16 *)v35 + 16);
    v94 = v39;
    v40 = *((_DWORD *)v35 + 1) - v39;
    if ( v40 > v28 )
      v40 = v28;
    v41 = RtlCompareMemory(PoolWithTag, &v35[v39], v40);
    v117 = v41;
    v42 = v41 + v94;
    v94 = v42;
    v118 = v42;
    LODWORD(v97) = v28 - v41;
    if ( v28 != v41 || *((_DWORD *)v35 + 1) != v42 )
    {
      v43 = Bcb;
      if ( Bcb )
      {
        v45 = *(_BYTE *)(v10 + 484);
        v46 = v120;
      }
      else if ( a3[6] )
      {
        v45 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v46 = *((unsigned int *)a3[4] + 4);
      }
      else
      {
        v44 = *(_QWORD *)(a2 + 168);
        v45 = *(_BYTE *)(*(_QWORD *)(v44 + 88) + 484LL);
        v46 = *(unsigned int *)(v44 + 8);
      }
      v47 = v46 << v45;
      if ( !Bcb )
        v43 = a3[2];
      Src = (__int64 *)&PoolWithTag[v41];
      v49 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v10 + 48),
              v43,
              9,
              Src,
              v97,
              9,
              (__int64 *)&v35[v42],
              *((_DWORD *)v35 + 1) - v42,
              v47,
              v114[0],
              v42,
              *(_DWORD *)(v10 + 352));
      v50 = v104[0];
      *(LARGE_INTEGER *)(*(_QWORD *)v104 + 8LL) = v49;
      LODWORD(Sizea) = v97;
      NtfsRestartChangeMapping(a1, v94, v50, v114[0], v94, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = P;
    }
    memset(&v35[*((unsigned __int16 *)v35 + 16) + SizeForMappingPairs], 0, v28 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v92
      && v103
      && !v89
      && a3[5]
      && a2 != *(_QWORD *)(v10 + 48)
      && (*((_QWORD *)v35 + 2) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v10 + 480) != *((_QWORD *)v35 + 3) + 1LL) )
    {
      NtfsMergeFileRecords(a1);
    }
    v51 = 0;
    v107 = 0;
    v9 = *(_QWORD *)v98;
    v52 = *(LARGE_INTEGER **)v104;
    while ( 1 )
    {
      v53 = (PDEVICE_OBJECT)v90;
      if ( v90 >= v91 )
        break;
      if ( v93 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 204702LL);
        ExRaiseStatus(-1073741595);
      }
      v59 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        HIDWORD(v87) = HIDWORD(v91);
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        v59 = WPP_GLOBAL_Control;
      }
      if ( v51 == 1 && (dword_1C007F1D0 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
      {
        if ( v59 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v59 + 11) & 0x2000000) != 0
          && *((_BYTE *)v59 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqxxxx(
            *((_QWORD *)v59 + 3),
            0xCu,
            *(_QWORD *)(a2 + 168),
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *((_QWORD *)*a3 + 2),
            *((_QWORD *)*a3 + 3),
            *((_QWORD *)a3[4] + 1),
            v88);
        }
        NtfsMergeFileRecords2(a1);
        v53 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqxxxx(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)*a3,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *((_QWORD *)*a3 + 2),
            *((_QWORD *)*a3 + 3),
            *((_QWORD *)a3[4] + 1));
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext((__int64)v53, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(v52);
        CreateAttributeList(a1, v9, (int)v52, 0, *(_QWORD *)(v9 + 8), 0LL, Size, a3);
        NtfsCleanupAttributeContext(v77, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(v87) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                (__int64)&v90,
                0,
                0LL,
                v87,
                (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 204811, v78, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003200BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 204811LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204811LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v60 = 1;
      }
      else
      {
        v60 = 0;
        if ( a2 == *(_QWORD *)(v10 + 200) )
          v60 = 2;
      }
      *(_QWORD *)v104 = NtfsCloneFileRecord(a1, v9, v60, (unsigned int)&Bcb, (__int64)&v111);
      v100 = *(_QWORD *)v104;
      v61 = *(_QWORD *)v104 + *(unsigned __int16 *)(*(_QWORD *)v104 + 20LL);
      v108 = (char *)v61;
      *(_QWORD *)(v61 + 16) = ++v90;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v79 = *(_DWORD *)(v10 + 488);
        v80 = v111 & 0xFFFFFFFFFFFFLL;
        v81 = *(_DWORD *)(v10 + 388) ? v80 >> v79 : (unsigned int)(*(_DWORD *)(v10 + 384) - 1) + (v80 << v79);
        if ( v90 <= v81 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 204881LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204881LL);
        }
      }
      v62 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, v102, v90, &v91, &v90) + 7) & 0xFFFFFFF8);
      v113 = v62;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v61 + 16), v90 - 1, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 204905LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204905LL);
      }
      *(_DWORD *)v61 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v61 + 4) = v62;
      *(_BYTE *)(v61 + 8) = 1;
      v63 = (_BYTE *)(v61 + 64);
      P = (PVOID)(v61 + 64);
      v64 = *(unsigned __int16 *)(a2 + 248);
      if ( (_WORD)v64 )
      {
        *(_BYTE *)(v61 + 9) = v64 >> 1;
        *(_WORD *)(v61 + 10) = 64;
        memmove(v63, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v63 += (*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v63;
      }
      *(_WORD *)(v61 + 12) = *(_WORD *)(a2 + 444);
      v65 = *(_QWORD *)v104;
      *(_WORD *)(v61 + 14) = *(_WORD *)(*(_QWORD *)v104 + 40LL);
      ++*(_WORD *)(v65 + 40);
      *(_WORD *)(v61 + 32) = (_WORD)v63 - v61;
      v66 = (_DWORD *)(v61 + *(unsigned int *)(v61 + 4));
      *(_QWORD *)v114 = v66;
      *v66 = -1;
      v66[1] = 289896834;
      *(_DWORD *)(v65 + 24) = (_DWORD)v66 - v65 + 8;
      *v63 = 0;
      NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v61 + 16), &v90, v63);
      *(_QWORD *)(v61 + 24) = v90;
      v52 = *(LARGE_INTEGER **)v104;
      v52[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v10 + 48),
                 Bcb,
                 2,
                 *(__int64 **)v104,
                 *(_DWORD *)(*(_QWORD *)v104 + 24LL),
                 0,
                 0LL,
                 0,
                 (v111 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 484),
                 0,
                 0,
                 *(_DWORD *)(v10 + 352));
      a3[1] = v52;
      *a3 = (PVOID)v61;
      a3[4] = (char *)a3[4] + *((unsigned __int16 *)a3[4] + 2);
      NtfsAddToAttributeList(a1, v9);
      v51 = ++v107;
    }
    if ( v51 && (dword_1C007F1D0 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v88) = v51;
        v87 = *((_QWORD *)*a3 + 3);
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
          (__int64)*a3,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *((_QWORD *)*a3 + 2),
          *((_QWORD *)*a3 + 3),
          *((_QWORD *)a3[4] + 1));
      }
    }
    v82 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    result = v103;
    if ( !v103 )
      return result;
    result = (__int64 *)*v103;
    if ( v121 <= *v103 )
      return result;
    v109 = v121 - (_QWORD)result;
    NtfsCleanupAttributeContext((__int64)v82, a3);
    memset(a3, 0, 0x58uLL);
    LODWORD(v87) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            v87,
            (__int64)a3)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 205099, v84, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003212BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 205099LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205099LL);
    }
  }
}
