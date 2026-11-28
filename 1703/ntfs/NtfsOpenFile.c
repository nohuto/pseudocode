/*
 * XREFs of NtfsOpenFile @ 0x1C00F0F70
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008DC0 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     TxfLinksVisibleToTransaction @ 0x1C00138A0 (TxfLinksVisibleToTransaction.c)
 *     NtfsHandlePagingFile @ 0x1C0013A38 (NtfsHandlePagingFile.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsNameIsStillPresent @ 0x1C00EE9C8 (NtfsNameIsStillPresent.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsCheckValidFileAccess @ 0x1C00EEF48 (NtfsCheckValidFileAccess.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F09C4 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertHashEntry @ 0x1C00F0CA0 (NtfsInsertHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00F0DD4 (NtfsInsertPrefix.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2780 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F37D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C015AEDC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        const void **a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v14; // rbx
  __int64 v15; // r11
  __int64 v16; // r10
  int v17; // r8d
  __int64 result; // rax
  char v19; // di
  char v20; // r12
  __int64 Fcb; // rax
  __int64 v22; // rcx
  char v23; // di
  int v24; // esi
  _DWORD *v25; // r14
  int v26; // edx
  BOOL v27; // eax
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned __int8 v30; // r15
  int v31; // edi
  _OWORD *v32; // r14
  __int64 v33; // rdi
  _DWORD *v34; // rdi
  __int64 v35; // rsi
  int v36; // r12d
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdi
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r14
  __int64 Lcb; // rax
  __int64 v45; // rsi
  __int64 v46; // rcx
  PVOID *v47; // rdi
  __int64 v49; // rcx
  int v50; // r14d
  int v51; // eax
  int v52; // r9d
  __int64 v53; // r12
  __int64 v54; // rdx
  const void **v55; // r14
  int v56; // r14d
  int v57; // r12d
  _DWORD *PoolWithTag; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r12
  _OWORD *v62; // rax
  __int64 v63; // rsi
  __int64 v64; // rax
  char v65; // al
  __int64 v66; // rdi
  __int64 v67; // r8
  __int64 v68; // r14
  __int64 v69; // r15
  char v70; // di
  int v71; // edx
  BOOL v72; // eax
  __int64 v73; // r14
  LONGLONG v74; // r14
  int v75; // r9d
  __int64 v76; // r8
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r8
  int v81; // ebx
  struct _ERESOURCE *v82; // rsi
  __int64 v83; // rcx
  int v84; // eax
  char v85; // [rsp+78h] [rbp-218h]
  char v86; // [rsp+78h] [rbp-218h]
  char v87; // [rsp+A8h] [rbp-1E8h]
  char v88; // [rsp+A8h] [rbp-1E8h]
  unsigned __int8 v89; // [rsp+A8h] [rbp-1E8h]
  char v90; // [rsp+A8h] [rbp-1E8h]
  int v91; // [rsp+ACh] [rbp-1E4h]
  _BYTE v92[8]; // [rsp+B0h] [rbp-1E0h] BYREF
  int v93[2]; // [rsp+B8h] [rbp-1D8h]
  _DWORD *v94; // [rsp+C0h] [rbp-1D0h]
  __int64 v95; // [rsp+C8h] [rbp-1C8h]
  int v96; // [rsp+D0h] [rbp-1C0h] BYREF
  PERESOURCE Resource; // [rsp+D8h] [rbp-1B8h]
  int v98; // [rsp+E4h] [rbp-1ACh] BYREF
  const void **v99; // [rsp+E8h] [rbp-1A8h]
  __int64 v100; // [rsp+F0h] [rbp-1A0h] BYREF
  unsigned __int64 v101; // [rsp+F8h] [rbp-198h]
  __int64 v102; // [rsp+100h] [rbp-190h]
  __int64 v103; // [rsp+108h] [rbp-188h]
  __int64 v104; // [rsp+110h] [rbp-180h]
  _OWORD *v105; // [rsp+118h] [rbp-178h]
  __int64 v106; // [rsp+120h] [rbp-170h]
  const void **v107; // [rsp+128h] [rbp-168h]
  __int64 *v108; // [rsp+130h] [rbp-160h]
  __int64 v109; // [rsp+138h] [rbp-158h]
  __int64 v110; // [rsp+140h] [rbp-150h]
  __int64 v111; // [rsp+148h] [rbp-148h]
  __int64 v112; // [rsp+150h] [rbp-140h]
  int v113; // [rsp+158h] [rbp-138h]
  PVOID *v114; // [rsp+160h] [rbp-130h]
  LONGLONG v115; // [rsp+168h] [rbp-128h] BYREF
  int v116; // [rsp+170h] [rbp-120h] BYREF
  __int64 v117; // [rsp+178h] [rbp-118h]
  const void **v118; // [rsp+180h] [rbp-110h]
  char v119; // [rsp+188h] [rbp-108h]
  const void *v120[2]; // [rsp+190h] [rbp-100h] BYREF
  __int64 v121[3]; // [rsp+1A0h] [rbp-F0h] BYREF
  char v122; // [rsp+1B8h] [rbp-D8h]
  LONGLONG v123; // [rsp+1C0h] [rbp-D0h] BYREF
  _BYTE v124[48]; // [rsp+1C8h] [rbp-C8h] BYREF
  _OWORD v125[4]; // [rsp+1F8h] [rbp-98h] BYREF
  int v126; // [rsp+238h] [rbp-58h]

  v95 = a3;
  v101 = a2;
  v111 = a1;
  Resource = (PERESOURCE)a3;
  v107 = (const void **)a4;
  v114 = a5;
  v99 = a6;
  v100 = (__int64)a7;
  v14 = a10;
  v112 = a10;
  v108 = a11;
  v96 = 0;
  v15 = *(_QWORD *)(a3 + 176);
  v102 = v15;
  v109 = v15;
  v106 = 0LL;
  *(_QWORD *)v93 = 0LL;
  v92[0] = 0;
  v98 = 0;
  v16 = *(_QWORD *)(a10 + 192);
  LODWORD(v104) = *(unsigned __int8 *)(v16 + 19);
  v105 = (_OWORD *)(a4 + 16);
  v17 = *(_DWORD *)(a10 + 172);
  if ( (v17 & 1) != 0 )
    v96 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v15 + 48) + 32LL) >> *(_BYTE *)(v15 + 484),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 663386, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A1F5ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 663386LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663386LL);
  }
  if ( *(_DWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v16,
               v15,
               (int)a4 + 24,
               (__int64)&v100,
               (__int64)&a8,
               v17,
               (__int64)&v96,
               (__int64)v92);
    if ( (int)result < 0 )
      return result;
    v19 = *(_BYTE *)(a4 + 75) & 0x10;
    v20 = *(_BYTE *)(a4 + 81);
    Fcb = NtfsCreateFcb(
            a1,
            v102,
            0LL,
            *(_QWORD *)a4,
            ((*(_BYTE *)(*(_QWORD *)(v14 + 192) + 2LL) & 2) != 0) | (unsigned __int8)(2 * ((v19 != 0) | 0x10)),
            (__int64 *)&v98);
    v22 = Fcb;
    v103 = Fcb;
    *(_QWORD *)v93 = Fcb;
    v23 = v19 | 0x20;
    v87 = v23;
    v24 = v98 & 1;
    if ( (v98 & 1) != 0 )
    {
      *v108 = 0LL;
      *(_QWORD *)(v14 + 104) = *(_QWORD *)(v14 + 112);
      *(_QWORD *)(v14 + 112) = Fcb;
    }
    else
    {
      v106 = Fcb;
    }
    v91 = 0;
    v25 = (_DWORD *)(Fcb + 4);
    v94 = (_DWORD *)(Fcb + 4);
    v26 = *(_DWORD *)(Fcb + 4);
    if ( (v26 & 0x100) != 0 )
    {
      v27 = (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 4LL) & 0x100) == 0 || (v26 & 0x8000) != 0;
      v22 = v103;
    }
    else
    {
      v27 = 0;
    }
    if ( v27 )
    {
      NtfsAcquireFcbWithPaging(a1, v22, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v22, 0LL, 2) )
    {
      v66 = v95;
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v95 + 176) + 624LL), 1u);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v66 + 168) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v66 + 176) + 624LL));
      _InterlockedIncrement((volatile signed __int32 *)(v66 + 192));
      v68 = *(_QWORD *)v93;
      if ( *(_QWORD *)(*(_QWORD *)v93 + 104LL) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      v125[0] = *v105;
      v125[1] = v105[1];
      v125[2] = v105[2];
      v125[3] = v105[3];
      v126 = *((_DWORD *)v105 + 16);
      v105 = v125;
      if ( *a5 )
      {
        CcUnpinData(*a5);
        *a5 = 0LL;
      }
      v107 = 0LL;
      v69 = v95;
      NtfsReleaseScbWithPaging(a1, v95, v67);
      *(_DWORD *)(v14 + 172) &= ~0x400u;
      v70 = v87 | 4;
      v90 = v87 | 4;
      NtfsAcquireFcbWithPaging(a1, v68, 0LL, 0);
      v25 = v94;
      v71 = *v94;
      if ( (*v94 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 663567LL);
        v91 = -1073741790;
        v70 = v90;
      }
      else
      {
        v72 = (v71 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v69 + 168) + 4LL) & 0x100) == 0 || (v71 & 0x8000) != 0);
        if ( v72 || (_DWORD)v104 == 1 || (_DWORD)v104 == 2 && !*(_WORD *)v100 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(v69 + 168), v69, 0);
          *(_DWORD *)(v14 + 172) |= 0x400u;
        }
        else
        {
          NtfsAcquireExclusiveScbEx(a1, v69, 0);
        }
      }
      Resource = (PERESOURCE)(v102 + 624);
      ExAcquireResourceSharedLite((PERESOURCE)(v102 + 624), 1u);
      v88 = v70 | 1;
      _InterlockedDecrement((volatile signed __int32 *)(v69 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v69 + 168) + 28LL));
      v28 = *(_QWORD *)v93;
      v103 = *(_QWORD *)v93;
LABEL_14:
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
      ExReleaseResourceLite(Resource);
      v30 = v88 & 0xDE;
      v89 = v88 & 0xDE;
      if ( (*v25 & 1) != 0 )
      {
        v31 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 663626LL);
        v91 = -1073741533;
        v30 = v89;
      }
      else
      {
        v31 = v91;
      }
      if ( (*v25 & 0x80u) != 0 )
      {
        v31 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 663631LL);
        v91 = -1073741202;
        v30 = v89;
        goto LABEL_206;
      }
      if ( v31 < 0 )
      {
LABEL_206:
        if ( v31 != 871 )
          *(_DWORD *)(a1 + 4) &= ~0x20000000u;
        v82 = Resource;
        if ( (v30 & 0x20) != 0 )
        {
          if ( (v30 & 1) == 0 )
          {
            ExAcquireResourceSharedLite(Resource, 1u);
            v89 = v30 | 1;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v103 + 28));
          v31 = v91;
          v30 = v89;
        }
        if ( (v30 & 1) != 0 )
          ExReleaseResourceLite(v82);
        if ( v31 != 871 && v31 != 259 )
        {
          v83 = *(_QWORD *)(v14 + 136);
          if ( v83 )
          {
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v83 + 24) + 104LL, *(_QWORD *)(v83 + 24) + 144LL, v29);
            --*(_DWORD *)(*(_QWORD *)(v14 + 136) + 192LL);
            FsRtlReleaseHeaderMutex(
              *(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 104LL,
              *(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 144LL);
            *(_QWORD *)(v14 + 136) = 0LL;
          }
        }
        if ( v31 < 0 )
        {
          v84 = *(_DWORD *)(v14 + 212);
          if ( v84 )
          {
            *(_DWORD *)(*(_QWORD *)v93 + 160LL) ^= v84;
            if ( (*v25 & 8) != 0 )
              *v25 |= 0x10u;
          }
          *(_DWORD *)(v14 + 212) = 0;
          if ( *(_QWORD *)(v14 + 120) && *(_QWORD *)(v14 + 128) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v14 + 192) + 48LL), *(_QWORD *)v93);
        }
        if ( v106 && v31 != 259 && v31 != 871 )
          NtfsTeardownStructures(a1, *(__int64 *)v93, 0LL, *(_DWORD *)(a1 + 20) != 0, 0LL);
        return (unsigned int)v31;
      }
      *(_DWORD *)(a1 + 4) |= 0x20000000u;
      if ( ((v30 >> 2) & ((*(_DWORD *)(v14 + 172) & 0x100000) == 0)) != 0 )
      {
        LODWORD(v121[0]) = 1;
        v121[1] = v95;
        v121[2] = (__int64)v99;
        v122 = v20;
        v32 = v105;
        v33 = *(_QWORD *)v93;
        if ( !NtfsNameIsStillPresent(
                a1,
                *(__int64 *)v93,
                v99,
                (_DWORD *)(*(_QWORD *)(v95 + 168) + 8LL),
                *((unsigned __int8 *)v105 + 65),
                (__int64)v121) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 663677LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663677LL);
        }
      }
      else
      {
        v32 = v105;
        v33 = *(_QWORD *)v93;
      }
      if ( v24 )
      {
        v31 = NtfsHandlePagingFile(a1, v101, v33);
        v91 = v31;
        if ( v31 < 0 )
        {
LABEL_103:
          v25 = v94;
          goto LABEL_206;
        }
      }
      v34 = v94;
      v35 = *(_QWORD *)v93;
      if ( (*v94 & 0x20100) != 0 && *(_DWORD *)(*(_QWORD *)v93 + 8LL) != 3 )
      {
        v65 = NtfsEffectiveMode(v101);
        if ( !NtfsCheckValidFileAccess(v35, *(_QWORD *)(v14 + 192), v65, &v96) )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_101:
            v31 = -1073741790;
LABEL_102:
            v91 = v31;
            v30 = v89;
            goto LABEL_103;
          }
          v77 = 663725LL;
LABEL_180:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v77);
          goto LABEL_101;
        }
      }
      if ( (*v34 & 8) == 0 )
      {
        if ( (v30 & 4) != 0 )
        {
          v116 = 1;
          v117 = v95;
          v118 = v99;
          v119 = v20;
        }
        else
        {
          v116 = 8;
          v117 = v95;
          v118 = v107;
        }
        v30 ^= (v30 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v35, (__int64)&v116, (__int64)v124))) & 8;
        v89 = v30;
        *(_QWORD *)(v35 + 136) = *((_QWORD *)v32 + 4);
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 88) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v35);
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1, v78, v79);
        }
      }
      if ( (((v98 & 1) != 0) & (v30 >> 2)) != 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v35, *(_QWORD *)(v14 + 200), 0LL, 0) )
      {
        v31 = -1073741738;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v80 = 663796LL;
LABEL_186:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v80);
        goto LABEL_102;
      }
      v36 = *(_DWORD *)(v35 + 168);
      v113 = v36;
      v37 = *((_QWORD *)v32 + 1);
      v38 = *(_QWORD *)(v35 + 112) - v37;
      if ( !v38 )
      {
        v38 = *(_QWORD *)(v35 + 120) - *((_QWORD *)v32 + 2);
        if ( !v38 )
          v38 = *(_QWORD *)(v35 + 128) - *((_QWORD *)v32 + 3);
      }
      if ( v38 )
      {
        v30 |= 2u;
        v89 = v30;
        if ( *(_QWORD *)(v35 + 112) != v37 )
          *(_DWORD *)(v35 + 168) = v36 | 0x40;
        if ( *(_QWORD *)(v35 + 120) != *((_QWORD *)v32 + 2) )
          *(_DWORD *)(v35 + 168) |= 0x10u;
        if ( *(_QWORD *)(v35 + 128) != *((_QWORD *)v32 + 3) )
          *(_DWORD *)(v35 + 168) |= 0x80000000;
      }
      if ( !memcmp((const void *)(v35 + 144), (char *)v32 + 40, 0x16uLL) )
      {
        v39 = *(_QWORD *)v93;
      }
      else
      {
        v30 |= 2u;
        v89 = v30;
        v39 = *(_QWORD *)v93;
        if ( *(_QWORD *)(v35 + 144) != *((_QWORD *)v32 + 5) )
          *(_DWORD *)(*(_QWORD *)v93 + 168LL) |= 0x40000000u;
        if ( *(_QWORD *)(v39 + 152) != *((_QWORD *)v32 + 6) )
          *(_DWORD *)(v39 + 168) |= 8u;
        if ( *(_DWORD *)(v39 + 160) != *((_DWORD *)v32 + 14) )
          *(_DWORD *)(v39 + 168) |= 4u;
        if ( *(_WORD *)(v39 + 164) != *((_WORD *)v32 + 30) )
          *(_DWORD *)(v39 + 168) |= 0x80u;
      }
      v40 = *(_DWORD *)(v39 + 168);
      if ( v40 != v36 )
        *(_DWORD *)(v39 + 168) = v40 | 0x10000000;
      v41 = *(_QWORD *)(v39 + 136);
      v42 = *(_QWORD *)(v39 + 176);
      if ( v41 + NtfsLastAccess < v42 || v42 < v41 )
      {
        *(_DWORD *)(v39 + 168) |= 0x20u;
        v30 |= 2u;
        v89 = v30;
      }
      if ( (*(_DWORD *)(v14 + 172) & 0x100000) != 0 )
      {
        LOWORD(v120[0]) = 2 * *((unsigned __int8 *)v32 + 64);
        v120[1] = (char *)v32 + 66;
        v86 = *((_BYTE *)v32 + 65);
        v43 = v95;
        Lcb = NtfsCreateLcb(a1, v95, v39, v120, v86, 0LL);
      }
      else
      {
        v85 = *((_BYTE *)v32 + 65);
        v43 = v95;
        Lcb = NtfsCreateLcb(a1, v95, v39, v99, v85, 0LL);
      }
      v110 = Lcb;
      v45 = Lcb;
      v106 = 0LL;
      *v108 = Lcb;
      *(_QWORD *)(v14 + 112) = v39;
      v46 = *(_QWORD *)(Lcb + 24);
      if ( v46 )
      {
        FsRtlAcquireHeaderMutex(v46 + 104, v46 + 144, v29);
        ++*(_DWORD *)(v45 + 192);
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v45 + 24) + 104LL, *(_QWORD *)(v45 + 24) + 144LL);
        *(_QWORD *)(v14 + 136) = v45;
      }
      v99 = (const void **)(v45 + 4);
      if ( ((*(_DWORD *)(v45 + 4) & 1) != 0
         || (*(_BYTE *)(*(_QWORD *)(v45 + 208) + 65LL) & 3) != 0
         && (*(_DWORD *)(*(_QWORD *)(v45 + 40) + 4LL) & 0x20) != 0
         || !*(_WORD *)(v39 + 172))
        && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v14, v39) )
      {
        v31 = -1073741738;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v80 = 663949LL;
        goto LABEL_186;
      }
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
        && *(int *)(*(_QWORD *)(v43 + 168) + 160LL) < 0
        && (*(_DWORD *)(v14 + 172) & 0x100000) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v39, *(_QWORD *)(v14 + 200), 0LL, 0) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v39 + 288) + 132LL), 4, 4) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_101;
          v77 = 663975LL;
          goto LABEL_180;
        }
        v45 = v110;
        v30 = v89;
      }
      v47 = v114;
      if ( *v114 )
      {
        CcUnpinData(*v114);
        *v47 = 0LL;
      }
      v107 = 0LL;
      if ( (_DWORD)v104 == 1 || (v49 = v100, (_DWORD)v104 == 2) && !*(_WORD *)v100 )
      {
        if ( (*v94 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v43 + 168) + 4LL) & 0x100) != 0 && (*v94 & 0x8000) == 0 )
        {
          NtfsReleaseScbWithPaging(a1, v43, v29);
          *(_DWORD *)(v14 + 172) &= ~0x400u;
        }
        v49 = v100;
      }
      v50 = v96;
      v51 = NtfsOpenAttributeInExistingFile((PVOID)a1, v49, a8, v96, v14);
      v31 = v51;
      v91 = v51;
      *(_DWORD *)(a1 + 4) &= ~0x20000000u;
      if ( v51 <= -1 || (unsigned int)(v51 - 259) <= 1 || v51 == 871 )
        goto LABEL_103;
      v53 = *(_QWORD *)(v14 + 120);
      v104 = v53;
      if ( *(_WORD *)v53 == 1795 && !*(_WORD *)(v53 + 632) )
      {
        if ( *(_WORD *)(v95 + 632) )
          NtfsUpdateNormalizedName(a1, v95, v53, *(unsigned __int8 **)(v45 + 208), 0);
        else
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v53 + 168), v53, 0, 0LL, 0LL, (_OWORD *)(v53 + 632));
      }
      v54 = *(_QWORD *)(v45 + 40);
      if ( (*(_DWORD *)(v54 + 4) & 0x20100) == 0 && (*(_DWORD *)(v14 + 172) & 0x300000) == 0 )
      {
        if ( *(_DWORD *)(v14 + 92) && (v50 & 0x20000) == 0 && (*(_BYTE *)(*(_QWORD *)(v45 + 208) + 65LL) & 3) != 2 )
        {
          v55 = v99;
          if ( (*(_BYTE *)v99 & 0x20) != 0 )
          {
            NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v54 + 88) + 5032LL), *(_DWORD *)(v45 + 200), v45);
            *(_DWORD *)(v45 + 200) = 0;
            *(_DWORD *)v55 &= ~0x20u;
          }
          v56 = *(_DWORD *)(v14 + 88);
          v57 = *(_DWORD *)(v14 + 92);
          PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
          if ( PoolWithTag )
          {
            PoolWithTag[4] = v56;
            PoolWithTag[5] = v57;
            *((_QWORD *)PoolWithTag + 1) = v45;
            NtfsInsertHashEntry((unsigned int *)(v102 + 5032), v59, (__int64)PoolWithTag);
            *(_DWORD *)(v45 + 200) = v56;
            *(_DWORD *)v99 |= 0x20u;
          }
          v53 = v104;
        }
        NtfsInsertPrefix(v45, *(_DWORD *)(v14 + 172), v29);
      }
      if ( !v92[0] )
      {
        if ( (*(_DWORD *)(v53 + 184) & 0x20) == 0 )
        {
          if ( (v30 & 8) == 0 || a8 != 128 || *(_WORD *)v100 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v53, 0LL, v52);
          else
            NtfsUpdateScbFromMemory(v53, (__int64)v124);
        }
        v60 = *(_QWORD *)(v14 + 192);
        if ( (*(_DWORD *)(v60 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v60 + 48) + 80LL) |= 0x40u;
      }
      v25 = v94;
      if ( (*v94 & 4) != 0 )
      {
        v73 = *(_QWORD *)(v53 + 24);
        if ( v73 && (*(_DWORD *)(v53 + 184) & 8) == 0 )
        {
          v74 = v73 >> *(_DWORD *)(*(_QWORD *)(v53 + 176) + 480LL);
          NtfsPreloadAllocation(a1, v53, 0LL, v74);
          if ( !NtfsLookupLastNtfsMcbEntry(v53 + 384, &v115, &v123) || v115 + 1 != v74 )
          {
            v81 = v93[0] + 8;
            NtfsAttachCorruption_BadFRS(a1, 2, 664196, v75, *(_QWORD *)v93 + 8LL, *(__int64 *)v93);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2284LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 664196LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v81, v93[0], 664196LL);
          }
          v76 = v53;
          v61 = v101;
          NtfsPrepareForCriticalIo(a1, v101, v76, 0LL, *(_QWORD *)(v102 + 7848), 3);
          v25 = v94;
          goto LABEL_82;
        }
        v25 = v94;
      }
      v61 = v101;
LABEL_82:
      v62 = a9;
      *(_OWORD *)(v45 + 168) = *a9;
      *(_QWORD *)(v45 + 184) = *((_QWORD *)v62 + 2);
      if ( *(_QWORD *)(v14 + 152) )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v14 + 120) + 444LL) & 0x4000) != 0
          && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v14 + 128)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 664259LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 664259LL);
        }
        v63 = v95;
      }
      else
      {
        v63 = v95;
        NtfsEncryptionCreateCallback(
          a1,
          v61,
          *(_QWORD *)(v14 + 120),
          *(_QWORD *)(v14 + 128),
          *(_QWORD *)(v95 + 168),
          v14,
          0);
      }
      if ( (v30 & 2) != 0 || (v64 = *(_QWORD *)(v61 + 56), (v64 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v64 != 1 )
      {
        if ( (*v25 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v63 + 168) + 8LL) != 5 )
        {
          if ( (*(_DWORD *)(v14 + 172) & 0x400) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(v63 + 168), v29);
            *(_DWORD *)(v14 + 172) &= ~0x400u;
          }
          NtfsUpdateAllInformation(
            (_QWORD *)a1,
            v61,
            *(_QWORD *)(*(_QWORD *)(v14 + 192) + 48LL),
            *(__int64 *)v93,
            *(_QWORD *)(v14 + 120),
            *(_QWORD *)(v14 + 128),
            *v108,
            v63);
        }
      }
      goto LABEL_206;
    }
    Resource = (PERESOURCE)(v102 + 624);
    ExAcquireResourceSharedLite((PERESOURCE)(v102 + 624), 1u);
    v88 = v23 | 1;
    v28 = v103;
    goto LABEL_14;
  }
  if ( !*a7 && (v17 & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 663409LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663409LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 663402LL);
  return 3221225485LL;
}
