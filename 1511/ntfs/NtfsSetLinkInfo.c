/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00F65F4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0005630 (TxfLinksVisibleToTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsRenameCleanup @ 0x1C00F3DE8 (NtfsRenameCleanup.c)
 *     NtfsIsFileNameValid @ 0x1C00F3E78 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00F3F4C (NtfsFindTargetElements.c)
 *     TxfCheckTargetForRename @ 0x1C00F4044 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00F41DC (NtfsLookupEntry.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F4324 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsTelemetryHardLink @ 0x1C00F784C (NtfsTelemetryHardLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddLinkForRename @ 0x1C0137914 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C0139D80 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckLinkForNewLink @ 0x1C0194A30 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01955D8 (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C01C72D8 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01CC3CC (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01CF0F4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, struct _FAST_MUTEX *a3, __int64 a4, __int64 a5)
{
  struct _FAST_MUTEX *v6; // r15
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v16; // bx
  __int64 v17; // r15
  _QWORD *v18; // rdi
  __int64 v19; // rcx
  unsigned __int16 *v20; // rbx
  char v21; // al
  unsigned __int32 v22; // edi
  __int64 v23; // r13
  __int64 *v24; // r12
  char v25; // al
  __int64 v26; // rbx
  int v27; // edx
  unsigned __int16 v28; // r12
  _IRP *v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rdx
  int v32; // r8d
  __int64 *v33; // rbx
  __int64 v34; // r13
  unsigned int v35; // eax
  char *v36; // rbx
  __int64 v37; // rdx
  char *v38; // rcx
  unsigned __int16 v39; // ax
  NTSTATUS v40; // eax
  size_t v41; // r12
  unsigned int v42; // ecx
  __int16 v43; // r13
  char *PoolWithTag; // rbx
  __int64 v45; // rcx
  char *v46; // r9
  int v47; // ecx
  const void **v48; // r13
  unsigned int v49; // ebx
  int v50; // r8d
  __int64 v51; // rbx
  __int64 v52; // r13
  unsigned int v53; // ebx
  int v54; // edx
  char *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rdx
  int v61; // r8d
  int v62; // r8d
  __int64 v63; // rcx
  int v64; // ebx
  __int64 v65; // rcx
  PIRP v66; // [rsp+30h] [rbp-238h]
  NTSTATUS Status; // [rsp+60h] [rbp-208h]
  _DWORD v68[3]; // [rsp+64h] [rbp-204h] BYREF
  char v69; // [rsp+70h] [rbp-1F8h]
  char v70[7]; // [rsp+71h] [rbp-1F7h] BYREF
  __int64 v71[6]; // [rsp+78h] [rbp-1F0h] BYREF
  unsigned __int16 v72; // [rsp+A8h] [rbp-1C0h] BYREF
  void *Buf1; // [rsp+B0h] [rbp-1B8h]
  int v74; // [rsp+B8h] [rbp-1B0h] BYREF
  PVOID v75; // [rsp+C0h] [rbp-1A8h] BYREF
  __int64 v76[2]; // [rsp+C8h] [rbp-1A0h] BYREF
  char *v77; // [rsp+D8h] [rbp-190h]
  int v78; // [rsp+E0h] [rbp-188h]
  _UNICODE_STRING LinkName; // [rsp+E8h] [rbp-180h] BYREF
  unsigned __int16 v80[4]; // [rsp+F8h] [rbp-170h] BYREF
  PVOID v81; // [rsp+100h] [rbp-168h]
  __int64 v82; // [rsp+108h] [rbp-160h]
  __int64 v83; // [rsp+110h] [rbp-158h]
  __int64 v84; // [rsp+118h] [rbp-150h]
  __int64 v85; // [rsp+120h] [rbp-148h]
  PIRP Irp; // [rsp+128h] [rbp-140h]
  _UNICODE_STRING FileName; // [rsp+130h] [rbp-138h] BYREF
  PVOID v88; // [rsp+140h] [rbp-128h]
  unsigned int v89; // [rsp+148h] [rbp-120h]
  __int128 v90; // [rsp+150h] [rbp-118h] BYREF
  unsigned int v91; // [rsp+160h] [rbp-108h]
  __int64 *v92; // [rsp+168h] [rbp-100h] BYREF
  __int64 v93; // [rsp+170h] [rbp-F8h]
  __int64 v94; // [rsp+178h] [rbp-F0h] BYREF
  __int64 *v95; // [rsp+180h] [rbp-E8h]
  __int128 v96; // [rsp+188h] [rbp-E0h] BYREF
  __int64 v97; // [rsp+198h] [rbp-D0h]
  _QWORD v98[2]; // [rsp+1A0h] [rbp-C8h] BYREF
  int v99; // [rsp+1B0h] [rbp-B8h] BYREF
  char *v100; // [rsp+1B8h] [rbp-B0h]
  int v101; // [rsp+1C0h] [rbp-A8h]
  PVOID v102; // [rsp+1C8h] [rbp-A0h]
  char v103; // [rsp+1D0h] [rbp-98h] BYREF
  _BYTE v104[40]; // [rsp+1E8h] [rbp-80h] BYREF

  v84 = a4;
  v6 = a3;
  *(_QWORD *)&v68[1] = a3;
  Irp = a2;
  v97 = a1;
  v98[1] = a3;
  v93 = a5;
  v85 = *((_QWORD *)a2 + 23);
  v8 = *(_QWORD *)(a5 + 72);
  v88 = 0LL;
  v75 = 0LL;
  LOWORD(v74) = 0;
  v9 = *(_QWORD *)(v85 + 24);
  memset(v76, 0, sizeof(v76));
  BYTE1(v68[0]) = 10;
  v10 = *(_QWORD *)(a1 + 360);
  v82 = v10;
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 232);
  else
    v11 = 0LL;
  BYTE2(v68[0]) = 0;
  v83 = 0LL;
  memset(v71, 0, sizeof(v71));
  v71[0] = a1;
  v12 = *(_QWORD *)(a4 + 168);
  v71[1] = v12;
  v81 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v61 = 992072;
LABEL_164:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v61);
    return 3221225485LL;
  }
  v13 = *(_DWORD *)(v12 + 160);
  if ( (v13 & 0x10000000) != 0 || *(_BYTE *)(a5 + 88) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741638, 992085);
    return 3221225658LL;
  }
  if ( v13 < 0 )
  {
    v22 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v62 = 992094;
LABEL_168:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v62);
    }
    return v22;
  }
  if ( v8 )
  {
    v71[3] = *(_QWORD *)(v8 + 24);
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0
      && ((*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 4LL) & 0x20) == 0) )
    {
      goto LABEL_11;
    }
    v22 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v62 = 992168;
      goto LABEL_168;
    }
    return v22;
  }
  v63 = *(_QWORD *)(v12 + 296);
  if ( v63 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v63 + 136), 1u);
    v12 = v71[1];
  }
  if ( !v11 )
    v11 = 1LL;
  v64 = TxfLinksVisibleToTransaction(a1, v12, v11, 0LL, 0);
  v12 = v71[1];
  v65 = *(_QWORD *)(v71[1] + 296);
  if ( v65 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v65 + 136));
    v12 = v71[1];
  }
  if ( !v64 )
  {
    v22 = -1073741790;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v22;
    v62 = 992144;
    goto LABEL_168;
  }
  if ( !v9 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v61 = 992155;
    goto LABEL_164;
  }
LABEL_11:
  if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v61 = 992182;
    goto LABEL_164;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v71[5]) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    v14 = *(_QWORD *)(v84 + 168);
    v15 = *(_QWORD *)(v14 + 264);
    if ( v15 && *(_DWORD *)(v15 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v14, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v9, v71[3], &v94, v98, &v90, &v72);
    v16 = v72;
    if ( v72 > 0x1FEu || !NtfsIsFileNameValid(&v72, 0) )
    {
      v22 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 992253);
      goto LABEL_148;
    }
    v17 = v94;
    v18 = (_QWORD *)(v94 + 168);
    v95 = (__int64 *)(v94 + 168);
    v19 = *(_QWORD *)(v94 + 168);
    if ( (*(_DWORD *)(v19 + 4) & 0x100) != 0 && v94 != *(_QWORD *)(*(_QWORD *)&v68[1] + 32LL) )
    {
      v22 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v32 = 992264;
LABEL_64:
        NtfsStatusTraceAndDebugInternal(0LL, v22, v32);
      }
LABEL_60:
      v6 = *(struct _FAST_MUTEX **)&v68[1];
LABEL_148:
      NtfsRenameCleanup((__int64)v71);
      if ( v81 )
        ExFreePoolWithTag(v81, 0);
      if ( v88 )
        ExFreePoolWithTag(v88, 0);
      if ( v75 )
        ExFreePoolWithTag(v75, 0);
      if ( SLOBYTE(v71[5]) < 0 )
      {
        KeAcquireGuardedMutex(v6 + 11);
        --*(_DWORD *)(v71[2] + 28);
        KeReleaseGuardedMutex(v6 + 11);
      }
      if ( (int *)v83 == &v99 && v102 != v104 )
        ExFreePoolWithTag(v102, 0);
      if ( v22 != 259 && (v71[5] & 0x10) != 0 )
        NtfsTeardownStructures(a1, v71[2], 0LL, 0, 0LL);
      return v22;
    }
    if ( *(int *)(v19 + 160) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v19 + 280) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v72, 0LL) < 0 )
      {
        v22 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_60;
        v32 = 992277;
        goto LABEL_64;
      }
      v17 = v94;
      v16 = v72;
    }
    NtfsAcquireExclusiveScbEx(a1, v17, 0);
    if ( v82 )
    {
      if ( v17 == v71[3] )
        goto LABEL_73;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v17 != v71[3] )
    {
      BYTE2(v71[5]) |= 0x10u;
      goto LABEL_26;
    }
LABEL_73:
    if ( v16 == *(_WORD *)(v8 + 104) && !memcmp(Buf1, *(const void **)(v8 + 112), v16) )
    {
      if ( !*(_BYTE *)(v85 + 32) )
      {
        v22 = -1073741771;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_60;
        v32 = 992338;
        goto LABEL_64;
      }
      goto LABEL_78;
    }
LABEL_26:
    v20 = (unsigned __int16 *)(v17 + 632);
    if ( !*(_WORD *)(v17 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v18, v17, 0, 0LL, 0LL, (_OWORD *)(v17 + 632));
    if ( *(_WORD *)(v71[1] + 174) >= 0x400u )
    {
      v22 = -1073741211;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_60;
      v32 = 992370;
      goto LABEL_64;
    }
    v21 = NtfsLookupEntry(a1, v17, *(_BYTE *)(a5 + 4) & 1, &v72, &v75, &v74, 0LL, &v92, &v71[4], 0LL);
    LOBYTE(v71[5]) ^= (LOBYTE(v71[5]) ^ (32 * v21)) & 0x20;
    v22 = TxfCheckTargetForRename(a1, &v72, v17);
    if ( v22 )
      goto LABEL_60;
    if ( (v71[5] & 0x20) == 0 )
    {
LABEL_31:
      if ( v98[0] && (*(_DWORD *)(v98[0] + 4LL) & 8) != 0 || (v71[5] & 0x100) != 0 && !*((_QWORD *)&v90 + 1) )
      {
        v41 = v72;
        v42 = *v20 + v72 + 2;
        v89 = v42;
        if ( v42 > 0xFFFE )
        {
          v22 = -1073741562;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_60;
          v32 = 992674;
          goto LABEL_64;
        }
        LOWORD(v90) = v42;
        WORD1(v90) = v42;
        v43 = v42;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v42, 0x4646744Eu);
        *((_QWORD *)&v90 + 1) = PoolWithTag;
        v88 = PoolWithTag;
        memmove(PoolWithTag, *(const void **)(v17 + 640), *(unsigned __int16 *)(v17 + 632));
        v45 = *(unsigned __int16 *)(v17 + 632);
        v46 = &PoolWithTag[v45];
        v77 = &PoolWithTag[v45];
        if ( (_WORD)v45 == 2 )
        {
          LOWORD(v90) = v43 - 2;
        }
        else
        {
          *(_WORD *)v46 = 92;
          v46 += 2;
          v77 = v46;
        }
        memmove(v46, Buf1, v41);
      }
      if ( v71[4] )
      {
        CcUnpinData((PVOID)v71[4]);
        v71[4] = 0LL;
      }
      v23 = v93;
      v24 = v95;
      NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *v95, 2u, v93);
      *(_DWORD *)(v23 + 4) |= 0x600000u;
      NtfsAddLink(a1, 0, 0, v17, v71[1], (__int64)v75, 0LL, v68, 0LL, 0LL, 0LL, 0LL);
      if ( v82 )
      {
        v47 = *(_BYTE *)(v23 + 4) & 1;
        if ( BYTE2(v68[0]) )
          TxfAddLinkForRename(a1, v69, v68[0], v83, 0LL, 0LL, v47, v71[1]);
        else
          TxfAddHardLink(a1, 0LL, 0LL, v47, v71[1]);
      }
      --WORD2(v71[5]);
      NtfsUpdateFcb(*v24, -1610612720);
      if ( (v71[5] & 0x200) != 0 )
        NtfsReplaceLinkInDir(a1, v17, v71[1], (unsigned int)&v72, v68[0], (__int64)v76, SBYTE1(v68[0]));
      v25 = NtfsTelemetryGuard(0x200u);
      v26 = *(_QWORD *)&v68[1];
      if ( v25 )
        NtfsTelemetryHardLink(*(_QWORD *)&v68[1], &v72, 0LL);
      if ( (v71[5] & 0x100) == 0 )
        goto LABEL_118;
      v27 = 0;
      v78 = 0;
      if ( (v71[5] & 0x400) != 0 )
      {
        if ( (v71[5] & 0x200) != 0 )
        {
LABEL_48:
          if ( v27 )
          {
            v28 = v72;
            NtfsReportDirNotify(
              a1,
              v17,
              v26,
              (unsigned __int16 *)&v90,
              (unsigned __int16)v90 - v72,
              0LL,
              v27,
              v74,
              *v95);
            goto LABEL_50;
          }
LABEL_118:
          v28 = v72;
LABEL_50:
          if ( (*(_DWORD *)(v26 + 4) & 0x80000) != 0 )
          {
            v29 = (_IRP *)v75;
            if ( (*((_BYTE *)v75 + 65) & 3) == 2 )
              v29 = 0LL;
            v66 = v29;
            v30 = v84;
            NtfsPostUsnChangeWithOverrideOption(a1, v84, 0x80010000, 0, 0LL, 0LL, (__int64)v66);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsCheckpointCurrentTransaction(a1);
              *(_DWORD *)(*(_QWORD *)(v30 + 168) + 4LL) &= ~0x4000u;
            }
            v26 = *(_QWORD *)&v68[1];
          }
          FsRtlCheckOplockEx((POPLOCK)(v17 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
          *(_WORD *)(v71[1] + 174) -= WORD2(v71[5]);
          *(_WORD *)(v71[1] + 172) -= WORD2(v71[5]);
          if ( v71[2] && !*(_WORD *)(v71[2] + 172) && *(_QWORD *)(v71[2] + 200) )
            NtfsDereferenceQuotaControlBlock(v26, v71[2] + 200, 0LL);
          v31 = v71[1];
          if ( !*(_QWORD *)(v71[1] + 192) )
          {
            NtfsLoadSecurityDescriptor(a1, v71[1]);
            v31 = v71[1];
          }
          if ( !SeAuditingHardLinkEventsWithContext(1u, (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v31 + 192) + 28LL), 0LL) )
            goto LABEL_60;
          *((_QWORD *)&v96 + 1) = 0LL;
          FileName.Buffer = 0LL;
          LinkName.Buffer = 0LL;
          v48 = (const void **)(v23 + 16);
          if ( !*(_WORD *)v48 )
          {
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v84 + 168), 0LL, 0, 0LL, 0LL, &v96);
            v48 = (const void **)&v96;
          }
          v49 = *(unsigned __int16 *)v48 + *(unsigned __int16 *)(v26 + 7832);
          v91 = v49;
          if ( v49 <= 0xFFFE )
          {
            FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v49, 0x4646744Eu);
            FileName.MaximumLength = v49;
            FileName.Length = v49;
            v51 = *(_QWORD *)&v68[1];
            memmove(
              FileName.Buffer,
              *(const void **)(*(_QWORD *)&v68[1] + 7840LL),
              *(unsigned __int16 *)(*(_QWORD *)&v68[1] + 7832LL));
            memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v51 + 7832), v48[1], *(unsigned __int16 *)v48);
            v52 = v51;
            v53 = *(unsigned __int16 *)(v17 + 632) + *(unsigned __int16 *)(v51 + 7832) + v28 + 2;
            v91 = v53;
            if ( v53 <= 0xFFFE )
            {
              LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v53, 0x4646744Eu);
              LinkName.MaximumLength = v53;
              LinkName.Length = v53;
              memmove(LinkName.Buffer, *(const void **)(v52 + 7840), *(unsigned __int16 *)(v52 + 7832));
              memmove(
                (char *)LinkName.Buffer + *(unsigned __int16 *)(v52 + 7832),
                *(const void **)(v17 + 640),
                *(unsigned __int16 *)(v17 + 632));
              v54 = *(unsigned __int16 *)(v17 + 632);
              v55 = (char *)LinkName.Buffer + v54 + *(unsigned __int16 *)(v52 + 7832);
              v77 = v55;
              if ( (_WORD)v54 == 2 )
              {
                LinkName.Length -= 2;
              }
              else
              {
                *(_WORD *)v55 = 92;
                v55 += 2;
                v77 = v55;
              }
              memmove(v55, Buf1, v28);
              v57 = v84;
              v58 = *(_QWORD *)(v84 + 512);
              if ( v58 && (v59 = *(_QWORD *)(*(_QWORD *)(v58 + 64) + 24LL)) != 0 )
              {
                TxfSetupTransactionForAuditing(v56, v59);
                SeAuditHardLinkCreationWithTransaction(
                  &FileName,
                  &LinkName,
                  1u,
                  (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 512) + 64LL) + 24LL) + 256LL));
              }
              else
              {
                SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
              }
              goto LABEL_140;
            }
            v22 = -1073741562;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v50 = 993030;
              goto LABEL_128;
            }
          }
          else
          {
            v22 = -1073741562;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v50 = 993017;
LABEL_128:
              NtfsStatusTraceAndDebugInternal(0LL, -1073741562, v50);
            }
          }
LABEL_140:
          if ( *((_QWORD *)&v96 + 1) )
            ExFreePoolWithTag(*((PVOID *)&v96 + 1), 0);
          if ( LinkName.Buffer )
            ExFreePoolWithTag(LinkName.Buffer, 0);
          if ( FileName.Buffer )
            ExFreePoolWithTag(FileName.Buffer, 0);
          goto LABEL_60;
        }
        v27 = 508;
        v74 = 3;
      }
      else
      {
        if ( (v71[5] & 0x20) != 0 )
          NtfsReportDirNotify(
            a1,
            v17,
            v26,
            v80,
            v80[0] - LOWORD(v76[0]),
            0LL,
            ((*(_DWORD *)(v71[2] + 160) & 0x10000000) != 0) + 1,
            2,
            *v24);
        v27 = 1;
        v74 = 1;
      }
      v78 = v27;
      goto LABEL_48;
    }
    v33 = v92;
    v34 = (__int64)(v92 + 2);
    if ( !*(_BYTE *)(v85 + 32) )
    {
      v22 = -1073741771;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_60;
      v32 = 992431;
      goto LABEL_64;
    }
    if ( !(unsigned __int8)NtfsCheckLinkForNewLink(v71[1], (int)v92 + 16, *v92, (unsigned int)&v72, (__int64)&v71[5]) )
    {
      BYTE1(v68[0]) = *(_BYTE *)(v34 + 65);
      if ( (v71[5] & 0x100) != 0 )
      {
        v35 = *(unsigned __int16 *)(v71[3] + 632) + v72 + 2;
        v89 = v35;
        if ( v35 > 0xFFFE )
        {
          v22 = -1073741562;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_60;
          v32 = 992502;
          goto LABEL_64;
        }
        v80[0] = v35;
        v80[1] = v35;
        v85 = (unsigned __int16)v35;
        v36 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v35, 0x4646744Eu);
        v81 = v36;
        memmove(v36, *(const void **)(v71[3] + 640), *(unsigned __int16 *)(v71[3] + 632));
        v37 = *(unsigned __int16 *)(v71[3] + 632);
        v38 = &v36[v37];
        v77 = &v36[v37];
        if ( (_WORD)v37 == 2 )
        {
          v80[0] = v85 - 2;
        }
        else
        {
          *(_WORD *)v38 = 92;
          v38 += 2;
          v77 = v38;
        }
        v76[1] = (__int64)v38;
        v33 = v92;
        v39 = v72;
      }
      else
      {
        v38 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v72, 0x4646744Eu);
        v76[1] = (__int64)v38;
        v81 = v38;
        v39 = v72;
        WORD1(v76[0]) = v72;
        v80[0] = v72;
      }
      WORD1(v76[0]) = v39;
      LOWORD(v76[0]) = v39;
      memmove(v38, (const void *)(v34 + 66), v39);
      if ( (v71[5] & 0x200) != 0 )
      {
        if ( v82 )
        {
          v70[0] = 1;
          BYTE2(v68[0]) = 1;
          NtfsCreateLcb(a1, v17, v71[1], (const void **)v76, *(_BYTE *)(v34 + 65), (__int64)v70);
          v40 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v22 = v40;
          Status = v40;
          if ( v40 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v40, 992615);
            ExRaiseStatus(Status);
          }
          v83 = (__int64)&v99;
          v100 = &v103;
          v102 = v104;
          v99 = 1572864;
          v101 = 3407872;
          v69 = *(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL);
          TxfRemoveLink(a1, v71[1], 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v71[1], v17, (const void **)v76, 0LL, 0LL);
          ++WORD2(v71[5]);
        }
        *(_DWORD *)(v71[1] + 4) &= ~0x4000u;
        v71[2] = v71[1];
      }
      else
      {
        v22 = NtfsRemoveSupersededTarget(a1, v82, v17, v33, v34, v71[1], Irp, v93, (const void **)v76, (__int64)v71);
        if ( v22 )
          goto LABEL_60;
      }
      v20 = (unsigned __int16 *)(v17 + 632);
      goto LABEL_31;
    }
LABEL_78:
    v22 = 0;
    goto LABEL_60;
  }
  return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
}
