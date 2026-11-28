/*
 * XREFs of NtfsSetLinkInfo @ 0x1C0103570
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     TxfLinksVisibleToTransaction @ 0x1C000EF64 (TxfLinksVisibleToTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     TxfGetCurrentFileInfo @ 0x1C00DEA6C (TxfGetCurrentFileInfo.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     TxfCheckTargetForRename @ 0x1C00F3130 (TxfCheckTargetForRename.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F32C0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsFindTargetElements @ 0x1C00F3454 (NtfsFindTargetElements.c)
 *     NtfsIsFileNameValid @ 0x1C00F354C (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00F3620 (NtfsRenameCleanup.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsTelemetryHardLink @ 0x1C0104ADC (NtfsTelemetryHardLink.c)
 *     NtfsCheckLinkForNewLink @ 0x1C018DF88 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C018EC58 (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C01C7034 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01C7498 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C01D1640 (TxfRemoveLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01D3170 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01DB9E4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v22; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned __int16 v26; // r15
  __int64 v27; // r14
  __int64 *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r8
  int CurrentFileInfo; // eax
  unsigned __int16 *v32; // r13
  char v33; // al
  __int64 *v34; // rbx
  __int64 v35; // r13
  unsigned int v36; // eax
  char *v37; // rbx
  __int64 v38; // rdx
  char *v39; // rcx
  unsigned int v40; // ecx
  __int16 v41; // r13
  char *v42; // rbx
  __int64 v43; // rcx
  char *v44; // r9
  __int64 *v45; // r14
  __int64 v46; // r15
  int v47; // ecx
  char v48; // al
  __int64 v49; // r13
  int v50; // edx
  _IRP *v51; // rbx
  __int64 v52; // rbx
  __int64 v53; // rdx
  const void **v54; // r14
  unsigned int v55; // ebx
  __int64 v56; // r8
  size_t v57; // r14
  unsigned int v58; // ebx
  unsigned __int16 *v59; // rbx
  int v60; // edx
  char *v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rdx
  PIRP v66; // [rsp+30h] [rbp-278h]
  NTSTATUS Status; // [rsp+80h] [rbp-228h]
  char v68; // [rsp+84h] [rbp-224h] BYREF
  char v69; // [rsp+85h] [rbp-223h]
  char v70; // [rsp+86h] [rbp-222h]
  char v71; // [rsp+87h] [rbp-221h] BYREF
  char v72; // [rsp+88h] [rbp-220h]
  __int64 v73; // [rsp+90h] [rbp-218h]
  __int64 v74[6]; // [rsp+98h] [rbp-210h] BYREF
  int v75; // [rsp+C8h] [rbp-1E0h] BYREF
  unsigned __int16 v76; // [rsp+D0h] [rbp-1D8h] BYREF
  void *Buf1; // [rsp+D8h] [rbp-1D0h]
  PVOID v78; // [rsp+E0h] [rbp-1C8h] BYREF
  __int64 v79[2]; // [rsp+E8h] [rbp-1C0h] BYREF
  int v80; // [rsp+F8h] [rbp-1B0h]
  char *v81; // [rsp+100h] [rbp-1A8h]
  _UNICODE_STRING LinkName; // [rsp+108h] [rbp-1A0h] BYREF
  unsigned __int16 v83[4]; // [rsp+118h] [rbp-190h] BYREF
  PVOID v84; // [rsp+120h] [rbp-188h]
  __int64 v85; // [rsp+128h] [rbp-180h]
  __int64 v86; // [rsp+130h] [rbp-178h]
  __int64 v87; // [rsp+138h] [rbp-170h]
  _UNICODE_STRING FileName; // [rsp+140h] [rbp-168h] BYREF
  __int64 v89; // [rsp+150h] [rbp-158h]
  PVOID v90; // [rsp+158h] [rbp-150h]
  unsigned int v91; // [rsp+160h] [rbp-148h]
  unsigned int v92; // [rsp+164h] [rbp-144h]
  __int64 v93; // [rsp+168h] [rbp-140h] BYREF
  __int64 v94; // [rsp+170h] [rbp-138h]
  __int128 v95; // [rsp+178h] [rbp-130h] BYREF
  PIRP Irp; // [rsp+188h] [rbp-120h]
  __int64 *v97; // [rsp+190h] [rbp-118h] BYREF
  __int64 v98; // [rsp+198h] [rbp-110h]
  __int64 *v99; // [rsp+1A0h] [rbp-108h]
  unsigned __int16 *v100; // [rsp+1A8h] [rbp-100h]
  __int128 v101; // [rsp+1B0h] [rbp-F8h] BYREF
  _QWORD v102[3]; // [rsp+1C0h] [rbp-E8h] BYREF
  unsigned __int32 v103; // [rsp+1D8h] [rbp-D0h] BYREF
  char v104[4]; // [rsp+1DCh] [rbp-CCh] BYREF
  __int64 v105; // [rsp+1E0h] [rbp-C8h]
  __int64 Lcb; // [rsp+1E8h] [rbp-C0h]
  int v107; // [rsp+1F0h] [rbp-B8h] BYREF
  char *v108; // [rsp+1F8h] [rbp-B0h]
  int v109; // [rsp+200h] [rbp-A8h]
  PVOID v110; // [rsp+208h] [rbp-A0h]
  char v111; // [rsp+210h] [rbp-98h] BYREF
  char v112; // [rsp+228h] [rbp-80h] BYREF

  v89 = a4;
  v73 = a3;
  Irp = a2;
  v102[2] = a1;
  v102[1] = a3;
  v8 = a5;
  v98 = a5;
  v87 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a5 + 72);
  v105 = v9;
  v90 = 0LL;
  v78 = 0LL;
  LOWORD(v75) = 0;
  v94 = *(_QWORD *)(v87 + 24);
  memset(v79, 0, sizeof(v79));
  v70 = 10;
  v10 = *(_QWORD *)(a1 + 360);
  v85 = v10;
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 232);
  else
    v11 = 0LL;
  v69 = 0;
  v86 = 0LL;
  memset(v74, 0, sizeof(v74));
  v74[0] = a1;
  v12 = *(_QWORD *)(a4 + 168);
  v74[1] = v12;
  v84 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v13 = 992334LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    return 3221225485LL;
  }
  v15 = *(_DWORD *)(v12 + 160);
  if ( (v15 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v15 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v16 = 992356LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v16);
      return 3221225506LL;
    }
    if ( v9 )
    {
      v74[3] = *(_QWORD *)(v9 + 24);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 4LL) & 0x20) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v16 = 992430LL;
        goto LABEL_14;
      }
      v20 = 0LL;
    }
    else
    {
      v17 = *(_QWORD *)(v12 + 296);
      if ( v17 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
        v12 = v74[1];
      }
      if ( !v11 )
        v11 = 1LL;
      v18 = TxfLinksVisibleToTransaction(a1, v12, v11, 0LL, 0);
      v12 = v74[1];
      v19 = *(_QWORD *)(v74[1] + 296);
      if ( v19 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
        v12 = v74[1];
      }
      if ( !v18 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v16 = 992406LL;
        goto LABEL_14;
      }
      v20 = 0LL;
      if ( !v94 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v13 = 992417LL;
        goto LABEL_7;
      }
    }
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v13 = 992444LL;
      goto LABEL_7;
    }
    if ( !byte_1C007925E && (unsigned __int8)NtfsEffectiveMode((__int64)a2) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v22 = *(_QWORD *)(a1 + 360);
      if ( v22 )
        v20 = *(_QWORD *)(v22 + 232);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v20,
                               *(_QWORD *)(a4 + 168),
                               *(_QWORD *)(a1 + 168),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)v104,
                               0LL,
                               &v103,
                               0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v16 = 992493LL;
        goto LABEL_14;
      }
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)a2, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v74[5]) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    v24 = *(_QWORD *)(a4 + 168);
    v25 = *(_QWORD *)(v24 + 264);
    if ( v25 && *(_DWORD *)(v25 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v24, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v94, v74[3], &v93, v102, &v95, &v76);
    v26 = v76;
    if ( v76 > 0x1FEu || !NtfsIsFileNameValid(&v76, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 992564LL);
      Status = -1073741773;
      goto LABEL_194;
    }
    v27 = v93;
    v28 = (__int64 *)(v93 + 168);
    v99 = (__int64 *)(v93 + 168);
    v29 = *(_QWORD *)(v93 + 168);
    if ( (*(_DWORD *)(v29 + 4) & 0x100) != 0 && v93 != *(_QWORD *)(v73 + 32) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_61:
        Status = -1073741790;
        goto LABEL_194;
      }
      v30 = 992575LL;
LABEL_60:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v30);
      goto LABEL_61;
    }
    if ( *(int *)(v29 + 160) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v29 + 280) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v76, 0LL) < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_61;
        v30 = 992588LL;
        goto LABEL_60;
      }
      v26 = v76;
      v27 = v93;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v27, 0);
    if ( v85 )
    {
      if ( v27 == v74[3] )
        goto LABEL_72;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v27 != v74[3] )
    {
      BYTE2(v74[5]) |= 0x10u;
      if ( (*(_DWORD *)(*v28 + 160) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v28, 0, 0, 0LL);
        if ( (CurrentFileInfo & 0x10000000) == 0 && CurrentFileInfo != -2147483624 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 992680LL);
          Status = -1073741183;
          goto LABEL_194;
        }
      }
      goto LABEL_86;
    }
LABEL_72:
    if ( v26 == *(_WORD *)(v9 + 104) && !memcmp(Buf1, *(const void **)(v9 + 112), v26) )
    {
      if ( *(_BYTE *)(v87 + 32) )
      {
        Status = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 992649LL);
        Status = -1073741771;
      }
      goto LABEL_194;
    }
LABEL_86:
    v32 = (unsigned __int16 *)(v27 + 632);
    v100 = (unsigned __int16 *)(v27 + 632);
    if ( !*(_WORD *)(v27 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v99, v27, 0, 0LL, 0LL, (_OWORD *)(v27 + 632));
    if ( *(_WORD *)(v74[1] + 174) >= 0x400u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000265, 992702LL);
      Status = -1073741211;
      goto LABEL_194;
    }
    v33 = NtfsLookupEntry(a1, v27, *(_BYTE *)(a5 + 4) & 1, &v76, &v78, &v75, 0LL, &v97, &v74[4], 0LL);
    LOBYTE(v74[5]) ^= (LOBYTE(v74[5]) ^ (32 * v33)) & 0x20;
    Status = TxfCheckTargetForRename(a1, &v76, v27);
    if ( Status )
    {
LABEL_194:
      v49 = v73;
LABEL_195:
      NtfsRenameCleanup((__int64)v74);
      if ( v84 )
        ExFreePoolWithTag(v84, 0);
      if ( v90 )
        ExFreePoolWithTag(v90, 0);
      if ( v78 )
        ExFreePoolWithTag(v78, 0);
      if ( SLOBYTE(v74[5]) < 0 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v49 + 624));
        --*(_DWORD *)(v74[2] + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v49 + 624));
      }
      if ( (int *)v86 == &v107 && v110 != &v112 )
        ExFreePoolWithTag(v110, 0);
      if ( Status != 259 && (v74[5] & 0x10) != 0 )
        NtfsTeardownStructures(a1, v74[2], 0LL, 0, 0LL);
      return (unsigned int)Status;
    }
    if ( (v74[5] & 0x20) != 0 )
    {
      v34 = v97;
      v35 = (__int64)(v97 + 2);
      if ( !*(_BYTE *)(v87 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 992763LL);
        Status = -1073741771;
        goto LABEL_194;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(v74[1], (int)v97 + 16, *v97, (unsigned int)&v76, (__int64)&v74[5]) )
      {
        Status = 0;
        goto LABEL_194;
      }
      v70 = *(_BYTE *)(v35 + 65);
      if ( (v74[5] & 0x100) != 0 )
      {
        v36 = v26 + *(unsigned __int16 *)(v74[3] + 632) + 2;
        v91 = v36;
        if ( v36 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 992834LL);
          Status = -1073741562;
          goto LABEL_194;
        }
        v83[0] = v36;
        v83[1] = v36;
        v87 = (unsigned __int16)v36;
        v37 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v36, 0x4646744Eu);
        v84 = v37;
        memmove(v37, *(const void **)(v74[3] + 640), *(unsigned __int16 *)(v74[3] + 632));
        v38 = *(unsigned __int16 *)(v74[3] + 632);
        v39 = &v37[v38];
        v81 = &v37[v38];
        if ( (_WORD)v38 == 2 )
        {
          v83[0] = v87 - 2;
        }
        else
        {
          *(_WORD *)v39 = 92;
          v39 += 2;
          v81 = v39;
        }
        v79[1] = (__int64)v39;
        v34 = v97;
      }
      else
      {
        v39 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x4646744Eu);
        v79[1] = (__int64)v39;
        v84 = v39;
        WORD1(v79[0]) = v26;
        v83[0] = v26;
      }
      WORD1(v79[0]) = v26;
      LOWORD(v79[0]) = v26;
      memmove(v39, (const void *)(v35 + 66), v26);
      if ( (v74[5] & 0x200) != 0 )
      {
        if ( v85 )
        {
          v71 = 1;
          v69 = 1;
          Lcb = NtfsCreateLcb(a1, v27, v74[1], (const void **)v79, *(_BYTE *)(v35 + 65), (__int64)&v71);
          Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
          if ( Status < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Status, 992948LL);
            ExRaiseStatus(Status);
          }
          v86 = (__int64)&v107;
          v108 = &v111;
          v110 = &v112;
          v107 = 1572864;
          v109 = 3407872;
          v72 = *(_BYTE *)(*(_QWORD *)(v105 + 208) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v74[1], v27, (const void **)v79, 0LL, 0LL);
          ++WORD2(v74[5]);
        }
        *(_DWORD *)(v74[1] + 4) &= ~0x4000u;
        v74[2] = v74[1];
        v8 = v98;
      }
      else
      {
        v8 = v98;
        Status = NtfsRemoveSupersededTarget(
                   a1,
                   v85,
                   v27,
                   v34,
                   v35,
                   v74[1],
                   Irp,
                   v98,
                   0,
                   (const void **)v79,
                   (__int64)v74);
        if ( Status )
          goto LABEL_194;
      }
      v32 = (unsigned __int16 *)(v27 + 632);
    }
    if ( v102[0] && (*(_DWORD *)(v102[0] + 4LL) & 8) != 0 || (v74[5] & 0x100) != 0 && !*((_QWORD *)&v95 + 1) )
    {
      v40 = *v32 + v26 + 2;
      v91 = v40;
      if ( v40 > 0xFFFE )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 993007LL);
        Status = -1073741562;
        goto LABEL_194;
      }
      LOWORD(v95) = v40;
      WORD1(v95) = v40;
      v41 = v40;
      v42 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v40, 0x4646744Eu);
      *((_QWORD *)&v95 + 1) = v42;
      v90 = v42;
      memmove(v42, *(const void **)(v27 + 640), *(unsigned __int16 *)(v27 + 632));
      v43 = *(unsigned __int16 *)(v27 + 632);
      v44 = &v42[v43];
      v81 = &v42[v43];
      if ( (_WORD)v43 == 2 )
      {
        LOWORD(v95) = v41 - 2;
      }
      else
      {
        *(_WORD *)v44 = 92;
        v44 += 2;
        v81 = v44;
      }
      memmove(v44, Buf1, v26);
    }
    if ( v74[4] )
    {
      CcUnpinData((PVOID)v74[4]);
      v74[4] = 0LL;
    }
    v45 = v99;
    NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *v99, 2, v8);
    _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x600000u);
    v46 = v93;
    NtfsAddLink(a1, 0LL, 0, v93, v74[1], (__int64)v78, 0LL, &v68, 0LL, 0LL, 0LL, 0LL);
    if ( v85 )
    {
      v47 = *(_BYTE *)(v8 + 4) & 1;
      if ( v69 )
        TxfAddLinkForRename(a1, v72, v68, v86, 0LL, 0LL, v47, v74[1]);
      else
        TxfAddHardLink(a1, 0LL, 0LL, v47, v74[1]);
    }
    --WORD2(v74[5]);
    NtfsUpdateFcb(*v45, -1610612720);
    if ( (v74[5] & 0x200) != 0 )
      NtfsReplaceLinkInDir(a1, v46, v74[1], (unsigned int)&v76, v68, (__int64)v79, v70);
    v48 = NtfsTelemetryGuard(0x200u);
    v49 = v73;
    if ( v48 )
      NtfsTelemetryHardLink(v73, &v76, v94);
    if ( (v74[5] & 0x100) == 0 )
    {
LABEL_154:
      if ( (*(_DWORD *)(v49 + 4) & 0x80000) != 0 )
      {
        v51 = (_IRP *)v78;
        if ( (*((_BYTE *)v78 + 65) & 3) == 2 )
          v51 = 0LL;
        v66 = v51;
        v52 = v89;
        NtfsPostUsnChangeWithOverrideOption(a1, v89, -2147418112, 0, 0LL, 0LL, (__int64)v66);
        if ( *(_QWORD *)(a1 + 200) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v52 + 168) + 4LL) &= ~0x4000u;
        }
      }
      else
      {
        v52 = v89;
      }
      FsRtlCheckOplockEx((POPLOCK)(v46 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v74[1] + 174) -= WORD2(v74[5]);
      *(_WORD *)(v74[1] + 172) -= WORD2(v74[5]);
      if ( v74[2] && !*(_WORD *)(v74[2] + 172) && *(_QWORD *)(v74[2] + 200) )
        NtfsDereferenceQuotaControlBlock(v49, v74[2] + 200, 0LL);
      v53 = v74[1];
      if ( !*(_QWORD *)(v74[1] + 192) )
      {
        NtfsLoadSecurityDescriptor(a1, v74[1]);
        v53 = v74[1];
      }
      if ( !SeAuditingHardLinkEventsWithContext(1u, (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v53 + 192) + 28LL), 0LL) )
        goto LABEL_195;
      *((_QWORD *)&v101 + 1) = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v54 = (const void **)(v8 + 16);
      if ( !*(_WORD *)(v8 + 16) )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v52 + 168), 0LL, 0, 0LL, 0LL, &v101);
        v54 = (const void **)&v101;
      }
      v55 = *(unsigned __int16 *)(v49 + 7856) + *(unsigned __int16 *)v54;
      v92 = v55;
      if ( v55 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v55, 0x4646744Eu);
        FileName.MaximumLength = v55;
        FileName.Length = v55;
        memmove(FileName.Buffer, *(const void **)(v49 + 7864), *(unsigned __int16 *)(v49 + 7856));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v49 + 7856), v54[1], *(unsigned __int16 *)v54);
        v57 = v76;
        v58 = *v100 + *(unsigned __int16 *)(v49 + 7856) + v76 + 2;
        v92 = v58;
        if ( v58 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v58, 0x4646744Eu);
          LinkName.MaximumLength = v58;
          LinkName.Length = v58;
          memmove(LinkName.Buffer, *(const void **)(v49 + 7864), *(unsigned __int16 *)(v49 + 7856));
          v59 = v100;
          memmove((char *)LinkName.Buffer + *(unsigned __int16 *)(v49 + 7856), *(const void **)(v46 + 640), *v100);
          v60 = *v59;
          v61 = (char *)LinkName.Buffer + v60 + *(unsigned __int16 *)(v49 + 7856);
          v81 = v61;
          if ( (_WORD)v60 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v61 = 92;
            v61 += 2;
            v81 = v61;
          }
          memmove(v61, Buf1, v57);
          v63 = v89;
          v64 = *(_QWORD *)(v89 + 512);
          if ( v64 && (v65 = *(_QWORD *)(*(_QWORD *)(v64 + 64) + 24LL)) != 0 )
          {
            TxfSetupTransactionForAuditing(v62, v65);
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 512) + 64LL) + 24LL) + 256LL));
          }
          else
          {
            SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
          }
          goto LABEL_184;
        }
        if ( NtfsStatusDebugFlags )
        {
          v56 = 993363LL;
          goto LABEL_172;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v56 = 993350LL;
LABEL_172:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v56);
      }
      Status = -1073741562;
LABEL_184:
      if ( *((_QWORD *)&v101 + 1) )
        ExFreePoolWithTag(*((PVOID *)&v101 + 1), 0);
      if ( LinkName.Buffer )
        ExFreePoolWithTag(LinkName.Buffer, 0);
      if ( FileName.Buffer )
        ExFreePoolWithTag(FileName.Buffer, 0);
      goto LABEL_195;
    }
    v50 = 0;
    v80 = 0;
    if ( (v74[5] & 0x400) != 0 )
    {
      if ( (v74[5] & 0x200) != 0 )
        goto LABEL_152;
      v50 = 508;
      v75 = 3;
    }
    else
    {
      if ( (v74[5] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v46,
          v49,
          v83,
          v83[0] - LOWORD(v79[0]),
          0LL,
          ((*(_DWORD *)(v74[2] + 160) & 0x10000000) != 0) + 1,
          2,
          *v45);
      v50 = 1;
      v75 = 1;
    }
    v80 = v50;
LABEL_152:
    if ( v50 )
      NtfsReportDirNotify(a1, v46, v49, (unsigned __int16 *)&v95, (unsigned __int16)v95 - v76, 0LL, v50, v75, *v45);
    goto LABEL_154;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 992347LL);
  return 3221225658LL;
}
