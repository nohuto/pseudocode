/*
 * XREFs of NtfsSetLinkInfo @ 0x1C0106E98
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     TxfLinksVisibleToTransaction @ 0x1C00138A0 (TxfLinksVisibleToTransaction.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsRenameCleanup @ 0x1C00EC8D0 (NtfsRenameCleanup.c)
 *     NtfsIsFileNameValid @ 0x1C00EC964 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00ECA38 (NtfsFindTargetElements.c)
 *     TxfCheckTargetForRename @ 0x1C00ECB38 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00ECCD4 (NtfsLookupEntry.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECE20 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsTelemetryHardLink @ 0x1C0108128 (NtfsTelemetryHardLink.c)
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsReplaceLinkInDir @ 0x1C01ADAAC (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C01E3A34 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01E9A0C (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01EEA30 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int16 v18; // r12
  __int64 v19; // r15
  __int64 *v20; // rbx
  __int64 v21; // rcx
  bool v22; // bl
  char v23; // al
  __int64 v24; // r14
  __int64 v25; // r15
  __int64 *v26; // rbx
  char v27; // al
  __int64 v28; // r12
  int v29; // edx
  _IRP *v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // r8
  __int64 *v35; // r14
  int v36; // ecx
  unsigned int v37; // r14d
  char *PoolWithTag; // rbx
  __int64 v39; // rdx
  char *v40; // rax
  size_t v41; // rbx
  int v42; // ecx
  unsigned int v43; // r14d
  char *v44; // rbx
  __int64 v45; // rcx
  char *v46; // rax
  int v47; // ecx
  const void **v48; // rbx
  unsigned int v49; // r14d
  __int64 v50; // r8
  unsigned __int16 *v51; // r14
  unsigned int v52; // ebx
  __int64 v53; // rdx
  char *v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // ebx
  __int64 v64; // rcx
  PIRP v65; // [rsp+30h] [rbp-268h]
  NTSTATUS Status; // [rsp+60h] [rbp-238h]
  int v67[3]; // [rsp+64h] [rbp-234h] BYREF
  bool v68; // [rsp+70h] [rbp-228h]
  char v69; // [rsp+71h] [rbp-227h] BYREF
  char v70; // [rsp+72h] [rbp-226h]
  __int64 v71[6]; // [rsp+78h] [rbp-220h] BYREF
  __int16 v72; // [rsp+ACh] [rbp-1ECh] BYREF
  unsigned __int16 v73; // [rsp+B0h] [rbp-1E8h] BYREF
  void *Buf1; // [rsp+B8h] [rbp-1E0h]
  PVOID v75; // [rsp+C0h] [rbp-1D8h] BYREF
  int v76; // [rsp+C8h] [rbp-1D0h]
  char *v77; // [rsp+D0h] [rbp-1C8h]
  __int64 v78; // [rsp+D8h] [rbp-1C0h] BYREF
  char *v79; // [rsp+E0h] [rbp-1B8h]
  _UNICODE_STRING LinkName; // [rsp+E8h] [rbp-1B0h] BYREF
  unsigned __int16 v81[4]; // [rsp+F8h] [rbp-1A0h] BYREF
  PVOID v82; // [rsp+100h] [rbp-198h]
  __int64 v83; // [rsp+108h] [rbp-190h]
  __int64 v84; // [rsp+110h] [rbp-188h]
  __int64 v85; // [rsp+118h] [rbp-180h]
  _UNICODE_STRING FileName; // [rsp+120h] [rbp-178h] BYREF
  PVOID v87; // [rsp+130h] [rbp-168h]
  __int64 v88; // [rsp+138h] [rbp-160h]
  unsigned int v89; // [rsp+140h] [rbp-158h]
  unsigned int v90; // [rsp+144h] [rbp-154h]
  __int64 v91; // [rsp+148h] [rbp-150h] BYREF
  __int64 *v92; // [rsp+150h] [rbp-148h]
  PIRP Irp; // [rsp+158h] [rbp-140h]
  __int128 v94; // [rsp+160h] [rbp-138h] BYREF
  __int64 v95; // [rsp+170h] [rbp-128h]
  __int64 *v96; // [rsp+178h] [rbp-120h] BYREF
  __int64 v97; // [rsp+180h] [rbp-118h]
  __int128 v98; // [rsp+188h] [rbp-110h] BYREF
  __int64 v99; // [rsp+198h] [rbp-100h]
  __int64 v100; // [rsp+1A0h] [rbp-F8h]
  _QWORD v101[2]; // [rsp+1A8h] [rbp-F0h] BYREF
  unsigned __int16 *v102; // [rsp+1B8h] [rbp-E0h]
  __int64 v103; // [rsp+1C0h] [rbp-D8h]
  PSECURITY_DESCRIPTOR v104; // [rsp+1C8h] [rbp-D0h]
  __int64 Lcb; // [rsp+1D0h] [rbp-C8h]
  int v106; // [rsp+1E0h] [rbp-B8h] BYREF
  char *v107; // [rsp+1E8h] [rbp-B0h]
  int v108; // [rsp+1F0h] [rbp-A8h]
  PVOID v109; // [rsp+1F8h] [rbp-A0h]
  char v110; // [rsp+200h] [rbp-98h] BYREF
  _BYTE v111[40]; // [rsp+218h] [rbp-80h] BYREF

  v95 = a4;
  *(_QWORD *)&v67[1] = a3;
  Irp = a2;
  v99 = a1;
  v103 = a3;
  v97 = a5;
  v88 = *((_QWORD *)a2 + 23);
  v8 = *(_QWORD *)(a5 + 72);
  v87 = 0LL;
  v75 = 0LL;
  v72 = 0;
  v83 = *(_QWORD *)(v88 + 24);
  v78 = 0LL;
  v79 = 0LL;
  BYTE2(v67[0]) = 10;
  v9 = *(_QWORD *)(a1 + 360);
  v85 = v9;
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 232);
  else
    v10 = 0LL;
  BYTE1(v67[0]) = 0;
  v84 = 0LL;
  memset(v71, 0, sizeof(v71));
  v71[0] = a1;
  v11 = *(_QWORD *)(a4 + 168);
  v71[1] = v11;
  v82 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v60 = 992536LL;
LABEL_175:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v60);
    }
    return 3221225485LL;
  }
  v12 = *(_DWORD *)(v11 + 160);
  if ( (v12 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v12 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v61 = 992558LL;
    }
    else
    {
      if ( v8 )
      {
        v71[3] = *(_QWORD *)(v8 + 24);
        if ( (*(_DWORD *)(v8 + 4) & 1) == 0
          && ((*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) == 0
           || (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 4LL) & 0x20) == 0) )
        {
          v13 = v83;
          goto LABEL_12;
        }
        if ( NtfsStatusDebugFlags )
        {
          v61 = 992632LL;
          goto LABEL_179;
        }
        return 3221225506LL;
      }
      v62 = *(_QWORD *)(v11 + 304);
      if ( v62 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v62 + 136), 1u);
        v11 = v71[1];
      }
      if ( !v10 )
        v10 = 1LL;
      v63 = TxfLinksVisibleToTransaction(a1, v11, v10, 0LL, 0);
      v11 = v71[1];
      v64 = *(_QWORD *)(v71[1] + 304);
      if ( v64 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
        v11 = v71[1];
      }
      if ( v63 )
      {
        v13 = v83;
        if ( !v83 )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v60 = 992619LL;
          goto LABEL_175;
        }
LABEL_12:
        if ( (*(_DWORD *)(v11 + 4) & 0x100) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
            return NtfsPostRequest((_DWORD *)a1, (__int64)a2, 0, 0);
          if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
            BYTE1(v71[5]) |= 1u;
          *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
          v14 = *(_QWORD *)(a4 + 168);
          v15 = *(_QWORD *)(v14 + 272);
          if ( v15 && *(_DWORD *)(v15 + 248) )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v14, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsFindTargetElements(a1, v13, v71[3], &v91, v101, &v94, &v73);
          v18 = v73;
          if ( v73 > 0x1FEu || !NtfsIsFileNameValid(&v73, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 992717LL);
            Status = -1073741773;
            goto LABEL_158;
          }
          v19 = v91;
          v20 = (__int64 *)(v91 + 168);
          v92 = (__int64 *)(v91 + 168);
          v21 = *(_QWORD *)(v91 + 168);
          if ( (*(_DWORD *)(v21 + 4) & 0x100) != 0 && v91 != *(_QWORD *)(*(_QWORD *)&v67[1] + 32LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 992728LL);
            Status = -1073741790;
            goto LABEL_158;
          }
          v17 = 0LL;
          if ( *(int *)(v21 + 160) < 0 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v21 + 288) + 132LL), 4, 4)
              || (int)TxfConvertMungedNameToTxfFileId(0LL, &v73, 0LL) < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 992741LL);
              Status = -1073741790;
              goto LABEL_158;
            }
            v18 = v73;
            v19 = v91;
            v20 = v92;
          }
          NtfsAcquireExclusiveScbEx(a1, v19, 0);
          v16 = 0LL;
          if ( v85 )
          {
            if ( v19 == v71[3] )
              goto LABEL_73;
            TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
            v16 = 0LL;
          }
          if ( v19 != v71[3] )
          {
            BYTE2(v71[5]) |= 0x10u;
            goto LABEL_27;
          }
LABEL_73:
          if ( v18 == *(_WORD *)(v8 + 104) )
          {
            v33 = memcmp(Buf1, *(const void **)(v8 + 112), v18);
            v16 = 0LL;
            if ( !v33 )
            {
              if ( *(_BYTE *)(v88 + 32) )
              {
                Status = 0;
                goto LABEL_158;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_79;
              v34 = 992802LL;
              goto LABEL_78;
            }
          }
LABEL_27:
          v102 = (unsigned __int16 *)(v19 + 632);
          if ( !*(_WORD *)(v19 + 632) )
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v20, v19, 0, 0LL, 0LL, (_OWORD *)(v19 + 632));
          if ( *(_WORD *)(v71[1] + 174) >= 0x400u )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000265, 992834LL);
            Status = -1073741211;
            goto LABEL_158;
          }
          v22 = 0;
          v23 = NtfsLookupEntry(a1, v19, *(_BYTE *)(a5 + 4) & 1, &v73, &v75, &v72, 0LL, &v96, &v71[4], 0LL);
          LOBYTE(v71[5]) ^= (LOBYTE(v71[5]) ^ (32 * v23)) & 0x20;
          Status = TxfCheckTargetForRename(a1, &v73, v19);
          if ( !Status )
          {
            if ( (v71[5] & 0x20) == 0 )
              goto LABEL_32;
            v35 = v96 + 2;
            v100 = (__int64)(v96 + 2);
            if ( !*(_BYTE *)(v88 + 32) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_79;
              v34 = 992895LL;
LABEL_78:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, v34);
LABEL_79:
              Status = -1073741771;
              goto LABEL_158;
            }
            v88 = *v96;
            v68 = 0;
            if ( (_DWORD)v88 == *(_DWORD *)(v71[1] + 8) )
              BYTE1(v71[5]) |= 2u;
            if ( !memcmp((char *)v96 + 82, Buf1, v18) )
              BYTE1(v71[5]) |= 4u;
            if ( (v71[5] & 0x200) != 0 )
            {
              v22 = (v71[5] & 0x400) != 0;
              v68 = v22;
            }
            if ( !v22 )
            {
              BYTE2(v67[0]) = *((_BYTE *)v35 + 65);
              if ( (v71[5] & 0x100) != 0 )
              {
                v36 = *(unsigned __int16 *)(v71[3] + 632) + 2;
                v37 = v36 + v18;
                v89 = v37;
                if ( v37 > 0xFFFE )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 992966LL);
                  Status = -1073741562;
                  goto LABEL_158;
                }
                v81[0] = v36 + v18;
                v81[1] = v36 + v18;
                PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v36 + v18), 0x4646744Eu);
                v82 = PoolWithTag;
                memmove(PoolWithTag, *(const void **)(v71[3] + 640), *(unsigned __int16 *)(v71[3] + 632));
                v39 = *(unsigned __int16 *)(v71[3] + 632);
                v40 = &PoolWithTag[v39];
                v77 = &PoolWithTag[v39];
                if ( (_WORD)v39 == 2 )
                {
                  v81[0] = v37 - 2;
                }
                else
                {
                  *(_WORD *)v40 = 92;
                  v40 += 2;
                  v77 = v40;
                }
                v79 = v40;
                v35 = (__int64 *)v100;
                v41 = v18;
              }
              else
              {
                v41 = v18;
                v40 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v18, 0x4646744Eu);
                v79 = v40;
                v82 = v40;
                WORD1(v78) = v18;
                v81[0] = v18;
              }
              WORD1(v78) = v18;
              LOWORD(v78) = v18;
              memmove(v40, (char *)v35 + 66, v41);
              if ( (v71[5] & 0x200) != 0 )
              {
                if ( v85 )
                {
                  v69 = 1;
                  BYTE1(v67[0]) = 1;
                  Lcb = NtfsCreateLcb(a1, v19, v71[1], (const void **)&v78, *((_BYTE *)v35 + 65), (__int64)&v69);
                  Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
                  if ( Status < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, Status, 993080LL);
                    ExRaiseStatus(Status);
                  }
                  v84 = (__int64)&v106;
                  v107 = &v110;
                  v109 = v111;
                  v106 = 1572864;
                  v108 = 3407872;
                  v70 = *(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL);
                  TxfRemoveLink(a1, v71[1], 0LL);
                }
                else
                {
                  NtfsRemoveLink(a1, v71[1], v19, (const void **)&v78, 0LL, 0LL);
                  ++WORD2(v71[5]);
                }
                *(_DWORD *)(v71[1] + 4) &= ~0x4000u;
                v71[2] = v71[1];
              }
              else
              {
                Status = NtfsRemoveSupersededTarget(
                           a1,
                           v85,
                           v19,
                           v96,
                           (__int64)v35,
                           v71[1],
                           Irp,
                           v97,
                           0,
                           (const void **)&v78,
                           (__int64)v71);
                if ( Status )
                  goto LABEL_158;
              }
LABEL_32:
              if ( v101[0] && (*(_DWORD *)(v101[0] + 4LL) & 8) != 0 || (v71[5] & 0x100) != 0 && !*((_QWORD *)&v94 + 1) )
              {
                v42 = *(unsigned __int16 *)(v19 + 632);
                v43 = v42 + v18 + 2;
                v89 = v43;
                if ( v43 > 0xFFFE )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 993139LL);
                  Status = -1073741562;
                  goto LABEL_158;
                }
                LOWORD(v94) = v42 + v18 + 2;
                WORD1(v94) = v94;
                v44 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v94, 0x4646744Eu);
                *((_QWORD *)&v94 + 1) = v44;
                v87 = v44;
                memmove(v44, *(const void **)(v19 + 640), *(unsigned __int16 *)(v19 + 632));
                v45 = *(unsigned __int16 *)(v19 + 632);
                v46 = &v44[v45];
                v77 = &v44[v45];
                if ( (_WORD)v45 == 2 )
                {
                  LOWORD(v94) = v43 - 2;
                }
                else
                {
                  *(_WORD *)v46 = 92;
                  v46 += 2;
                  v77 = v46;
                }
                memmove(v46, Buf1, v18);
              }
              if ( v71[4] )
              {
                CcUnpinData((PVOID)v71[4]);
                v71[4] = 0LL;
              }
              v24 = v97;
              NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *v92, 2, v97);
              _InterlockedOr((volatile signed __int32 *)(v24 + 4), 0x600000u);
              v25 = v91;
              NtfsAddLink(a1, 0, 0, v91, v71[1], (__int64)v75, 0LL, v67, 0LL, 0LL, 0LL, 0LL);
              if ( v85 )
              {
                v47 = *(_DWORD *)(v24 + 4) & 1;
                if ( BYTE1(v67[0]) )
                  TxfAddLinkForRename(a1, v70, v67[0], v84, 0LL, 0LL, v47, v71[1]);
                else
                  TxfAddHardLink(a1, 0LL, 0LL, v47, v71[1]);
              }
              --WORD2(v71[5]);
              v26 = v92;
              NtfsUpdateFcb(*v92, -1610612720);
              if ( (v71[5] & 0x200) != 0 )
                NtfsReplaceLinkInDir(a1, v25, v71[1], (unsigned int)&v73, v67[0], (__int64)&v78, SBYTE2(v67[0]));
              v27 = NtfsTelemetryGuard(0x200u);
              v28 = *(_QWORD *)&v67[1];
              if ( v27 )
                NtfsTelemetryHardLink(*(_QWORD *)&v67[1], &v73, v83);
              if ( (v71[5] & 0x100) == 0 )
              {
LABEL_51:
                if ( (*(_DWORD *)(v28 + 4) & 0x80000) != 0 )
                {
                  v30 = (_IRP *)v75;
                  if ( (*((_BYTE *)v75 + 65) & 3) == 2 )
                    v30 = 0LL;
                  v65 = v30;
                  v31 = v95;
                  NtfsPostUsnChangeWithOverrideOption(a1, v95, 0x80010000, 0, 0LL, 0LL, (__int64)v65);
                  if ( *(_QWORD *)(a1 + 200) )
                  {
                    NtfsCheckpointCurrentTransaction(a1);
                    *(_DWORD *)(*(_QWORD *)(v31 + 168) + 4LL) &= ~0x4000u;
                  }
                }
                FsRtlCheckOplockEx((POPLOCK)(v25 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                *(_WORD *)(v71[1] + 174) -= WORD2(v71[5]);
                *(_WORD *)(v71[1] + 172) -= WORD2(v71[5]);
                if ( v71[2] && !*(_WORD *)(v71[2] + 172) && *(_QWORD *)(v71[2] + 200) )
                  NtfsDereferenceQuotaControlBlock(v28, v71[2] + 200, 0LL);
                v32 = v71[1];
                if ( !*(_QWORD *)(v71[1] + 192) )
                {
                  NtfsLoadSecurityDescriptor(a1, v71[1]);
                  v32 = v71[1];
                }
                v104 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v32 + 192) + 28LL);
                if ( !SeAuditingHardLinkEventsWithContext(1u, v104, 0LL) )
                  goto LABEL_159;
                *((_QWORD *)&v98 + 1) = 0LL;
                FileName.Buffer = 0LL;
                LinkName.Buffer = 0LL;
                v48 = (const void **)(v24 + 16);
                if ( !*(_WORD *)(v24 + 16) )
                {
                  NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v95 + 168), 0LL, 0, 0LL, 0LL, &v98);
                  v48 = (const void **)&v98;
                }
                v101[1] = v48;
                v49 = *(unsigned __int16 *)(v28 + 7920) + *(unsigned __int16 *)v48;
                v90 = v49;
                if ( v49 <= 0xFFFE )
                {
                  FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v49, 0x4646744Eu);
                  FileName.MaximumLength = v49;
                  FileName.Length = v49;
                  memmove(FileName.Buffer, *(const void **)(v28 + 7928), *(unsigned __int16 *)(v28 + 7920));
                  memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v28 + 7920), v48[1], *(unsigned __int16 *)v48);
                  v51 = v102;
                  v52 = *(unsigned __int16 *)(v28 + 7920) + *v102 + v73 + 2;
                  v90 = v52;
                  if ( v52 <= 0xFFFE )
                  {
                    LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v52, 0x4646744Eu);
                    LinkName.MaximumLength = v52;
                    LinkName.Length = v52;
                    memmove(LinkName.Buffer, *(const void **)(v28 + 7928), *(unsigned __int16 *)(v28 + 7920));
                    memmove(
                      (char *)LinkName.Buffer + *(unsigned __int16 *)(v28 + 7920),
                      *(const void **)(v25 + 640),
                      *v51);
                    v53 = *v51;
                    v54 = (char *)LinkName.Buffer + v53 + *(unsigned __int16 *)(v28 + 7920);
                    v77 = v54;
                    if ( (_WORD)v53 == 2 )
                    {
                      LinkName.Length -= 2;
                    }
                    else
                    {
                      *(_WORD *)v54 = 92;
                      v54 += 2;
                      v77 = v54;
                    }
                    memmove(v54, Buf1, v73);
                    v56 = v95;
                    v57 = *(_QWORD *)(v95 + 512);
                    if ( v57 && (v58 = *(_QWORD *)(*(_QWORD *)(v57 + 64) + 24LL)) != 0 )
                    {
                      TxfSetupTransactionForAuditing(v55, v58);
                      SeAuditHardLinkCreationWithTransaction(
                        &FileName,
                        &LinkName,
                        1u,
                        (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 512) + 64LL) + 24LL) + 256LL));
                    }
                    else
                    {
                      SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
                    }
                    goto LABEL_149;
                  }
                  if ( NtfsStatusDebugFlags )
                  {
                    v50 = 993495LL;
                    goto LABEL_137;
                  }
                }
                else if ( NtfsStatusDebugFlags )
                {
                  v50 = 993482LL;
LABEL_137:
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v50);
                }
                Status = -1073741562;
LABEL_149:
                if ( *((_QWORD *)&v98 + 1) )
                  ExFreePoolWithTag(*((PVOID *)&v98 + 1), 0);
                if ( LinkName.Buffer )
                  ExFreePoolWithTag(LinkName.Buffer, 0);
                if ( FileName.Buffer )
                  ExFreePoolWithTag(FileName.Buffer, 0);
                goto LABEL_159;
              }
              v29 = 0;
              v76 = 0;
              if ( (v71[5] & 0x400) != 0 )
              {
                if ( (v71[5] & 0x200) != 0 )
                {
LABEL_49:
                  if ( v29 )
                    NtfsReportDirNotify(
                      a1,
                      v25,
                      v28,
                      (unsigned __int16 *)&v94,
                      (unsigned __int16)v94 - v73,
                      0LL,
                      v29,
                      v67[1],
                      *v26);
                  goto LABEL_51;
                }
                v29 = 508;
                v67[1] = 3;
              }
              else
              {
                if ( (v71[5] & 0x20) != 0 )
                  NtfsReportDirNotify(
                    a1,
                    v25,
                    v28,
                    v81,
                    v81[0] - (unsigned __int16)v78,
                    0LL,
                    ((*(_DWORD *)(v71[2] + 160) & 0x10000000) != 0) + 1,
                    2,
                    *v26);
                v29 = 1;
                v67[1] = 1;
              }
              v76 = v29;
              goto LABEL_49;
            }
            Status = 0;
          }
LABEL_158:
          v28 = *(_QWORD *)&v67[1];
LABEL_159:
          NtfsRenameCleanup((__int64)v71, v16, v17);
          if ( v82 )
            ExFreePoolWithTag(v82, 0);
          if ( v87 )
            ExFreePoolWithTag(v87, 0);
          if ( v75 )
            ExFreePoolWithTag(v75, 0);
          if ( SLOBYTE(v71[5]) < 0 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(v28 + 624), 1u);
            _InterlockedDecrement((volatile signed __int32 *)(v71[2] + 28));
            ExReleaseResourceLite((PERESOURCE)(v28 + 624));
          }
          if ( (int *)v84 == &v106 && v109 != v111 )
            ExFreePoolWithTag(v109, 0);
          if ( Status != 259 && (v71[5] & 8) != 0 )
            NtfsTeardownStructures(a1, v71[2], 0LL, 0, 0LL);
          return (unsigned int)Status;
        }
        if ( NtfsStatusDebugFlags )
        {
          v60 = 992646LL;
          goto LABEL_175;
        }
        return 3221225485LL;
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v61 = 992608LL;
    }
LABEL_179:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v61);
    return 3221225506LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 992549LL);
  return 3221225658LL;
}
