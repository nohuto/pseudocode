/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00E33DC
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000FD34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_qqqxxxD @ 0x1C0035214 (WPP_SF_qqqxxxD.c)
 *     WPP_SF_qqqxxxx @ 0x1C00352AC (WPP_SF_qqqxxxx.c)
 *     WPP_SF_qqqxxxxD @ 0x1C0035340 (WPP_SF_qqqxxxxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B0E50 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B11F0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeSize @ 0x1C00E4BEC (NtfsChangeAttributeSize.c)
 *     NtfsRestartChangeMapping @ 0x1C00E4C98 (NtfsRestartChangeMapping.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C0116470 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C011665C (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C011674C (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 *__fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4, _QWORD *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r15
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 *v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // r12d
  unsigned __int16 v27; // ax
  int v28; // r9d
  unsigned __int64 v29; // r13
  bool v30; // al
  __int64 v31; // rcx
  unsigned int v32; // r13d
  unsigned int v33; // edx
  int v34; // r9d
  int v35; // eax
  unsigned int v36; // r12d
  int v37; // r9d
  int v38; // edi
  int v39; // r14d
  __int64 v40; // r8
  __int64 v41; // r8
  unsigned int v42; // eax
  __int64 v43; // r8
  bool v44; // zf
  _DWORD *v45; // r12
  __int64 v46; // r8
  __int64 v47; // r11
  __int64 v48; // r8
  unsigned int v49; // edx
  unsigned int v50; // r10d
  __int64 v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v55; // rdx
  unsigned int v56; // ecx
  int v57; // r11d
  unsigned int v58; // r9d
  __int64 v59; // r10
  char v60; // cl
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // r8
  _BYTE *Src; // rbx
  __int64 v65; // rax
  int v66; // r8d
  int v67; // ebx
  __int64 v68; // r12
  PDEVICE_OBJECT v69; // rcx
  PDEVICE_OBJECT v70; // r10
  __int64 v71; // rcx
  int v72; // r9d
  int v73; // r8d
  __int64 v74; // rbx
  int v75; // ecx
  unsigned __int64 v76; // rdx
  __int64 v77; // rdx
  unsigned int v78; // r12d
  _BYTE *v79; // r12
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  _DWORD *v82; // rax
  PVOID v83; // rcx
  __int64 *result; // rax
  int v85; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  size_t v88; // [rsp+40h] [rbp-198h]
  __int64 v89; // [rsp+50h] [rbp-188h]
  char v90; // [rsp+70h] [rbp-168h]
  __int64 v91; // [rsp+78h] [rbp-160h] BYREF
  __int64 v92; // [rsp+80h] [rbp-158h] BYREF
  bool v93; // [rsp+88h] [rbp-150h]
  int v94; // [rsp+8Ch] [rbp-14Ch]
  char v95; // [rsp+90h] [rbp-148h]
  unsigned int v96; // [rsp+94h] [rbp-144h]
  unsigned int v97; // [rsp+98h] [rbp-140h]
  int SizeForMappingPairs; // [rsp+9Ch] [rbp-13Ch]
  int v99[2]; // [rsp+A0h] [rbp-138h]
  int v100[2]; // [rsp+A8h] [rbp-130h]
  PVOID Bcb; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v102; // [rsp+B8h] [rbp-120h] BYREF
  int v103; // [rsp+C0h] [rbp-118h]
  unsigned __int64 v104; // [rsp+C8h] [rbp-110h]
  __int64 *v105; // [rsp+D0h] [rbp-108h]
  unsigned int v106; // [rsp+D8h] [rbp-100h]
  unsigned int v107; // [rsp+DCh] [rbp-FCh]
  int v108; // [rsp+E0h] [rbp-F8h]
  _DWORD *v109; // [rsp+E8h] [rbp-F0h]
  _BYTE *v110; // [rsp+F0h] [rbp-E8h]
  __int64 v111; // [rsp+F8h] [rbp-E0h] BYREF
  unsigned int v112; // [rsp+100h] [rbp-D8h]
  unsigned int v113; // [rsp+104h] [rbp-D4h]
  int v114[2]; // [rsp+108h] [rbp-D0h]
  __int64 v115; // [rsp+110h] [rbp-C8h]
  int v116; // [rsp+118h] [rbp-C0h]
  int v117; // [rsp+11Ch] [rbp-BCh]
  int v118; // [rsp+120h] [rbp-B8h]
  unsigned int v119; // [rsp+124h] [rbp-B4h]
  __int64 v120; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v121; // [rsp+130h] [rbp-A8h]
  __int64 v122; // [rsp+138h] [rbp-A0h]
  LONGLONG v123[2]; // [rsp+140h] [rbp-98h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v105 = a4;
  *(_QWORD *)v99 = 0LL;
  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v100 = v9;
  v10 = *(_QWORD *)(v9 + 88);
  if ( a5 )
    *(_QWORD *)v99 = *a5;
  while ( 1 )
  {
    v11 = (_DWORD *)*a3;
    if ( a3[6] )
      v12 = *(unsigned int *)(a3[4] + 16LL);
    else
      v12 = *(unsigned int *)(v9 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 88) + 48LL),
      v12 << *(_BYTE *)(*(_QWORD *)(v9 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v9 + 88) + 352LL),
      a3 + 2);
    v13 = ((__int64)(*(unsigned int *)(v10 + 472) + *((_QWORD *)v11 + 5)) >> *(_BYTE *)(v10 + 480)) - 1;
    v122 = v13;
    v102 = a3[1];
    v90 = 0;
    v92 = -1LL;
    v14 = v105;
    if ( v105 )
    {
      v92 = *v105 + *(_QWORD *)v99 - 1LL;
      v14 = v105;
    }
    if ( v92 > v13 || !v14 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v92, v123) )
    {
      v15 = *(_DWORD *)(a2 + 436);
      if ( v15 )
      {
        v16 = v92;
        if ( v13 > v92 )
          v16 = v13;
        v92 = v16;
        LODWORD(v92) = (((unsigned int)(v15 + *(_DWORD *)(v10 + 472)) >> *(_DWORD *)(v10 + 480)) - 1) | v16;
        if ( v92 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v92 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v92 > v13 )
    {
      *(_QWORD *)(a2 + 24) = (v92 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 88) + 480LL);
      v90 = 1;
    }
    if ( v90 || (v17 = 33023LL, (v11[3] & 0x80FF) != 0) && *((_QWORD *)v11 + 8) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, 1, 1);
    v18 = *((_QWORD *)v11 + 3);
    if ( v18 != v13 && v92 > v18 )
    {
      NtfsCleanupAttributeContext(v17, a3);
      memset(a3, 0, 0x58uLL);
      LODWORD(v88) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (const UNICODE_STRING *)(a2 + 248),
              &v92,
              0,
              0LL,
              v88,
              (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 203976, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031CC8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 203976LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 203976LL);
      }
      v11 = (_DWORD *)*a3;
      v109 = (_DWORD *)*a3;
      v102 = a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v20 = *(_QWORD *)(a2 + 480);
      if ( v20 )
      {
        v21 = *((_QWORD *)v11 + 2);
        if ( v21 < *(_QWORD *)(v20 + 64) )
          *(_QWORD *)(v20 + 64) = v21;
        v22 = *(_QWORD *)(a2 + 480);
        if ( v92 > *(_QWORD *)(v22 + 72) )
          *(_QWORD *)(v22 + 72) = v92;
        v23 = *(_QWORD *)(a2 + 480);
        v24 = *((_QWORD *)v11 + 3);
        if ( v24 > *(_QWORD *)(v23 + 72) )
          *(_QWORD *)(v23 + 72) = v24;
      }
    }
    if ( v105 )
    {
      v25 = v92;
      if ( *((_QWORD *)v11 + 3) > v92 )
        v25 = *((_QWORD *)v11 + 3);
      v92 = v25;
    }
    v115 = *((_QWORD *)v11 + 2);
    v26 = *((unsigned __int16 *)v11 + 16);
    v106 = v26;
    v27 = *((_WORD *)v11 + 5);
    if ( v27 )
    {
      v26 = v27;
      v106 = v27;
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_725322043_62820500_FeatureDescriptorDetails)
      && *((_WORD *)v11 + 5)
      && *((unsigned __int16 *)v11 + 16) != v26 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 204058, v28, v9 + 8, v9);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0xD500031D1ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 204058LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 204058LL);
    }
    if ( a6 )
    {
      v26 += 8;
      v106 = v26;
    }
    v29 = *(unsigned int *)(v10 + 352)
        - ((2 * ((unsigned __int64)*(unsigned int *)(v10 + 352) >> 9) + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v26
        - 64;
    v104 = v29;
    v107 = v29;
    v30 = *((_QWORD *)IoGetTopLevelIrp() + 2) == a2;
    v93 = v30;
    if ( a2 == *(_QWORD *)(v10 + 48) && a3[5] && !v30 && !v105 )
    {
      v29 = (unsigned int)(v29 - *(_DWORD *)(v10 + 496));
      v104 = v29;
      v107 = v29;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v29, *((_QWORD *)v11 + 2), &v92, &v91);
    v32 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v97 = v32;
    v33 = v26 + v32 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v96 = v33;
    v113 = v33;
    v34 = v33 - v11[1];
    v94 = v34;
    v116 = v34;
    v35 = 0;
    v103 = 0;
    v36 = v104;
    do
    {
      if ( v35 )
      {
        NtfsCleanupAttributeContext(v31, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(v88) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v100,
                (_DWORD *)(*(_QWORD *)v100 + 8LL),
                *(_DWORD *)(a2 + 240),
                (const UNICODE_STRING *)(a2 + 248),
                &v120,
                0,
                0LL,
                v88,
                (__int64)a3) )
        {
          v38 = v100[0];
          v39 = v100[0] + 8;
          NtfsAttachCorruption_BadFRS(a1, 2, 204163, v37, *(_QWORD *)v100 + 8LL, *(__int64 *)v100);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x3A00031D83LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 204163LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v39, v38, 204163LL);
        }
        if ( a3[6] )
          v40 = *(unsigned int *)(a3[4] + 16LL);
        else
          v40 = *(unsigned int *)(*(_QWORD *)v100 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v100 + 88LL) + 48LL),
          v40 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v100 + 88LL) + 484LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v100 + 88LL) + 352LL),
          a3 + 2);
        v33 = v96;
        v35 = v103;
        v34 = v94;
      }
      v103 = v35 + 1;
      v11 = (_DWORD *)*a3;
      v109 = v11;
      v41 = a3[1];
      v102 = v41;
      if ( *v11 != 32
        && v34 > *(_DWORD *)(v41 + 28) - *(_DWORD *)(v41 + 24)
        && ((_DWORD *)(v41 + *(unsigned __int16 *)(v41 + 20)) != v11
         || *(_DWORD *)((char *)v11 + (unsigned int)v11[1]) != -1) )
      {
        if ( (v42 = *(_DWORD *)(v10 + 336), v33 >= v42) && a3[5] || v11[1] >= v42 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v41 + 32) )
          {
            v43 = a3[6] ? *(unsigned int *)(a3[4] + 16LL) : *(unsigned int *)(*(_QWORD *)v100 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v100 + 88LL) + 48LL),
              v43 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v100 + 88LL) + 484LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v100 + 88LL) + 352LL),
              a3 + 2);
            v121 = MoveAttributeToOwnRecord(a1, v100[0], v11, (__int64)a3, (__int64)&Bcb, (__int64)&v102, v94);
            v11 = (_DWORD *)(v102 + *(unsigned __int16 *)(v102 + 20));
            v109 = v11;
            v102 = a3[1];
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v91;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v36, *((_QWORD *)v11 + 2), &v91, &v91);
              v32 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v97 = v32;
            }
          }
        }
      }
      v120 = *((_QWORD *)v11 + 2);
      v44 = (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)v100, v96, a3) == 0;
      v33 = v96;
      v35 = v103;
      v34 = v94;
    }
    while ( v44 );
    v45 = (_DWORD *)*a3;
    v109 = v45;
    *(_QWORD *)v99 = a3[1];
    v102 = *(_QWORD *)v99;
    *(_QWORD *)v114 = (char *)v45 - *(_QWORD *)v99;
    v117 = (_DWORD)v45 - v99[0];
    v46 = v91;
    if ( v91 <= v92 )
    {
      if ( !v105 || v90 )
      {
        if ( a2 != *(_QWORD *)(v10 + 48) )
          goto LABEL_110;
LABEL_97:
        if ( (*(_DWORD *)(v10 + 5264) & 1) != 0 )
        {
          v51 = *(_DWORD *)(v10 + 388)
              ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 664) + 1) >> *(_BYTE *)(v10 + 488)
              : (unsigned int)(((*(_DWORD *)(a2 + 664) + 1) << *(_DWORD *)(v10 + 488)) + *(_DWORD *)(v10 + 384) - 1);
          if ( v91 <= v51 && v51 <= *((_QWORD *)v45 + 3) )
          {
            v52 = v104;
            if ( (unsigned int)v104 < v45[1] - (unsigned int)*((unsigned __int16 *)v45 + 16) )
              v52 = v45[1] - *((unsigned __int16 *)v45 + 16);
            v91 = *((_QWORD *)v45 + 3);
            SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v52, *((_QWORD *)v45 + 2), &v91, &v91);
            v97 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
            _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
            v46 = v91;
            if ( v91 <= v51 )
            {
              _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 204465LL);
              NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204465LL);
            }
            v45 = v109;
            *(_QWORD *)v99 = v102;
            v104 = v107;
            v32 = v97;
          }
        }
        goto LABEL_110;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
        goto LABEL_97;
      v47 = *((_QWORD *)v45 + 2);
      if ( v91 - v47 <= 0xFFFFFFFFLL )
      {
        v50 = (unsigned int)v104 >> 1;
        if ( v32 > (unsigned int)v104 >> 1 )
        {
          v112 = (unsigned int)v104 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v105 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v10 + 472)) >> *(_BYTE *)(v10 + 480) )
          {
            v50 += ((unsigned int)v104 >> 3) + ((unsigned int)v104 >> 2);
            v112 = v50;
          }
          v48 = v47;
          v49 = v50;
          goto LABEL_95;
        }
      }
      else if ( v92 - v91 + 1 < 0xFFFFFFFFLL )
      {
        v91 = v92 - 0xFFFFFFFFLL;
        v48 = *((_QWORD *)v45 + 2);
        v49 = v104;
LABEL_95:
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v49, v48, &v91, &v91);
        v32 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v97 = v32;
        v46 = v91;
      }
    }
LABEL_110:
    v53 = v46 - 1;
    if ( v53 != *((_QWORD *)v45 + 3) && !NtfsDefineNtfsMcbRange(a2 + 384, *((_QWORD *)v45 + 2), v53, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 204484LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204484LL);
    }
    PoolWithTag = Source1;
    v110 = Source1;
    if ( v32 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v32 + 8, 0x4146744Eu);
      v110 = PoolWithTag;
    }
    memset(PoolWithTag, 0, v32);
    v95 = NtfsBuildMappingPairs(a2 + 384, *((_QWORD *)v45 + 2), &v91, PoolWithTag);
    v55 = *((unsigned __int16 *)v45 + 16);
    v94 = v55;
    v56 = v45[1] - v55;
    if ( v56 > v32 )
      v56 = v32;
    v57 = RtlCompareMemory(PoolWithTag, (char *)v45 + v55, v56);
    v118 = v57;
    v58 = v57 + v94;
    v94 = v58;
    v119 = v58;
    v96 = v32 - v57;
    if ( v32 != v57 || v45[1] != v58 )
    {
      LODWORD(v59) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v60 = *(_BYTE *)(v10 + 484);
        v61 = v121;
      }
      else if ( a3[6] )
      {
        v60 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v61 = *(unsigned int *)(a3[4] + 16LL);
      }
      else
      {
        v62 = *(_QWORD *)(a2 + 168);
        v60 = *(_BYTE *)(*(_QWORD *)(v62 + 88) + 484LL);
        v61 = *(unsigned int *)(v62 + 8);
      }
      v63 = v61 << v60;
      if ( !Bcb )
        v59 = a3[2];
      Src = &PoolWithTag[v57];
      v65 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v10 + 48),
              v59,
              9,
              (__int64)Src,
              v96,
              9,
              (__int64)v45 + v58,
              v45[1] - v58,
              v63,
              v114[0],
              v58,
              *(_DWORD *)(v10 + 352));
      v66 = v99[0];
      *(_QWORD *)(*(_QWORD *)v99 + 8LL) = v65;
      LODWORD(Sizea) = v96;
      NtfsRestartChangeMapping(a1, v94, v66, v114[0], v94, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = v110;
    }
    memset(
      (char *)v45 + (unsigned int)*((unsigned __int16 *)v45 + 16) + SizeForMappingPairs,
      0,
      v32 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v95
      && v105
      && !v90
      && a3[5]
      && a2 != *(_QWORD *)(v10 + 48)
      && (*((_QWORD *)v45 + 2) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v10 + 480) != *((_QWORD *)v45 + 3) + 1LL) )
    {
      NtfsMergeFileRecords(a1);
    }
    v67 = 0;
    v108 = 0;
    v9 = *(_QWORD *)v100;
    v68 = *(_QWORD *)v99;
    while ( 1 )
    {
      v69 = (PDEVICE_OBJECT)v91;
      if ( v91 >= v92 )
        break;
      if ( v93 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 204689LL);
        ExRaiseStatus(-1073741595);
      }
      v70 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        HIDWORD(v88) = HIDWORD(v92);
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        v70 = WPP_GLOBAL_Control;
      }
      if ( v67 == 1 && (dword_1C0078E70 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
      {
        if ( v70 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v70 + 11) & 0x2000000) != 0
          && *((_BYTE *)v70 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqxxxx(
            *((_QWORD *)v70 + 3),
            0xCu,
            *(_QWORD *)(a2 + 168),
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(*a3 + 16LL),
            *(_QWORD *)(*a3 + 24LL),
            *(_QWORD *)(a3[4] + 8LL));
        }
        NtfsMergeFileRecords2(a1);
        v69 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqxxxx(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            *a3,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(*a3 + 16LL),
            *(_QWORD *)(*a3 + 24LL),
            *(_QWORD *)(a3[4] + 8LL));
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext((__int64)v69, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(v68);
        CreateAttributeList(a1, v9, v68, 0, *(_QWORD *)(v9 + 8), 0LL, Size, a3);
        NtfsCleanupAttributeContext(v71, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(v88) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (const UNICODE_STRING *)(a2 + 248),
                &v91,
                0,
                0LL,
                v88,
                (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 204798, v72, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031FFELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 204798LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204798LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v73 = 1;
      }
      else
      {
        v73 = 0;
        if ( a2 == *(_QWORD *)(v10 + 200) )
          v73 = 2;
      }
      *(_QWORD *)v99 = NtfsCloneFileRecord(a1, v9, v73, (unsigned int)&Bcb, (__int64)&v111);
      v102 = *(_QWORD *)v99;
      v74 = *(_QWORD *)v99 + *(unsigned __int16 *)(*(_QWORD *)v99 + 20LL);
      v109 = (_DWORD *)v74;
      *(_QWORD *)(v74 + 16) = ++v91;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v75 = *(_DWORD *)(v10 + 488);
        v76 = v111 & 0xFFFFFFFFFFFFLL;
        v77 = *(_DWORD *)(v10 + 388) ? v76 >> v75 : (unsigned int)(*(_DWORD *)(v10 + 384) - 1) + (v76 << v75);
        if ( v91 <= v77 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 204868LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204868LL);
        }
      }
      v78 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, v104, v91, &v92, &v91) + 7) & 0xFFFFFFF8);
      v113 = v78;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v74 + 16), v91 - 1, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 204892LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204892LL);
      }
      *(_DWORD *)v74 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v74 + 4) = v78;
      *(_BYTE *)(v74 + 8) = 1;
      v79 = (_BYTE *)(v74 + 64);
      v110 = (_BYTE *)(v74 + 64);
      v80 = *(unsigned __int16 *)(a2 + 248);
      if ( (_WORD)v80 )
      {
        *(_BYTE *)(v74 + 9) = v80 >> 1;
        *(_WORD *)(v74 + 10) = 64;
        memmove((void *)(v74 + 64), *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v79 += (*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v110 = v79;
      }
      *(_WORD *)(v74 + 12) = *(_WORD *)(a2 + 444);
      v81 = *(_QWORD *)v99;
      *(_WORD *)(v74 + 14) = *(_WORD *)(*(_QWORD *)v99 + 40LL);
      ++*(_WORD *)(v81 + 40);
      *(_WORD *)(v74 + 32) = (_WORD)v79 - v74;
      v82 = (_DWORD *)(v74 + *(unsigned int *)(v74 + 4));
      *(_QWORD *)v114 = v82;
      *v82 = -1;
      v82[1] = 289896834;
      *(_DWORD *)(v81 + 24) = (_DWORD)v82 - v81 + 8;
      *v79 = 0;
      NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v74 + 16), &v91, v79);
      *(_QWORD *)(v74 + 24) = v91;
      v68 = *(_QWORD *)v99;
      *(_QWORD *)(v68 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v10 + 48),
                               (_DWORD)Bcb,
                               2,
                               *(__int64 *)v99,
                               *(_DWORD *)(*(_QWORD *)v99 + 24LL),
                               0,
                               0LL,
                               0,
                               (v111 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 484),
                               0,
                               0,
                               *(_DWORD *)(v10 + 352));
      a3[1] = v68;
      *a3 = v74;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4LL);
      NtfsAddToAttributeList(a1, v9);
      v67 = ++v108;
    }
    if ( v67 && (dword_1C0078E70 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v89) = v67;
        v88 = *(_QWORD *)(*a3 + 24LL);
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
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*a3 + 16LL),
          *(_QWORD *)(*a3 + 24LL),
          *(_QWORD *)(a3[4] + 8LL),
          v89);
      }
    }
    v83 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    result = v105;
    if ( !v105 )
      return result;
    result = (__int64 *)*v105;
    if ( v115 <= *v105 )
      return result;
    *(_QWORD *)v99 = v115 - (_QWORD)result;
    NtfsCleanupAttributeContext((__int64)v83, a3);
    memset(a3, 0, 0x58uLL);
    LODWORD(v88) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v88,
            (__int64)a3)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 205086, v85, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003211ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 205086LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205086LL);
    }
  }
}
