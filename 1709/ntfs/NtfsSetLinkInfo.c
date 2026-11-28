/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00E4CC4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C000E728 (TxfLinksVisibleToTransaction.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AD134 (TxfGetCurrentFileInfo.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     TxfAccessCheck @ 0x1C00C7D80 (TxfAccessCheck.c)
 *     NtfsRenameCleanup @ 0x1C00E624C (NtfsRenameCleanup.c)
 *     NtfsUpdateFcb @ 0x1C00E6308 (NtfsUpdateFcb.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00E6344 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C00E64E8 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00E6688 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00E67D4 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00E68AC (NtfsFindTargetElements.c)
 *     NtfsTelemetryHardLink @ 0x1C00E69A8 (NtfsTelemetryHardLink.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsReplaceLinkInDir @ 0x1C01C10EC (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C01F546C (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01FAAB8 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01FD870 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v21; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int16 v25; // r13
  __int64 v26; // r14
  __int64 *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // r8d
  __int64 v31; // r8
  ULONG CurrentFileInfo; // eax
  unsigned __int16 *v33; // r15
  bool v34; // bl
  char v35; // al
  __int64 v36; // r15
  unsigned int v37; // eax
  __int64 v38; // r8
  __int16 v39; // r15
  char *v40; // rbx
  __int64 v41; // rdx
  char *v42; // rax
  unsigned int v43; // ecx
  __int16 v44; // r15
  char *v45; // rbx
  __int64 v46; // rcx
  char *v47; // rax
  __int64 v48; // r14
  __int64 *v49; // r12
  int v50; // ebx
  __int64 v51; // r15
  int v52; // r9d
  int v53; // ecx
  char v54; // al
  __int64 v55; // r13
  int v56; // edx
  __int64 v57; // r12
  PVOID v58; // rbx
  __int64 v59; // rdx
  const void **v60; // rbx
  unsigned int v61; // r14d
  __int64 v62; // r8
  size_t v63; // r14
  unsigned int v64; // ebx
  unsigned __int16 *v65; // rbx
  int v66; // edx
  char *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rax
  __int64 v71; // rdx
  int Status; // [rsp+80h] [rbp-248h]
  char v73; // [rsp+84h] [rbp-244h] BYREF
  char v74; // [rsp+85h] [rbp-243h]
  char v75; // [rsp+86h] [rbp-242h]
  __int64 v76; // [rsp+88h] [rbp-240h]
  bool v77; // [rsp+90h] [rbp-238h]
  char v78; // [rsp+91h] [rbp-237h] BYREF
  char v79; // [rsp+92h] [rbp-236h]
  __int64 v80[7]; // [rsp+98h] [rbp-230h] BYREF
  __int16 v81; // [rsp+D4h] [rbp-1F4h] BYREF
  unsigned __int16 v82; // [rsp+D8h] [rbp-1F0h] BYREF
  void *Buf1; // [rsp+E0h] [rbp-1E8h]
  PVOID v84; // [rsp+E8h] [rbp-1E0h] BYREF
  int v85; // [rsp+F0h] [rbp-1D8h]
  char *v86; // [rsp+F8h] [rbp-1D0h]
  __int64 v87; // [rsp+100h] [rbp-1C8h] BYREF
  char *v88; // [rsp+108h] [rbp-1C0h]
  _UNICODE_STRING LinkName; // [rsp+110h] [rbp-1B8h] BYREF
  _WORD v90[4]; // [rsp+120h] [rbp-1A8h] BYREF
  PVOID v91; // [rsp+128h] [rbp-1A0h]
  int v92[2]; // [rsp+130h] [rbp-198h]
  int *v93; // [rsp+138h] [rbp-190h]
  _UNICODE_STRING FileName; // [rsp+140h] [rbp-188h] BYREF
  PIRP Irp; // [rsp+150h] [rbp-178h]
  __int64 v96; // [rsp+158h] [rbp-170h]
  PVOID v97; // [rsp+160h] [rbp-168h]
  __int64 v98; // [rsp+168h] [rbp-160h]
  unsigned int v99; // [rsp+170h] [rbp-158h]
  unsigned int v100; // [rsp+174h] [rbp-154h]
  int v101[2]; // [rsp+178h] [rbp-150h] BYREF
  _WORD v102[4]; // [rsp+180h] [rbp-148h] BYREF
  char *v103; // [rsp+188h] [rbp-140h]
  __int64 v104; // [rsp+190h] [rbp-138h]
  int v105[2]; // [rsp+198h] [rbp-130h] BYREF
  __int64 v106; // [rsp+1A0h] [rbp-128h]
  __int64 *v107; // [rsp+1A8h] [rbp-120h]
  unsigned __int16 *v108; // [rsp+1B0h] [rbp-118h]
  char v109[8]; // [rsp+1B8h] [rbp-110h] BYREF
  PVOID P; // [rsp+1C0h] [rbp-108h]
  __int64 v111; // [rsp+1C8h] [rbp-100h]
  _QWORD v112[4]; // [rsp+1D0h] [rbp-F8h] BYREF
  char v113[4]; // [rsp+1F0h] [rbp-D8h] BYREF
  unsigned int v114; // [rsp+1F4h] [rbp-D4h] BYREF
  __int64 v115; // [rsp+1F8h] [rbp-D0h]
  PSECURITY_DESCRIPTOR v116; // [rsp+200h] [rbp-C8h]
  __int64 Lcb; // [rsp+208h] [rbp-C0h]
  int v118; // [rsp+210h] [rbp-B8h] BYREF
  char *v119; // [rsp+218h] [rbp-B0h]
  int v120; // [rsp+220h] [rbp-A8h]
  PVOID v121; // [rsp+228h] [rbp-A0h]
  char v122; // [rsp+230h] [rbp-98h] BYREF
  char v123; // [rsp+248h] [rbp-80h] BYREF

  v96 = a4;
  v76 = a3;
  Irp = a2;
  v112[3] = a1;
  v112[2] = a3;
  v106 = a5;
  v98 = *((_QWORD *)a2 + 23);
  v8 = *(_QWORD *)(a5 + 72);
  v111 = v8;
  v97 = 0LL;
  v84 = 0LL;
  v81 = 0;
  v104 = *(_QWORD *)(v98 + 24);
  v87 = 0LL;
  v88 = 0LL;
  v75 = 10;
  v9 = *(_QWORD *)(a1 + 360);
  *(_QWORD *)v92 = v9;
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 232);
  else
    v10 = 0LL;
  v74 = 0;
  v93 = 0LL;
  memset(v80, 0, sizeof(v80));
  v80[0] = a1;
  v11 = *(_QWORD *)(a4 + 168);
  v80[1] = v11;
  v91 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v12 = 992819LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v12);
    return 3221225485LL;
  }
  v14 = *(_DWORD *)(v11 + 160);
  if ( (v14 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v14 < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225506LL;
      v15 = 992841LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v15);
      return 3221225506LL;
    }
    if ( v8 )
    {
      v80[3] = *(_QWORD *)(v8 + 24);
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v8 + 216) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225506LL;
        v15 = 992915LL;
        goto LABEL_14;
      }
      v19 = 0LL;
    }
    else
    {
      v16 = *(_QWORD *)(v11 + 304);
      if ( v16 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
        v11 = v80[1];
      }
      if ( !v10 )
        v10 = 1LL;
      v17 = TxfLinksVisibleToTransaction(a1, v11, v10, 0LL, 0);
      v11 = v80[1];
      v18 = *(_QWORD *)(v80[1] + 304);
      if ( v18 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
        v11 = v80[1];
      }
      if ( !v17 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225506LL;
        v15 = 992891LL;
        goto LABEL_14;
      }
      v19 = 0LL;
      if ( !v104 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v12 = 992902LL;
        goto LABEL_7;
      }
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v12 = 992929LL;
      goto LABEL_7;
    }
    if ( !byte_1C00845EE && (unsigned __int8)NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v21 = *(_QWORD *)(a1 + 360);
      if ( v21 )
        v19 = *(_QWORD *)(v21 + 232);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v19,
                               *(_QWORD *)(a4 + 168),
                               *(_QWORD *)(a1 + 168),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)v113,
                               0LL,
                               &v114,
                               0LL) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225506LL;
        v15 = 992978LL;
        goto LABEL_14;
      }
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((char *)a1, (__int64)a2, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v80[5]) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    v23 = *(_QWORD *)(a4 + 168);
    v24 = *(_QWORD *)(v23 + 272);
    if ( v24 && *(_DWORD *)(v24 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v23, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v104, v80[3], (unsigned int)v101, (__int64)v112, (__int64)v102, (__int64)&v82);
    v25 = v82;
    if ( v82 > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&v82, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 993049LL);
      Status = -1073741773;
      goto LABEL_197;
    }
    v26 = *(_QWORD *)v101;
    v27 = (__int64 *)(*(_QWORD *)v101 + 168LL);
    v107 = (__int64 *)(*(_QWORD *)v101 + 168LL);
    v28 = *(_QWORD *)(*(_QWORD *)v101 + 168LL);
    if ( (*(_DWORD *)(v28 + 4) & 0x100) != 0 && *(_QWORD *)v101 != *(_QWORD *)(v76 + 32) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_61:
        Status = -1073741790;
        goto LABEL_197;
      }
      v29 = 993060LL;
LABEL_60:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
      goto LABEL_61;
    }
    if ( *(int *)(v28 + 160) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v28 + 288) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v82, 0LL) < 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_61;
        v29 = 993073LL;
        goto LABEL_60;
      }
      v25 = v82;
      v26 = *(_QWORD *)v101;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
    if ( *(_QWORD *)v92 )
    {
      if ( v26 == v80[3] )
        goto LABEL_72;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v26 != v80[3] )
    {
      BYTE2(v80[5]) |= 0x10u;
      if ( (*(_DWORD *)(*v27 + 160) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v27, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 993165LL);
          Status = -1073741183;
          goto LABEL_197;
        }
      }
      goto LABEL_86;
    }
LABEL_72:
    if ( v25 == *(_WORD *)(v8 + 112) && !memcmp(Buf1, *(const void **)(v8 + 120), v25) )
    {
      if ( *(_BYTE *)(v98 + 32) )
      {
        Status = 0;
        goto LABEL_197;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_78;
      v31 = 993134LL;
      goto LABEL_77;
    }
LABEL_86:
    v33 = (unsigned __int16 *)(v26 + 640);
    v108 = (unsigned __int16 *)(v26 + 640);
    if ( !*(_WORD *)(v26 + 640) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v107, v26, 0, 0LL, 0LL, v26 + 640);
    if ( *(_WORD *)(v80[1] + 174) >= 0x400u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226085LL, 993187LL);
      Status = -1073741211;
      goto LABEL_197;
    }
    LOBYTE(v30) = *(_BYTE *)(a5 + 4) & 1;
    v34 = 0;
    v35 = NtfsLookupEntry(
            a1,
            v26,
            v30,
            (unsigned int)&v82,
            (__int64)&v84,
            (__int64)&v81,
            0LL,
            (__int64)v105,
            (__int64)&v80[4],
            0LL);
    LOBYTE(v80[5]) ^= (LOBYTE(v80[5]) ^ (32 * v35)) & 0x20;
    Status = TxfCheckTargetForRename(a1, &v82, v26);
    if ( Status )
    {
LABEL_197:
      v55 = v76;
LABEL_198:
      NtfsRenameCleanup(v80);
      if ( v91 )
        ExFreePoolWithTag(v91, 0);
      if ( v97 )
        ExFreePoolWithTag(v97, 0);
      if ( v84 )
        ExFreePoolWithTag(v84, 0);
      if ( SLOBYTE(v80[5]) < 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v55 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v80[2] + 28));
        ExReleaseResourceLite((PERESOURCE)(v55 + 624));
      }
      if ( v93 == &v118 && v121 != &v123 )
        ExFreePoolWithTag(v121, 0);
      if ( Status != 259 && (v80[5] & 8) != 0 )
        NtfsTeardownStructures(a1, v80[2], 0LL, 0, 0LL);
      return (unsigned int)Status;
    }
    if ( (v80[5] & 0x20) != 0 )
    {
      v36 = *(_QWORD *)v105 + 16LL;
      v115 = *(_QWORD *)v105 + 16LL;
      if ( !*(_BYTE *)(v98 + 32) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_78;
        v31 = 993248LL;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, v31);
LABEL_78:
        Status = -1073741771;
        goto LABEL_197;
      }
      v98 = **(_QWORD **)v105;
      v77 = 0;
      if ( (_DWORD)v98 == *(_DWORD *)(v80[1] + 8) )
        BYTE1(v80[5]) |= 2u;
      if ( !memcmp((const void *)(*(_QWORD *)v105 + 82LL), Buf1, v25) )
        BYTE1(v80[5]) |= 4u;
      if ( (v80[5] & 0x200) != 0 )
      {
        v34 = (v80[5] & 0x400) != 0;
        v77 = v34;
      }
      if ( v34 )
      {
        Status = 0;
        goto LABEL_197;
      }
      v75 = *(_BYTE *)(v36 + 65);
      if ( (v80[5] & 0x100) != 0 )
      {
        v37 = v25 + *(unsigned __int16 *)(v80[3] + 640) + 2;
        v99 = v37;
        if ( v37 > 0xFFFE )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
          {
LABEL_110:
            Status = -1073741562;
            goto LABEL_197;
          }
          v38 = 993319LL;
LABEL_109:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v38);
          goto LABEL_110;
        }
        v90[0] = v37;
        v90[1] = v37;
        v39 = v37;
        v40 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v37, 0x4646744Eu);
        v91 = v40;
        memmove(v40, *(const void **)(v80[3] + 648), *(unsigned __int16 *)(v80[3] + 640));
        v41 = *(unsigned __int16 *)(v80[3] + 640);
        v42 = &v40[v41];
        v86 = &v40[v41];
        if ( (_WORD)v41 == 2 )
        {
          v90[0] = v39 - 2;
        }
        else
        {
          *(_WORD *)v42 = 92;
          v42 += 2;
          v86 = v42;
        }
        v88 = v42;
        v36 = v115;
      }
      else
      {
        v42 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v25, 0x4646744Eu);
        v88 = v42;
        v91 = v42;
        WORD1(v87) = v25;
        v90[0] = v25;
      }
      WORD1(v87) = v25;
      LOWORD(v87) = v25;
      memmove(v42, (const void *)(v36 + 66), v25);
      if ( (v80[5] & 0x200) != 0 )
      {
        if ( *(_QWORD *)v92 )
        {
          v78 = 1;
          v74 = 1;
          Lcb = NtfsCreateLcb(a1, v26, v80[1], (unsigned int)&v87, *(_BYTE *)(v36 + 65), (__int64)&v78);
          Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
          if ( Status < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993433LL);
            ExRaiseStatus(Status);
          }
          v93 = &v118;
          v119 = &v122;
          v121 = &v123;
          v118 = 1572864;
          v120 = 3407872;
          v79 = *(_BYTE *)(*(_QWORD *)(v111 + 216) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(v80[5]);
        }
        *(_DWORD *)(v80[1] + 4) &= ~0x4000u;
        v80[2] = v80[1];
      }
      else
      {
        Status = NtfsRemoveSupersededTarget(
                   a1,
                   *(__int64 *)v92,
                   v26,
                   *(_QWORD **)v105,
                   v36,
                   v80[1],
                   Irp,
                   v106,
                   0,
                   (__int64)&v87,
                   (__int64)v80);
        if ( Status )
          goto LABEL_197;
      }
      v33 = (unsigned __int16 *)(v26 + 640);
    }
    if ( v112[0] && (*(_DWORD *)(v112[0] + 4LL) & 8) != 0 || (v80[5] & 0x100) != 0 && !v103 )
    {
      v43 = *v33 + v25 + 2;
      v99 = v43;
      if ( v43 > 0xFFFE )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_110;
        v38 = 993492LL;
        goto LABEL_109;
      }
      v102[0] = v43;
      v102[1] = v43;
      v44 = v43;
      v45 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v43, 0x4646744Eu);
      v103 = v45;
      v97 = v45;
      memmove(v45, *(const void **)(v26 + 648), *(unsigned __int16 *)(v26 + 640));
      v46 = *(unsigned __int16 *)(v26 + 640);
      v47 = &v45[v46];
      v86 = &v45[v46];
      if ( (_WORD)v46 == 2 )
      {
        v102[0] = v44 - 2;
      }
      else
      {
        *(_WORD *)v47 = 92;
        v47 += 2;
        v86 = v47;
      }
      memmove(v47, Buf1, v25);
    }
    if ( v80[4] )
    {
      CcUnpinData((PVOID)v80[4]);
      v80[4] = 0LL;
    }
    v48 = v106;
    v49 = v107;
    NtfsCheckIndexForAddOrDelete(a1, (_DWORD)Irp, *v107, 2, v106);
    _InterlockedOr((volatile signed __int32 *)(v48 + 4), 0x600000u);
    v50 = (int)v84;
    v51 = *(_QWORD *)v101;
    NtfsAddLink(a1, v80[1], (__int64)v84, 0LL, (__int64)&v73, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)v92 )
    {
      v53 = *(_BYTE *)(v48 + 4) & 1;
      if ( v74 )
      {
        TxfAddLinkForRename(a1, v80[3], v51, (_DWORD)v84, v79, v73, (__int64)v93, 0LL, 0LL, v53, v80[1]);
      }
      else
      {
        LOBYTE(v52) = v73;
        TxfAddHardLink(a1, v51, v50, v52, 0LL, 0LL, v53, v80[1]);
      }
    }
    --WORD2(v80[5]);
    NtfsUpdateFcb(*v49, 2684354576LL);
    if ( (v80[5] & 0x200) != 0 )
      NtfsReplaceLinkInDir(a1, v51, v80[1], (unsigned int)&v82, v73, (__int64)&v87, v75);
    v54 = NtfsTelemetryGuard(0x200u);
    v55 = v76;
    if ( v54 )
      NtfsTelemetryHardLink(v76, &v82, v104);
    if ( (v80[5] & 0x100) == 0 )
    {
LABEL_158:
      v57 = v96;
      if ( (*(_DWORD *)(v55 + 4) & 0x80000) != 0 )
      {
        v58 = v84;
        if ( (*((_BYTE *)v84 + 65) & 3) == 2 )
          v58 = 0LL;
        NtfsPostUsnChangeWithOverrideOption(a1, v96, -2147418112, 0, 0LL, 0LL, (__int64)v58);
        if ( *(_QWORD *)(a1 + 200) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v57 + 168) + 4LL) &= ~0x4000u;
        }
      }
      FsRtlCheckOplockEx((POPLOCK)(v51 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v80[1] + 174) -= WORD2(v80[5]);
      *(_WORD *)(v80[1] + 172) -= WORD2(v80[5]);
      if ( v80[2] && !*(_WORD *)(v80[2] + 172) && *(_QWORD *)(v80[2] + 200) )
        NtfsDereferenceQuotaControlBlock(v55, v80[2] + 200, 0LL);
      v59 = v80[1];
      if ( !*(_QWORD *)(v80[1] + 192) )
      {
        NtfsLoadSecurityDescriptor(a1, v80[1]);
        v59 = v80[1];
      }
      v116 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v59 + 192) + 28LL);
      if ( !SeAuditingHardLinkEventsWithContext(1u, v116, 0LL) )
        goto LABEL_198;
      P = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v60 = (const void **)(v48 + 16);
      if ( !*(_WORD *)(v48 + 16) )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v57 + 168), 0, 0, 0LL, 0LL, (__int64)v109);
        v60 = (const void **)v109;
      }
      v112[1] = v60;
      v61 = *(unsigned __int16 *)(v55 + 7856) + *(unsigned __int16 *)v60;
      v100 = v61;
      if ( v61 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v61, 0x4646744Eu);
        FileName.MaximumLength = v61;
        FileName.Length = v61;
        memmove(FileName.Buffer, *(const void **)(v55 + 7864), *(unsigned __int16 *)(v55 + 7856));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v55 + 7856), v60[1], *(unsigned __int16 *)v60);
        v63 = v82;
        v64 = *v108 + 2 + v82 + *(unsigned __int16 *)(v55 + 7856);
        v100 = v64;
        if ( v64 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v64, 0x4646744Eu);
          LinkName.MaximumLength = v64;
          LinkName.Length = v64;
          memmove(LinkName.Buffer, *(const void **)(v55 + 7864), *(unsigned __int16 *)(v55 + 7856));
          v65 = v108;
          memmove((char *)LinkName.Buffer + *(unsigned __int16 *)(v55 + 7856), *(const void **)(v51 + 648), *v108);
          v66 = *v65;
          v67 = (char *)LinkName.Buffer + v66 + (unsigned int)*(unsigned __int16 *)(v55 + 7856);
          v86 = v67;
          if ( (_WORD)v66 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v67 = 92;
            v67 += 2;
            v86 = v67;
          }
          memmove(v67, Buf1, v63);
          v69 = v96;
          v70 = *(_QWORD *)(v96 + 512);
          if ( v70 && (v71 = *(_QWORD *)(*(_QWORD *)(v70 + 64) + 24LL)) != 0 )
          {
            TxfSetupTransactionForAuditing(v68, v71);
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 512) + 64LL) + 24LL) + 256LL));
          }
          else
          {
            SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
          }
          goto LABEL_187;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v62 = 993851LL;
          goto LABEL_175;
        }
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v62 = 993838LL;
LABEL_175:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v62);
      }
      Status = -1073741562;
LABEL_187:
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( LinkName.Buffer )
        ExFreePoolWithTag(LinkName.Buffer, 0);
      if ( FileName.Buffer )
        ExFreePoolWithTag(FileName.Buffer, 0);
      goto LABEL_198;
    }
    v56 = 0;
    v85 = 0;
    if ( (v80[5] & 0x400) != 0 )
    {
      if ( (v80[5] & 0x200) != 0 )
        goto LABEL_156;
      v56 = 508;
      LODWORD(v76) = 3;
    }
    else
    {
      if ( (v80[5] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v51,
          v55,
          (unsigned int)v90,
          v90[0] - (unsigned __int16)v87,
          0LL,
          ((*(_DWORD *)(v80[2] + 160) & 0x10000000) != 0) + 1,
          2,
          *v49,
          v80[2]);
      v56 = 1;
      LODWORD(v76) = 1;
    }
    v85 = v56;
LABEL_156:
    if ( v56 )
      NtfsReportDirNotify(a1, v51, v55, (unsigned int)v102, v102[0] - v82, 0LL, v56, v76, *v49, v80[1]);
    goto LABEL_158;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 992832LL);
  return 3221225658LL;
}
