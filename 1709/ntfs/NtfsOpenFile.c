/*
 * XREFs of NtfsOpenFile @ 0x1C0100240
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000AA30 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C000ABB4 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C000E728 (TxfLinksVisibleToTransaction.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qDdqZ @ 0x1C00445B8 (WPP_SF_qDdqZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C6F40 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C7A00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsExpandHashTable @ 0x1C00EA604 (NtfsExpandHashTable.c)
 *     NtfsInsertNameLink @ 0x1C00EAB3C (NtfsInsertNameLink.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00FFF58 (NtfsUpdateScbFromMemory.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsNameIsStillPresent @ 0x1C014B804 (NtfsNameIsStillPresent.c)
 *     NtfsCheckValidFileAccess @ 0x1C014BA34 (NtfsCheckValidFileAccess.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0154EAC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0167FC0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        unsigned __int16 *a6,
        _WORD *a7,
        unsigned int a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        char *a12)
{
  __int64 v14; // r12
  __int64 v15; // rbx
  struct _ERESOURCE *v16; // r11
  char *v17; // r15
  __int64 v18; // r10
  int v19; // r8d
  __int64 result; // rax
  unsigned __int8 v21; // di
  char v22; // cl
  struct _ERESOURCE *v23; // r14
  __int64 v24; // rax
  _DWORD *v25; // rcx
  __int64 v26; // rsi
  char v27; // di
  int v28; // r14d
  int *v29; // r15
  int v30; // edx
  struct _ERESOURCE *v31; // r15
  unsigned __int8 v32; // r13
  int v33; // r15d
  __int64 v34; // rsi
  _OWORD *v35; // rdi
  _DWORD *v36; // r14
  int v37; // esi
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  _QWORD *v41; // r15
  __int64 v42; // rcx
  int v43; // eax
  bool v44; // zf
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned __int16 *v47; // r15
  __int64 Lcb; // rax
  __int64 v49; // r14
  _QWORD *v50; // rdi
  __int64 v51; // rcx
  PVOID *v52; // rdi
  UNICODE_STRING *v53; // rcx
  int v54; // r9d
  int v55; // edi
  int v56; // eax
  int v57; // r9d
  __int64 v58; // rcx
  __int64 v59; // rdx
  _DWORD *v60; // rdi
  int v61; // esi
  unsigned int *p_Reserved2; // rdi
  _DWORD *PoolWithTag; // rax
  _DWORD *v64; // r12
  __int64 v65; // r8
  __int64 v66; // rdx
  int v67; // edx
  unsigned int v68; // ecx
  unsigned int *v69; // rdi
  __int64 v70; // rsi
  int *v71; // rsi
  int v72; // edi
  int v73; // eax
  PRTL_SPLAY_LINKS *v74; // rdi
  PRTL_SPLAY_LINKS v75; // rax
  __int64 i; // rsi
  unsigned __int16 *v77; // rcx
  unsigned __int16 v78; // dx
  unsigned __int16 v79; // ax
  unsigned int v80; // edi
  unsigned int v81; // eax
  __int64 v82; // rax
  _RTL_SPLAY_LINKS *v83; // rcx
  _RTL_SPLAY_LINKS *v84; // rax
  __int64 v85; // rdi
  __int64 v86; // rcx
  _OWORD *v87; // rax
  __int64 v88; // rdi
  _IRP *v89; // r14
  __int64 v90; // rax
  int v91; // r9d
  unsigned __int16 v92; // cx
  __int64 v93; // rdi
  __int64 v94; // rsi
  __int64 v95; // r13
  char v96; // di
  int v97; // edx
  unsigned __int8 v98; // al
  __int64 v99; // rdi
  __int64 v100; // rdi
  int v101; // r9d
  __int64 v102; // r8
  __int64 v103; // r8
  int v104; // r9d
  __int64 v105; // rcx
  int v106; // eax
  __int64 v107; // r9
  int v108; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+78h] [rbp-298h]
  int BugCheckParameter4a; // [rsp+78h] [rbp-298h]
  __int16 v111[4]; // [rsp+80h] [rbp-290h]
  unsigned __int8 v112; // [rsp+A8h] [rbp-268h]
  char v113; // [rsp+A8h] [rbp-268h]
  char v114; // [rsp+A8h] [rbp-268h]
  char v115; // [rsp+A8h] [rbp-268h]
  char v116; // [rsp+ACh] [rbp-264h]
  int v117; // [rsp+B0h] [rbp-260h]
  char v118; // [rsp+B4h] [rbp-25Ch]
  char v119[3]; // [rsp+B5h] [rbp-25Bh] BYREF
  struct _ERESOURCE *v120; // [rsp+B8h] [rbp-258h]
  int v121[2]; // [rsp+C0h] [rbp-250h]
  char v122; // [rsp+C8h] [rbp-248h] BYREF
  __int64 v123; // [rsp+D0h] [rbp-240h]
  unsigned int v124; // [rsp+D8h] [rbp-238h]
  unsigned __int16 *v125; // [rsp+E0h] [rbp-230h]
  int v126; // [rsp+E8h] [rbp-228h] BYREF
  __int64 v127; // [rsp+F0h] [rbp-220h]
  _DWORD *v128; // [rsp+F8h] [rbp-218h]
  __int64 v129; // [rsp+100h] [rbp-210h] BYREF
  __int64 v130; // [rsp+10Ch] [rbp-204h] BYREF
  _IRP *v131; // [rsp+118h] [rbp-1F8h]
  _BYTE *v132; // [rsp+120h] [rbp-1F0h]
  __int64 v133; // [rsp+128h] [rbp-1E8h]
  _OWORD *v134; // [rsp+130h] [rbp-1E0h]
  __int64 v135; // [rsp+138h] [rbp-1D8h]
  __int64 v136; // [rsp+140h] [rbp-1D0h]
  __int64 *v137; // [rsp+148h] [rbp-1C8h]
  struct _ERESOURCE *v138; // [rsp+150h] [rbp-1C0h]
  PVOID *v139; // [rsp+158h] [rbp-1B8h]
  __int64 v140; // [rsp+160h] [rbp-1B0h]
  __int64 v141; // [rsp+168h] [rbp-1A8h]
  __int64 v142; // [rsp+170h] [rbp-1A0h]
  __int64 v143; // [rsp+178h] [rbp-198h]
  int v144; // [rsp+180h] [rbp-190h]
  LONGLONG v145; // [rsp+188h] [rbp-188h] BYREF
  __int64 v146; // [rsp+190h] [rbp-180h] BYREF
  __int64 v147; // [rsp+198h] [rbp-178h]
  __int64 v148; // [rsp+1A0h] [rbp-170h]
  char v149; // [rsp+1A8h] [rbp-168h]
  __int16 v150; // [rsp+1B0h] [rbp-160h] BYREF
  char *v151; // [rsp+1B8h] [rbp-158h]
  int v152; // [rsp+1C0h] [rbp-150h] BYREF
  __int64 v153; // [rsp+1C8h] [rbp-148h]
  __int64 v154; // [rsp+1D0h] [rbp-140h]
  char v155; // [rsp+1D8h] [rbp-138h]
  LONGLONG v156; // [rsp+1E0h] [rbp-130h] BYREF
  __int64 v157[12]; // [rsp+1E8h] [rbp-128h] BYREF
  __int64 v158[6]; // [rsp+248h] [rbp-C8h] BYREF
  _OWORD v159[4]; // [rsp+278h] [rbp-98h] BYREF
  int v160; // [rsp+2B8h] [rbp-58h]

  v123 = a3;
  v131 = (_IRP *)a2;
  v14 = a1;
  v141 = a1;
  v142 = a1;
  v133 = a3;
  v136 = a4;
  v139 = a5;
  v125 = a6;
  v129 = (__int64)a7;
  v15 = a10;
  v143 = a10;
  v137 = a11;
  v126 = 0;
  v16 = *(struct _ERESOURCE **)(a3 + 176);
  v120 = v16;
  v138 = v16;
  v135 = 0LL;
  *(_QWORD *)v121 = 0LL;
  v122 = 1;
  v17 = a12;
  if ( !a12 )
    v17 = &v122;
  v119[0] = 0;
  LODWORD(v130) = 0;
  v116 = 0;
  v18 = *(_QWORD *)(a10 + 192);
  v124 = *(unsigned __int8 *)(v18 + 19);
  v134 = (_OWORD *)(a4 + 16);
  v19 = *(_DWORD *)(a10 + 172);
  if ( (v19 & 1) != 0 )
    v126 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(v16->OwnerEntry.OwnerThread + 32) >> LOBYTE(v16[4].ContentionCount),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 663591, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(v14, 0, 0LL, (_LIST_ENTRY *)0x171000A2027LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v14, 3221225730LL, 663591LL);
    NtfsRaiseStatusInternal(v14, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663591LL);
  }
  if ( *(_DWORD *)a4 == 3 )
  {
    if ( !*a7 && (v19 & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x300u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663614LL);
      NtfsRaiseStatusInternal(v14, -1073741608, 0, 0, 663614LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663607LL);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(
             0xFFFFFFFFFFFFLL,
             v18,
             (__int64)v16,
             a4 + 24,
             (PCUNICODE_STRING *)&v129,
             &a8,
             v19,
             &v126,
             v119);
  if ( (int)result < 0 )
    return result;
  v21 = (*(_DWORD *)(a4 + 72) & 0x10000000) != 0 ? 0x10 : 0;
  v112 = v21;
  v118 = *(_BYTE *)(a4 + 81);
  if ( *v17 )
    v22 = 0;
  else
    v22 = 0x80;
  v23 = v120;
  v24 = NtfsCreateFcb(
          v14,
          (__int64)v120,
          0LL,
          *(_QWORD *)a4,
          v22 | (unsigned __int8)(((*(_DWORD *)(a4 + 72) & 0x10000000) != 0 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v15 + 192) + 2LL) & 2) != 0)
                                                                                      + 32)),
          &v130);
  v26 = v24;
  *(_QWORD *)v121 = v24;
  if ( !v24 )
  {
    v33 = -1073741792;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225504LL, 663701LL);
    v117 = -1073741792;
    v34 = *(_QWORD *)v121;
    v32 = v21;
    goto LABEL_249;
  }
  v27 = v21 | 0x20;
  v113 = v27;
  v28 = v130 & 1;
  if ( (v130 & 1) != 0 )
  {
    *v137 = 0LL;
    *(_QWORD *)(v15 + 104) = *(_QWORD *)(v15 + 112);
    *(_QWORD *)(v15 + 112) = v24;
  }
  else
  {
    v135 = v24;
  }
  v117 = 0;
  v29 = (int *)(v24 + 4);
  v128 = (_DWORD *)(v24 + 4);
  v30 = *(_DWORD *)(v24 + 4);
  if ( (v30 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v123 + 168) + 4LL) & 0x100) == 0 || (v30 & 0x8000) != 0) )
  {
    NtfsAcquireFcbWithPaging(v14, v24, 0LL, 8);
    goto LABEL_16;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(v14, v24, 0LL, 2) )
  {
LABEL_16:
    v31 = v120 + 6;
    ExAcquireResourceSharedLite(v120 + 6, 1u);
    v114 = v27 | 1;
    goto LABEL_17;
  }
  v93 = v123;
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v123 + 176) + 624LL), 1u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v93 + 168) + 28LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v93 + 176) + 624LL));
  _InterlockedIncrement((volatile signed __int32 *)(v93 + 192));
  v94 = *(_QWORD *)v121;
  if ( *(_QWORD *)(*(_QWORD *)v121 + 104LL) )
    *(_DWORD *)(v14 + 4) |= 0x10000u;
  v159[0] = *v134;
  v159[1] = v134[1];
  v159[2] = v134[2];
  v159[3] = v134[3];
  v160 = *((_DWORD *)v134 + 16);
  v134 = v159;
  if ( *a5 )
  {
    CcUnpinData(*a5);
    *a5 = 0LL;
  }
  v136 = 0LL;
  v95 = v123;
  NtfsReleaseScbWithPaging(v14, v123);
  *(_DWORD *)(v15 + 172) &= ~0x400u;
  v96 = v113 | 4;
  v115 = v113 | 4;
  NtfsAcquireFcbWithPaging(v14, v94, 0LL, 0);
  v97 = *v29;
  if ( (*v29 & 0x20000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 663810LL);
    v117 = -1073741790;
    v96 = v115;
  }
  else if ( (v97 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v95 + 168) + 4LL) & 0x100) == 0 || (v97 & 0x8000) != 0)
         || v124 == 1
         || v124 == 2 && !*(_WORD *)v129 )
  {
    NtfsAcquireSharedFcb(v14, *(_QWORD *)(v95 + 168), v95, 0);
    *(_DWORD *)(v15 + 172) |= 0x400u;
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)v14, v95, 0);
  }
  v31 = v120 + 6;
  ExAcquireResourceSharedLite(v120 + 6, 1u);
  v114 = v96 | 1;
  _InterlockedDecrement((volatile signed __int32 *)(v95 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v95 + 168) + 28LL));
  v26 = *(_QWORD *)v121;
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)(v26 + 28));
  ExReleaseResourceLite(v31);
  v32 = v114 & 0xDE;
  v112 = v114 & 0xDE;
  v25 = v128;
  if ( (*v128 & 1) != 0 )
  {
    v33 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 663869LL);
      v25 = v128;
    }
    v117 = -1073741533;
    v32 = v112;
  }
  else
  {
    v33 = v117;
  }
  if ( (*v25 & 0x80u) != 0 )
  {
    v33 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_184;
    v102 = 663874LL;
LABEL_205:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, v102);
    goto LABEL_184;
  }
  if ( v33 < 0 )
  {
LABEL_185:
    v34 = *(_QWORD *)v121;
    goto LABEL_108;
  }
  *(_DWORD *)(v14 + 4) |= 0x20000000u;
  if ( (((*(_DWORD *)(v15 + 172) & 0x100000) == 0) & (v32 >> 2)) != 0 )
  {
    v152 = 1;
    v153 = v123;
    v154 = (__int64)v125;
    v155 = v118;
    v35 = v134;
    v91 = *(_QWORD *)(v123 + 168) + 8;
    BugCheckParameter4a = *((unsigned __int8 *)v134 + 65);
    v34 = *(_QWORD *)v121;
    v127 = *(_QWORD *)v121;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(v14, v121[0], (_DWORD)v125, v91, BugCheckParameter4a, (__int64)&v152) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v14, 3221225688LL, 663920LL);
      NtfsRaiseStatusInternal(v14, -1073741608, 0, 0, 663920LL);
    }
  }
  else
  {
    v34 = *(_QWORD *)v121;
    v127 = *(_QWORD *)v121;
    v35 = v134;
  }
  if ( v28 )
  {
    v33 = NtfsHandlePagingFile(v14, (__int64)v131, v34);
    v117 = v33;
    if ( v33 < 0 )
      goto LABEL_108;
  }
  v36 = v128;
  if ( (*v128 & 0x20100) != 0 && *(_DWORD *)(v34 + 8) != 3 )
  {
    v98 = NtfsEffectiveMode((__int64)v131);
    if ( !(unsigned __int8)NtfsCheckValidFileAccess(v34, *(_QWORD *)(v15 + 192), v98, &v126) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_183:
        v33 = -1073741790;
LABEL_184:
        v117 = v33;
        v32 = v112;
        goto LABEL_185;
      }
      v103 = 663968LL;
LABEL_248:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v103);
      goto LABEL_183;
    }
  }
  if ( (*v36 & 8) == 0 )
  {
    if ( (v32 & 4) != 0 )
    {
      LODWORD(v146) = 1;
      v147 = v123;
      v148 = (__int64)v125;
      v149 = v118;
    }
    else
    {
      LODWORD(v146) = 8;
      v147 = v123;
      v148 = v136;
    }
    v32 ^= (v32 ^ (8 * NtfsUpdateFcbInfoFromDisk(v14, 1, 0, v34, (__int64)&v146, (__int64)v158))) & 8;
    v112 = v32;
    *(_QWORD *)(v34 + 136) = *((_QWORD *)v35 + 4);
    if ( (*(_DWORD *)(*(_QWORD *)(v34 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(v14, v34);
    if ( *(_DWORD *)(v14 + 20) )
    {
      NtfsCheckpointCurrentTransaction(v14);
      if ( *(_WORD *)(v14 + 26) )
        NtfsReleaseSharedResources(v14);
    }
  }
  if ( (((v130 & 1) != 0) & (v32 >> 2)) != 0
    && !(unsigned int)TxfLinksVisibleToTransaction(v14, v34, *(_QWORD *)(v15 + 200), 0LL, 0) )
  {
    v33 = -1073741738;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_184;
    v102 = 664039LL;
    goto LABEL_205;
  }
  v37 = *(_DWORD *)(v34 + 168);
  v144 = v37;
  v38 = v127;
  v39 = *((_QWORD *)v35 + 1);
  v40 = *(_QWORD *)(v127 + 112) - v39;
  if ( !v40 )
  {
    v40 = *(_QWORD *)(v127 + 120) - *((_QWORD *)v35 + 2);
    if ( !v40 )
      v40 = *(_QWORD *)(v127 + 128) - *((_QWORD *)v35 + 3);
  }
  if ( v40 )
  {
    v32 |= 2u;
    v112 = v32;
    if ( *(_QWORD *)(v127 + 112) != v39 )
      *(_DWORD *)(v127 + 168) = v37 | 0x40;
    if ( *(_QWORD *)(v38 + 120) != *((_QWORD *)v35 + 2) )
      *(_DWORD *)(v38 + 168) |= 0x10u;
    if ( *(_QWORD *)(v38 + 128) != *((_QWORD *)v35 + 3) )
      *(_DWORD *)(v38 + 168) |= 0x80000000;
  }
  v41 = (_QWORD *)(v38 + 144);
  if ( !memcmp((const void *)(v38 + 144), (char *)v35 + 40, 0x16uLL) )
  {
    v42 = v127;
  }
  else
  {
    v32 |= 2u;
    v112 = v32;
    v42 = v127;
    if ( *v41 != *((_QWORD *)v35 + 5) )
      *(_DWORD *)(v127 + 168) |= 0x40000000u;
    if ( *(_QWORD *)(v42 + 152) != *((_QWORD *)v35 + 6) )
      *(_DWORD *)(v42 + 168) |= 8u;
    if ( *(_DWORD *)(v42 + 160) != *((_DWORD *)v35 + 14) )
      *(_DWORD *)(v42 + 168) |= 4u;
    if ( *(_WORD *)(v42 + 164) != *((_WORD *)v35 + 30) )
      *(_DWORD *)(v42 + 168) |= 0x80u;
  }
  v43 = *(_DWORD *)(v42 + 168);
  v44 = v43 == v37;
  v34 = v127;
  if ( !v44 )
    *(_DWORD *)(v127 + 168) = v43 | 0x10000000;
  v45 = *(_QWORD *)(v34 + 136);
  v46 = *(_QWORD *)(v34 + 176);
  if ( v45 + NtfsLastAccess < v46 || v46 < v45 )
  {
    *(_DWORD *)(v34 + 168) |= 0x20u;
    v32 |= 2u;
    v112 = v32;
  }
  if ( (*(_DWORD *)(v15 + 172) & 0x100000) != 0 )
  {
    v150 = 2 * *((unsigned __int8 *)v35 + 64);
    v151 = (char *)v35 + 66;
    Lcb = NtfsCreateLcb(v14, v123, v34, (unsigned int)&v150, *((_BYTE *)v35 + 65), 0LL);
    v47 = v125;
  }
  else
  {
    v47 = v125;
    Lcb = NtfsCreateLcb(v14, v123, v34, (_DWORD)v125, *((_BYTE *)v35 + 65), 0LL);
  }
  v140 = Lcb;
  v49 = Lcb;
  v135 = 0LL;
  *v137 = Lcb;
  *(_QWORD *)(v15 + 112) = v34;
  v50 = (_QWORD *)(Lcb + 24);
  v133 = Lcb + 24;
  v51 = *(_QWORD *)(Lcb + 24);
  if ( v51 )
  {
    FsRtlAcquireHeaderMutex(v51 + 104, v51 + 144);
    ++*(_DWORD *)(v49 + 200);
    FsRtlReleaseHeaderMutex(*v50 + 104LL, *v50 + 144LL);
    *(_QWORD *)(v15 + 136) = v49;
  }
  v132 = (_BYTE *)(v49 + 4);
  if ( ((*(_DWORD *)(v49 + 4) & 1) != 0
     || (*(_BYTE *)(*(_QWORD *)(v49 + 216) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v49 + 48) + 4LL) & 0x20) != 0
     || !*(_WORD *)(v34 + 172))
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v14, v15, v34) )
  {
    v33 = -1073741738;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_184;
    v102 = 664192LL;
    goto LABEL_205;
  }
  if ( (*(_DWORD *)(v14 + 396) & 0x80008) == 0
    && *(int *)(*(_QWORD *)(v123 + 168) + 160LL) < 0
    && (*(_DWORD *)(v15 + 172) & 0x100000) == 0
    && !(unsigned int)TxfLinksVisibleToTransaction(v14, v34, *(_QWORD *)(v15 + 200), 0LL, 0) )
  {
    v25 = *(_DWORD **)(v34 + 288);
    if ( _InterlockedCompareExchange(v25 + 33, 4, 4) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_183;
      v103 = 664218LL;
      goto LABEL_248;
    }
    v34 = *(_QWORD *)v121;
    v127 = *(_QWORD *)v121;
    v49 = v140;
    v32 = v112;
  }
  v52 = v139;
  if ( *v139 )
  {
    CcUnpinData(*v139);
    *v52 = 0LL;
  }
  v136 = 0LL;
  if ( v124 == 1 || (v53 = (UNICODE_STRING *)v129, v124 == 2) && !*(_WORD *)v129 )
  {
    if ( (*v128 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v123 + 168) + 4LL) & 0x100) != 0 && (*v128 & 0x8000) == 0 )
    {
      NtfsReleaseScbWithPaging(v14, v123);
      *(_DWORD *)(v15 + 172) &= ~0x400u;
    }
    v53 = (UNICODE_STRING *)v129;
  }
  if ( (*(_DWORD *)(v15 + 172) & 0x40) != 0 )
    v54 = 0;
  else
    v54 = *(unsigned __int16 *)(v15 + 16) - *v47;
  v55 = v126;
  v56 = NtfsOpenAttributeInExistingFile(v14, v131, v49, v54, v53, a8, v126, v15);
  v33 = v56;
  v117 = v56;
  *(_DWORD *)(v14 + 4) &= ~0x20000000u;
  if ( v56 <= -1 || (unsigned int)(v56 - 259) <= 1 || v56 == 871 )
    goto LABEL_108;
  v58 = *(_QWORD *)(v15 + 120);
  v125 = (unsigned __int16 *)v58;
  if ( *(_WORD *)v58 == 1795 && !*(_WORD *)(v58 + 640) )
  {
    if ( *(_WORD *)(v123 + 640) )
      NtfsUpdateNormalizedName(v14, v123, v58, *(unsigned __int8 **)(v49 + 216), 0);
    else
      NtfsBuildNormalizedNameWithTxfIsolation(v14, *(_QWORD *)(v58 + 168), v58, 0, 0LL, 0LL, v58 + 640);
  }
  v59 = *(_QWORD *)(v49 + 48);
  if ( (*(_DWORD *)(v59 + 4) & 0x20100) != 0 || (*(_DWORD *)(v15 + 172) & 0x300000) != 0 )
    goto LABEL_93;
  if ( *(_DWORD *)(v15 + 92) && (v55 & 0x20000) == 0 && (*(_BYTE *)(*(_QWORD *)(v49 + 216) + 65LL) & 3) != 2 )
  {
    v60 = v132;
    if ( (*v132 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v59 + 88) + 4968LL), *(unsigned int *)(v49 + 208), v49);
      *(_DWORD *)(v49 + 208) = 0;
      *v60 &= ~0x20u;
    }
    v124 = *(_DWORD *)(v15 + 88);
    v61 = *(_DWORD *)(v15 + 92);
    p_Reserved2 = (unsigned int *)&v120[47].Reserved2;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
    v64 = PoolWithTag;
    if ( PoolWithTag )
    {
      v65 = v124;
      PoolWithTag[4] = v124;
      PoolWithTag[5] = v61;
      *((_QWORD *)PoolWithTag + 1) = v49;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        v66 = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (v66 & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          *(_DWORD *)v111 = v61;
          LODWORD(BugCheckParameter4) = v65;
          WPP_SF_qDdqZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v66,
            v65,
            p_Reserved2,
            BugCheckParameter4,
            *(_QWORD *)v111,
            v49,
            v49 + 112);
        }
      }
      v139 = (PVOID *)(p_Reserved2 + 4);
      ExAcquirePushLockSharedEx(p_Reserved2 + 4, 0LL);
      if ( p_Reserved2[2] == 1 )
      {
        ExReleasePushLockEx(p_Reserved2 + 4, 0LL);
        ExAcquirePushLockExclusiveEx(p_Reserved2 + 4, 0LL);
        if ( p_Reserved2[2] == 1 )
          NtfsExpandHashTable(p_Reserved2);
      }
      v67 = v64[4];
      v68 = v67 & (*p_Reserved2 - 1);
      if ( v68 < p_Reserved2[1] )
        v68 = v67 & (2 * *p_Reserved2 - 1);
      v69 = &p_Reserved2[2 * (v68 >> 10)];
      v70 = 16LL * (v68 & 0x3FF);
      ExAcquirePushLockExclusiveEx(v70 + *((_QWORD *)v69 + 3) + 8LL, 0LL);
      *(_QWORD *)v64 = *(_QWORD *)(v70 + *((_QWORD *)v69 + 3));
      *(_QWORD *)(v70 + *((_QWORD *)v69 + 3)) = v64;
      ExReleasePushLockEx(v70 + 8 + *((_QWORD *)v69 + 3), 0LL);
      ExReleasePushLockEx(v139, 0LL);
      *(_DWORD *)(v49 + 208) = v124;
      v71 = (int *)v132;
      *(_DWORD *)v132 |= 0x20u;
      v14 = v141;
      goto LABEL_76;
    }
    v14 = v141;
  }
  v71 = (int *)v132;
LABEL_76:
  v72 = *(_DWORD *)(v15 + 172);
  FsRtlAcquireHeaderMutex(*(_QWORD *)v133 + 104LL, *(_QWORD *)v133 + 144LL);
  v73 = *v71;
  if ( (v72 & 0x20) == 0 )
  {
    if ( (v73 & 4) == 0 )
    {
      if ( !NtfsInsertNameLink((PRTL_SPLAY_LINKS *)(*(_QWORD *)v133 + 624LL), (__int16 *)(v49 + 112)) )
        KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
      *v71 |= 4u;
    }
    goto LABEL_92;
  }
  if ( (v73 & 8) != 0 )
    goto LABEL_92;
  v128 = (_DWORD *)(*(_QWORD *)v133 + 632LL);
  v74 = (PRTL_SPLAY_LINKS *)v128;
  v75 = (PRTL_SPLAY_LINKS)(v49 + 88);
  *(_QWORD *)(v49 + 88) = v49 + 88;
  *(_QWORD *)(v49 + 96) = 0LL;
  *(_QWORD *)(v49 + 104) = 0LL;
  if ( !*v74 )
    goto LABEL_91;
  for ( i = (__int64)&(*v74)[-1].LeftChild; ; i = v82 - 16 )
  {
    HIDWORD(v130) = -1;
    v77 = *(unsigned __int16 **)(i + 8);
    v78 = **(_WORD **)(v49 + 80);
    if ( *v77 == v78 )
      break;
    if ( *v77 <= v78 )
      goto LABEL_85;
LABEL_88:
    HIDWORD(v130) = 1;
    v82 = *(_QWORD *)(i + 24);
    if ( !v82 )
    {
      v83 = (_RTL_SPLAY_LINKS *)(v49 + 88);
      v84 = (_RTL_SPLAY_LINKS *)(i + 16);
      *(_QWORD *)(i + 24) = v49 + 88;
      goto LABEL_90;
    }
LABEL_86:
    ;
  }
  v79 = *(_WORD *)(v49 + 72);
  if ( *(_WORD *)i < v79 )
    v79 = *(_WORD *)i;
  v80 = v79;
  v81 = RtlCompareMemory(v77, *(const void **)(v49 + 80), v79);
  if ( v81 < v80 )
  {
    v74 = (PRTL_SPLAY_LINKS *)v128;
    if ( *(_WORD *)(2 * ((unsigned __int64)v81 >> 1) + *(_QWORD *)(i + 8)) <= *(_WORD *)(2
                                                                                       * ((unsigned __int64)v81 >> 1)
                                                                                       + *(_QWORD *)(v49 + 80)) )
      goto LABEL_85;
    goto LABEL_88;
  }
  v92 = *(_WORD *)(v49 + 72);
  if ( *(_WORD *)i > v92 )
  {
    v74 = (PRTL_SPLAY_LINKS *)v128;
    goto LABEL_88;
  }
  if ( *(_WORD *)i == v92 )
    goto LABEL_92;
  v74 = (PRTL_SPLAY_LINKS *)v128;
LABEL_85:
  v82 = *(_QWORD *)(i + 32);
  if ( v82 )
    goto LABEL_86;
  v83 = (_RTL_SPLAY_LINKS *)(v49 + 88);
  v84 = (_RTL_SPLAY_LINKS *)(i + 16);
  *(_QWORD *)(i + 32) = v49 + 88;
LABEL_90:
  v83->Parent = v84;
  v75 = RtlSplay(v83);
LABEL_91:
  *v74 = v75;
  *(_DWORD *)(v49 + 4) |= 8u;
LABEL_92:
  FsRtlReleaseHeaderMutex(*(_QWORD *)(v49 + 24) + 104LL, *(_QWORD *)(v49 + 24) + 144LL);
  v34 = v127;
LABEL_93:
  v85 = (__int64)v125;
  if ( !v119[0] )
  {
    if ( (*((_DWORD *)v125 + 46) & 0x20) == 0 )
    {
      if ( (v32 & 8) == 0 || a8 != 128 || *(_WORD *)v129 || (*(_DWORD *)(v14 + 4) & 4) != 0 )
        NtfsUpdateScbFromAttribute(v14, (__int64)v125, 0LL, v57);
      else
        NtfsUpdateScbFromMemory((__int64)v125, (__int64)v158);
    }
    v86 = *(_QWORD *)(v15 + 192);
    if ( (*(_DWORD *)(v86 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v86 + 48) + 80LL) |= 0x40u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v85 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(v85 + 184) & 8) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 192) + 8LL) + 16LL) & 6) != 0 )
  {
    memset(v157, 0, 0x58uLL);
    v116 = 1;
    if ( !NtfsLookupInFileRecord(
            v14,
            *(_QWORD *)(v85 + 168),
            (_DWORD *)(*(_QWORD *)(v85 + 168) + 8LL),
            *(_DWORD *)(v85 + 240),
            (PCUNICODE_STRING)(v85 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v157)
      && (*(_DWORD *)(v85 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v14, 2, 664423, v104, *(_QWORD *)(v85 + 168) + 8LL, *(_QWORD *)(v85 + 168), 0);
      NtfsAttachRepairInfoPriv(v14, 512, 0LL, (_LIST_ENTRY *)0xA9000A2367LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v14, 3221225730LL, 664423LL);
      NtfsRaiseStatusInternal(v14, -1073741566, *(_QWORD *)(v85 + 168) + 8, *(_QWORD *)(v85 + 168), 664423LL);
    }
    NtfsConvertToNonresident(v14, v34, v157[0], 1, v157);
  }
  if ( (*(_DWORD *)(v34 + 4) & 4) != 0 )
  {
    v99 = *(_QWORD *)(v85 + 24);
    if ( v99 )
    {
      if ( (*((_DWORD *)v125 + 46) & 8) == 0 )
      {
        v100 = v99 >> *(_DWORD *)(*((_QWORD *)v125 + 22) + 480LL);
        NtfsPreloadAllocation(v14, v125, 0LL, v100);
        if ( !NtfsLookupLastNtfsMcbEntry((__int64)(v125 + 192), &v145, &v156) || v145 + 1 != v100 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v14, 2, 664464, v101, v34 + 8, v34, 0);
          NtfsAttachRepairInfoPriv(v14, 256, 0LL, (_LIST_ENTRY *)0x68000A2390LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v14, 3221225730LL, 664464LL);
          NtfsRaiseStatusInternal(v14, -1073741566, v34 + 8, v121[0], 664464LL);
        }
        NtfsPrepareForCriticalIo(v14, v131, v125, 0LL, v120[74].CreatorBackTraceIndex, 3);
      }
    }
  }
  v87 = a9;
  *(_OWORD *)(v49 + 176) = *a9;
  *(_QWORD *)(v49 + 192) = *((_QWORD *)v87 + 2);
  if ( *(_QWORD *)(v15 + 152) )
  {
    v25 = (_DWORD *)*(unsigned __int16 *)(*(_QWORD *)(v15 + 120) + 444LL);
    if ( ((unsigned __int16)v25 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(v14, *(_QWORD *)(v15 + 128)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v14, 3222863934LL, 664527LL);
      NtfsRaiseStatusInternal(v14, -1072103362, 0, 0, 664527LL);
    }
    v89 = v131;
    v88 = v123;
  }
  else
  {
    v88 = v123;
    v89 = v131;
    NtfsEncryptionCreateCallback(
      v14,
      (__int64)v131,
      *(_QWORD *)(v15 + 120),
      *(_QWORD *)(v15 + 128),
      *(_QWORD *)(v123 + 168),
      v15,
      0);
  }
  if ( (v32 & 2) != 0 || (v90 = *((_QWORD *)v89 + 7), (v90 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v90 != 1 )
  {
    if ( (*(_DWORD *)(v34 + 4) & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v88 + 168) + 8LL) != 5 )
    {
      if ( (*(_DWORD *)(v15 + 172) & 0x400) != 0 )
      {
        NtfsReleaseFcb(v14, *(_QWORD *)(v88 + 168));
        *(_DWORD *)(v15 + 172) &= ~0x400u;
      }
      NtfsUpdateAllInformation(
        (_QWORD *)v14,
        (__int64)v89,
        *(_QWORD *)(*(_QWORD *)(v15 + 192) + 48LL),
        v34,
        *(_QWORD *)(v15 + 120),
        *(_QWORD *)(v15 + 128),
        *v137,
        v88);
    }
  }
LABEL_108:
  v23 = v120;
LABEL_249:
  if ( v116 )
    NtfsCleanupAttributeContext(v25, v157);
  if ( v33 != 871 )
    *(_DWORD *)(v14 + 4) &= ~0x20000000u;
  if ( (v32 & 0x20) != 0 )
  {
    if ( (v32 & 1) == 0 )
    {
      ExAcquireResourceSharedLite(v23 + 6, 1u);
      v112 = v32 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 28));
    v33 = v117;
    v34 = *(_QWORD *)v121;
    v32 = v112;
  }
  if ( (v32 & 1) != 0 )
    ExReleaseResourceLite(v23 + 6);
  if ( v33 != 871 && v33 != 259 )
  {
    v105 = *(_QWORD *)(v15 + 136);
    if ( v105 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v105 + 24) + 104LL, *(_QWORD *)(v105 + 24) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 136) + 200LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 136) + 24LL) + 104LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 136) + 24LL) + 144LL);
      *(_QWORD *)(v15 + 136) = 0LL;
    }
  }
  if ( v33 < 0 && v34 )
  {
    v106 = *(_DWORD *)(v15 + 212);
    if ( v106 )
    {
      *(_DWORD *)(v34 + 160) ^= v106;
      v108 = *(_DWORD *)(v34 + 4);
      if ( (v108 & 8) != 0 )
        *(_DWORD *)(v34 + 4) = v108 | 0x10;
    }
    *(_DWORD *)(v15 + 212) = 0;
    v107 = *(_QWORD *)(v15 + 120);
    if ( v107 && *(_QWORD *)(v15 + 128) )
      NtfsBackoutFailedOpensPriv(v14, *(_QWORD *)(*(_QWORD *)(v15 + 192) + 48LL), v34, v107, v15 + 128);
  }
  if ( v135 && v33 != 259 && v33 != 871 )
    NtfsTeardownStructures(v14, v34, 0LL, *(_DWORD *)(v14 + 20) != 0, 0LL);
  return (unsigned int)v33;
}
