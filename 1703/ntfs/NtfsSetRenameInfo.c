/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00EA770
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsRenameCleanup @ 0x1C00EC8D0 (NtfsRenameCleanup.c)
 *     NtfsIsFileNameValid @ 0x1C00EC964 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00ECA38 (NtfsFindTargetElements.c)
 *     TxfCheckTargetForRename @ 0x1C00ECB38 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00ECCD4 (NtfsLookupEntry.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECE20 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsSetTunneledData @ 0x1C00EDCC4 (NtfsSetTunneledData.c)
 *     NtfsCheckLinkForRename @ 0x1C00EDD30 (NtfsCheckLinkForRename.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupPrimaryLink @ 0x1C011352C (NtfsLookupPrimaryLink.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C01526C0 (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsProcessTreeForRename @ 0x1C015C590 (NtfsProcessTreeForRename.c)
 *     NtfsCheckIfScbChild @ 0x1C01ACCF8 (NtfsCheckIfScbChild.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C01E3A34 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01EEA30 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int32 v8; // edi
  __int64 v9; // r14
  int *v10; // rbx
  int v11; // r12d
  char v12; // dl
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // r8d
  int v23; // edx
  int v24; // edi
  char v25; // al
  char v26; // dl
  int v27; // edx
  int v28; // ebx
  __int64 v29; // rdi
  __int64 v30; // r12
  __int64 *v31; // rax
  __int64 v32; // rbx
  char v33; // r8
  __int64 *v34; // rdi
  __int64 v35; // rbx
  char v36; // cl
  unsigned __int8 *v37; // r12
  char v38; // di
  int v39; // ebx
  __int64 v40; // rcx
  char v41; // al
  int v42; // r8d
  char v43; // al
  __int64 *v44; // r12
  int v45; // edi
  int v46; // r9d
  __int64 v47; // rbx
  unsigned int v48; // edx
  char *v49; // r12
  char *v50; // rbx
  __int64 v51; // r12
  char v52; // bl
  __int64 *v53; // rdi
  char v54; // al
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  int v58; // r8d
  __int64 v60; // rdx
  UNICODE_STRING *v61; // rdx
  UNICODE_STRING *v62; // xmm1_8
  UNICODE_STRING *v63; // rdx
  UNICODE_STRING *v64; // xmm0_8
  int v65; // ecx
  char v66; // al
  int v67; // eax
  CLFS_LSN *v68; // rax
  CLFS_LSN v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rcx
  char v72; // al
  __int64 v73; // rdx
  __int64 v74; // r8
  int v75; // r8d
  char v76; // al
  __int64 v77; // rdx
  __int64 v78; // r8
  unsigned __int8 *v79; // rbx
  __int64 v80; // rcx
  int v81; // ecx
  __int64 Lcb; // r12
  int v83; // edi
  __int64 *v84; // rax
  unsigned int v85; // edi
  char *v86; // rbx
  int v87; // ecx
  unsigned int v88; // edi
  char *v89; // rbx
  __int64 v90; // rcx
  char *v91; // rax
  char v92; // al
  struct _ERESOURCE *v94; // rbx
  __int64 v95; // r8
  char v96[8]; // [rsp+B8h] [rbp-368h] BYREF
  char v97; // [rsp+C0h] [rbp-360h]
  char v98; // [rsp+C1h] [rbp-35Fh]
  __int64 v99[6]; // [rsp+C8h] [rbp-358h] BYREF
  char v100; // [rsp+F8h] [rbp-328h] BYREF
  _WORD v101[2]; // [rsp+FCh] [rbp-324h] BYREF
  __int64 v102; // [rsp+100h] [rbp-320h]
  UNICODE_STRING Name; // [rsp+108h] [rbp-318h] BYREF
  __int64 v104; // [rsp+118h] [rbp-308h]
  __int64 *v105; // [rsp+120h] [rbp-300h]
  int v106; // [rsp+128h] [rbp-2F8h]
  PVOID P; // [rsp+130h] [rbp-2F0h] BYREF
  __int64 v108; // [rsp+138h] [rbp-2E8h]
  __int64 v109; // [rsp+140h] [rbp-2E0h]
  int v110; // [rsp+14Ch] [rbp-2D4h] BYREF
  __int64 v111; // [rsp+150h] [rbp-2D0h]
  unsigned __int16 v112; // [rsp+158h] [rbp-2C8h]
  __int64 v113; // [rsp+160h] [rbp-2C0h] BYREF
  PIRP Irp; // [rsp+168h] [rbp-2B8h]
  __int64 v115; // [rsp+170h] [rbp-2B0h]
  __int64 v116; // [rsp+178h] [rbp-2A8h] BYREF
  void *Buf2; // [rsp+180h] [rbp-2A0h]
  int v118; // [rsp+188h] [rbp-298h]
  unsigned int v119; // [rsp+18Ch] [rbp-294h]
  int v120; // [rsp+190h] [rbp-290h]
  PVOID PoolWithTag; // [rsp+198h] [rbp-288h]
  unsigned __int16 v122; // [rsp+1A0h] [rbp-280h] BYREF
  __int16 v123; // [rsp+1A2h] [rbp-27Eh]
  char *v124; // [rsp+1A8h] [rbp-278h]
  __int64 v125; // [rsp+1B0h] [rbp-270h] BYREF
  PVOID v126; // [rsp+1B8h] [rbp-268h]
  _WORD v127[4]; // [rsp+1C0h] [rbp-260h] BYREF
  PVOID v128; // [rsp+1C8h] [rbp-258h]
  CLFS_LSN plsn; // [rsp+1D0h] [rbp-250h] BYREF
  char *v130; // [rsp+1D8h] [rbp-248h]
  ULONG DataLength; // [rsp+1E0h] [rbp-240h] BYREF
  int v132; // [rsp+1E4h] [rbp-23Ch]
  _WORD v133[4]; // [rsp+1E8h] [rbp-238h] BYREF
  PVOID v134; // [rsp+1F0h] [rbp-230h]
  __int64 v135; // [rsp+1F8h] [rbp-228h]
  __int64 v136; // [rsp+200h] [rbp-220h] BYREF
  __int64 v137[2]; // [rsp+208h] [rbp-218h] BYREF
  void *Src; // [rsp+218h] [rbp-208h]
  __int64 v139; // [rsp+220h] [rbp-200h]
  __int64 v140; // [rsp+228h] [rbp-1F8h]
  __int64 v141; // [rsp+230h] [rbp-1F0h]
  __int64 v142[12]; // [rsp+238h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+298h] [rbp-188h] BYREF
  UNICODE_STRING v144; // [rsp+308h] [rbp-118h] BYREF
  PVOID v145[2]; // [rsp+318h] [rbp-108h]
  UNICODE_STRING v146; // [rsp+328h] [rbp-F8h] BYREF
  _OWORD v147[4]; // [rsp+338h] [rbp-E8h] BYREF
  __int64 Data[9]; // [rsp+378h] [rbp-A8h] BYREF
  char v149; // [rsp+3C0h] [rbp-60h]
  bool KeyByShortName; // [rsp+3C1h] [rbp-5Fh]
  char v151; // [rsp+3C8h] [rbp-58h] BYREF

  v102 = a4;
  Irp = a3;
  v109 = a2;
  v140 = a1;
  v139 = a4;
  v115 = a5;
  v8 = 0;
  *(_DWORD *)&v96[4] = 0;
  v9 = *((_QWORD *)a3 + 23);
  v104 = *(_QWORD *)(a6 + 72);
  v126 = 0LL;
  P = 0LL;
  v101[0] = 0;
  PoolWithTag = 0LL;
  v116 = 0LL;
  Buf2 = 0LL;
  v97 = 10;
  memset(ShortName, 0, sizeof(ShortName));
  v108 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v10 = *(int **)(*(_QWORD *)(a1 + 72) + 24LL);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOBYTE(v11) = *(_BYTE *)v10 != 0;
  }
  else
  {
    v11 = *v10;
    if ( (*v10 & 0xFFFFFFFC) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 990542LL);
      return 3221225659LL;
    }
  }
  v106 = v11 & 2;
  if ( (v11 & 2) != 0 && !*(_QWORD *)(a4 + 192) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 990549LL);
    return 3221226140LL;
  }
  memset(v99, 0, sizeof(v99));
  v99[0] = a1;
  v12 = BYTE1(v99[5]) | 0x58;
  BYTE1(v99[5]) |= 0x58u;
  v13 = *(_QWORD *)(v115 + 168);
  v99[1] = v13;
  v14 = *(_QWORD *)(v9 + 24);
  if ( !v14 && (unsigned int)v10[4] >= 2 && *((_WORD *)v10 + 10) == 58 )
  {
    Name.Buffer = (PWCH)(v10 + 5);
    Name.Length = *((_WORD *)v10 + 8);
    Name.MaximumLength = Name.Length;
    return NtfsStreamRename(a1, a6, v11 & 1, (__int64)&Name);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v15 = v104;
    if ( v104 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v104 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v104 + 208) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v104 + 40) + 4LL) & 0x20) != 0 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v95 = 990613LL;
            goto LABEL_322;
          }
        }
        else
        {
          if ( *(int *)(v13 + 160) >= 0 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
              return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
            *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
            v99[3] = *(_QWORD *)(v15 + 24);
            ShortName[0].Buffer = (PWCH)&ShortName[2];
            ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
            *(_DWORD *)&ShortName[0].Length = 1572864;
            *(_DWORD *)&ShortName[1].Length = 3407872;
            v16 = *(_QWORD *)(a1 + 360);
            v111 = v16;
            v135 = v16;
            if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
              BYTE1(v99[5]) = v12 | 1;
            v128 = 0LL;
            v134 = 0LL;
            if ( (*(_DWORD *)(v13 + 160) & 0x10000000) != 0 )
            {
              v56 = *(_QWORD *)(v13 + 304);
              if ( v56 )
              {
                v67 = *(_DWORD *)(v56 + 128);
                if ( v67 )
                {
                  if ( !v16 || v67 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v16) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0190037, 990685LL);
                    ExRaiseStatus(-1072103369);
                  }
                }
              }
              v8 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
              *(_DWORD *)&v96[4] = v8;
              if ( v8 )
                goto LABEL_285;
              if ( v16 )
              {
                _InterlockedOr((volatile signed __int32 *)(v16 + 16), 0x10000u);
                v8 = *(_DWORD *)&v96[4];
                v16 = v135;
                v111 = v135;
              }
              if ( !ClfsLsnNull(&plsn) )
              {
                v68 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
                v68[2].offset.idxRecord |= 0x8000u;
                v68[5] = plsn;
                v69 = *(CLFS_LSN *)(v99[1] + 288);
                v68[4] = v69;
                _InterlockedAdd((volatile signed __int32 *)(v69.ullOffset + 64), 1u);
                _InterlockedAdd((volatile signed __int32 *)(v68[4].ullOffset + 48), 1u);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 990743LL);
                ExRaiseStatus(-1073741608);
              }
            }
            NtfsFindTargetElements(a1, v14, v99[3], (unsigned int)&v125, (__int64)&v136, (__int64)&v122, (__int64)&Name);
            if ( Name.Length > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&Name, 0LL) )
            {
              v8 = -1073741773;
              if ( NtfsStatusDebugFlags )
              {
                v70 = 990769LL;
                goto LABEL_284;
              }
              goto LABEL_185;
            }
            v17 = v125;
            v105 = (__int64 *)(v125 + 168);
            v18 = *(_QWORD *)(v125 + 168);
            if ( (*(_DWORD *)(v18 + 4) & 0x100) != 0 && v125 != *(_QWORD *)(v102 + 32) )
            {
              v8 = -1073741790;
              if ( NtfsStatusDebugFlags )
              {
                v70 = 990780LL;
LABEL_284:
                NtfsStatusTraceAndDebugInternal(0LL, v8, v70);
                goto LABEL_185;
              }
              goto LABEL_185;
            }
            if ( *(int *)(v18 + 160) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v18 + 288) + 132LL), 4, 4)
                || (int)TxfConvertMungedNameToTxfFileId(0LL, &Name, 0LL) < 0 )
              {
                v8 = -1073741790;
                if ( NtfsStatusDebugFlags )
                {
                  v70 = 990804LL;
                  goto LABEL_284;
                }
LABEL_185:
                *(_DWORD *)&v96[4] = v8;
                goto LABEL_285;
              }
              v8 = *(_DWORD *)&v96[4];
              v16 = v135;
              v111 = v135;
              v17 = v125;
            }
            v19 = v99[3];
            if ( *(_QWORD *)(*(_QWORD *)(v99[3] + 168) + 104LL) )
            {
              NtfsAcquirePagingResourceExclusive(0LL, *(_QWORD *)(v99[3] + 168), 1u);
              LOBYTE(v99[5]) |= 2u;
              v19 = v99[3];
            }
            NtfsAcquireExclusiveScbEx(a1, v19, 0);
            if ( (v99[5] & 2) == 0 )
            {
              v20 = *(_QWORD *)(v99[3] + 168);
              if ( *(_QWORD *)(v20 + 104) )
              {
                NtfsReleaseFcb(a1, v20, 0LL);
                NtfsAcquirePagingResourceExclusive(v71, *(_QWORD *)(v99[3] + 168), 1u);
                LOBYTE(v99[5]) |= 2u;
                NtfsAcquireExclusiveScbEx(a1, v99[3], 0);
              }
            }
            if ( !*(_WORD *)(v99[3] + 632) )
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *(_QWORD *)(v99[3] + 168),
                v99[3],
                0,
                0LL,
                0LL,
                (_OWORD *)(v99[3] + 632));
            if ( v16 )
            {
              if ( (v99[5] & 0x1000) != 0 )
              {
                v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                *(_DWORD *)&v96[4] = v8;
                if ( v8 )
                  goto LABEL_285;
              }
            }
            if ( (*(_DWORD *)(v99[1] + 160) & 0x10000000) != 0 && !*(_WORD *)(v115 + 632) )
              NtfsUpdateNormalizedName(a1, v99[3], v115, 0LL, 0);
            if ( v17 == v99[3] )
            {
              if ( Name.Length == *(_WORD *)(v104 + 104) )
              {
                v21 = memcmp(Name.Buffer, *(const void **)(v104 + 112), Name.Length);
                v22 = 0;
                if ( !v21 )
                  goto LABEL_285;
              }
              else
              {
                v22 = 0;
              }
              goto LABEL_32;
            }
            if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
            {
              NtfsAcquireExclusiveScbEx(a1, v17, 0);
              v53 = v105;
            }
            else
            {
              v53 = v105;
              v54 = NtfsAcquireExclusiveFcb(a1, *v105, v17, 2);
              v22 = 0;
              if ( !v54 )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 990913LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990913LL);
              }
              if ( (*(_DWORD *)(v17 + 184) & 0x200) == 0 )
              {
LABEL_140:
                BYTE2(v99[5]) |= 2u;
                if ( !*(_WORD *)(v17 + 632) )
                {
                  NtfsBuildNormalizedNameWithTxfIsolation(a1, *v53, v17, 0, 0LL, 0LL, (_OWORD *)(v17 + 632));
                  v22 = 0;
                }
                v55 = *(unsigned int *)(v136 + 4);
                if ( (v55 & 8) != 0 && (*(_DWORD *)(v99[1] + 160) & 0x10000000) != 0 )
                {
                  v72 = NtfsCheckIfScbChild(v55, v115, v17);
                  v22 = 0;
                  if ( v72 )
                  {
                    v8 = -1073741790;
                    if ( NtfsStatusDebugFlags )
                    {
                      v70 = 990960LL;
                      goto LABEL_284;
                    }
                    goto LABEL_185;
                  }
                }
LABEL_32:
                v23 = *(_DWORD *)(a6 + 4);
                v24 = v104;
                if ( (*(_BYTE *)(*(_QWORD *)(v104 + 208) + 65LL) & 3) != 0 && (v23 & 1) != 0 )
                  BYTE2(v99[5]) |= 4u;
                LOBYTE(v22) = v23 & 1;
                v25 = NtfsLookupEntry(
                        a1,
                        v17,
                        v22,
                        (unsigned int)&Name,
                        (__int64)&P,
                        (__int64)v101,
                        0LL,
                        (__int64)&v113,
                        (__int64)&v99[4],
                        0LL);
                v26 = (LOBYTE(v99[5]) ^ (32 * v25)) & 0x20 ^ LOBYTE(v99[5]);
                LOBYTE(v99[5]) = v26;
                if ( *(_DWORD *)(a1 + 20) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  if ( *(_QWORD *)(a1 + 32) )
                    NtfsReleaseSharedResources(a1, v73, v74);
                  NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v102 + 48));
                  v26 = v99[5];
                }
                if ( v16 && *(_QWORD *)(v99[1] + 288) != *(_QWORD *)(*v105 + 288) )
                {
                  if ( (v26 & 0x20) == 0
                    || (v110 = v99[5],
                        BYTE1(v110) = BYTE1(v99[5]) | 0x20,
                        NtfsCheckLinkForRename(
                          v99[1],
                          v24,
                          v113 + 16,
                          *(_QWORD *)v113,
                          (__int64)&Name,
                          *(_DWORD *)(a6 + 4) & 1,
                          (__int64)&v110),
                        (v110 & 0x2000) == 0)
                    || (v110 & 0x200) != 0
                    || (v11 & 1) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 991130LL);
                    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991130LL);
                  }
                  v8 = -1073741771;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_185;
                  v70 = 991118LL;
                  goto LABEL_284;
                }
                v8 = TxfCheckTargetForRename(a1, &Name, v17);
                *(_DWORD *)&v96[4] = v8;
                if ( v8 )
                  goto LABEL_285;
                if ( v16 )
                {
                  v57 = *v105;
                  v58 = *(_DWORD *)(*v105 + 8);
                  if ( v58 != 5 && *(_DWORD *)(*(_QWORD *)(v57 + 288) + 88LL) != v58 )
                  {
                    v60 = *(_QWORD *)(v57 + 304);
                    if ( !v60 || *(_QWORD *)(v60 + 24) != v16 && (v66 = TxfSearchNoRenameList(v16)) == 0 )
                    {
                      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
                      if ( P )
                      {
                        ExFreePoolWithTag(P, 0);
                        P = 0LL;
                      }
                      v101[0] = 0;
                      v113 = 0LL;
                      if ( v99[4] )
                      {
                        CcUnpinData((PVOID)v99[4]);
                        v99[4] = 0LL;
                      }
                      LOBYTE(v75) = *(_BYTE *)(a6 + 4) & 1;
                      v76 = NtfsLookupEntry(
                              a1,
                              v17,
                              v75,
                              (unsigned int)&Name,
                              (__int64)&P,
                              (__int64)v101,
                              0LL,
                              (__int64)&v113,
                              (__int64)&v99[4],
                              0LL);
                      LOBYTE(v99[5]) ^= (LOBYTE(v99[5]) ^ (32 * v76)) & 0x20;
                      if ( *(_DWORD *)(a1 + 20) )
                      {
                        NtfsCheckpointCurrentTransaction(a1);
                        if ( *(_QWORD *)(a1 + 32) )
                          NtfsReleaseSharedResources(a1, v77, v78);
                        NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v102 + 48));
                      }
                    }
                  }
                }
                v27 = v104;
                if ( (*(_BYTE *)(*(_QWORD *)(v104 + 208) + 65LL) & 3) == 2 )
                {
                  memset(v142, 0, 0x58uLL);
                  NtfsLookupPrimaryLink(a1, v99[1], (__int64)v142);
                  v79 = (unsigned __int8 *)Src;
                  PoolWithTag = ExAllocatePoolWithTag(
                                  (POOL_TYPE)17,
                                  2LL * *((unsigned __int8 *)Src + 64) + 66,
                                  0x4646744Eu);
                  memmove(PoolWithTag, v79, 2LL * v79[64] + 66);
                  NtfsCleanupAttributeContext(v80, v142);
                  v27 = v104;
                }
                if ( (v99[5] & 0x20) != 0 )
                {
                  BYTE1(v99[5]) |= 0x20u;
                  v47 = v113 + 16;
                  NtfsCheckLinkForRename(
                    v99[1],
                    v27,
                    v113 + 16,
                    *(_QWORD *)v113,
                    (__int64)&Name,
                    *(_DWORD *)(a6 + 4) & 1,
                    (__int64)&v99[5]);
                  v96[0] = *(_BYTE *)(v47 + 65);
                  v97 = v96[0];
                  if ( (v99[5] & 0x2000) != 0 )
                  {
                    if ( (v99[5] & 0x200) == 0 && (v11 & 1) == 0 )
                    {
                      v8 = -1073741771;
                      if ( NtfsStatusDebugFlags )
                      {
                        v70 = 991332LL;
                        goto LABEL_284;
                      }
                      goto LABEL_185;
                    }
                    v48 = *(unsigned __int16 *)(v17 + 632) + 2 * (*(unsigned __int8 *)(v47 + 64) + 1);
                    v119 = v48;
                    if ( v48 > 0xFFFE )
                    {
                      v8 = -1073741562;
                      if ( NtfsStatusDebugFlags )
                      {
                        v70 = 991376LL;
                        goto LABEL_284;
                      }
                      goto LABEL_185;
                    }
                    v127[1] = v48;
                    v49 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v48, 0x4646744Eu);
                    v128 = v49;
                    memmove(v49, *(const void **)(v17 + 640), *(unsigned __int16 *)(v17 + 632));
                    v50 = &v49[*(unsigned __int16 *)(v17 + 632)];
                    v130 = v50;
                    if ( v17 != *(_QWORD *)(v102 + 32) )
                    {
                      *(_WORD *)v50 = 92;
                      v50 += 2;
                      v130 = v50;
                    }
                    v51 = v113 + 16;
                    memmove(v50, (const void *)(v113 + 82), 2LL * *(unsigned __int8 *)(v113 + 80));
                    Buf2 = v50;
                    LOWORD(v116) = 2 * *(unsigned __int8 *)(v51 + 64);
                    WORD1(v116) = v116;
                    v127[0] = v116 + (_WORD)v50 - (_WORD)v128;
                    if ( (v99[5] & 0x200) != 0 )
                    {
                      v99[2] = v99[1];
                      if ( v111 )
                      {
                        v100 = 1;
                        v28 = 14;
                        v118 = 14;
                        v81 = 14;
                        if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                          v81 = 15;
                        v118 = v81;
                        Lcb = NtfsCreateLcb(a1, v17, v99[1], (const void **)&v116, *(_BYTE *)(v51 + 65), (__int64)&v100);
                        v141 = Lcb;
                        v83 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                        *(_DWORD *)&v96[4] = v83;
                        if ( v83 < 0 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, *(unsigned __int32 *)&v96[4], 991485LL);
                          ExRaiseStatus(*(NTSTATUS *)&v96[4]);
                        }
                        if ( (v99[5] & 0x800) != 0 )
                        {
                          TxfDeleteFile(a1, v99[1], (__int64)&v99[5] + 6, 0LL, 0LL);
                        }
                        else
                        {
                          v108 = (__int64)&v144;
                          v144.Buffer = (PWCH)&v146;
                          v145[1] = (char *)v147 + 8;
                          *(_DWORD *)&v144.Length = 1572864;
                          LODWORD(v145[0]) = 3407872;
                          v98 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL);
                          TxfRemoveLink(a1, v99[1], 0LL);
                        }
LABEL_42:
                        if ( v99[4] )
                        {
                          CcUnpinData((PVOID)v99[4]);
                          v99[4] = 0LL;
                        }
                        if ( (v99[5] & 0x1000) != 0 )
                        {
                          if ( (v99[5] & 0x800) != 0 )
                          {
                            v149 = 0;
                            if ( v111 )
                            {
                              v132 = 14;
                              if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                                v28 = 15;
                              v132 = v28;
                              if ( (v99[5] & 0x4000) != 0 )
                              {
                                v108 = (__int64)ShortName;
                                v32 = v104;
                                v98 = *(_BYTE *)(*(_QWORD *)(v104 + 208) + 65LL);
                                TxfRemoveLink(a1, v99[1], 0LL);
                                v29 = v102;
                                v30 = v109;
                              }
                              else
                              {
                                v29 = v102;
                                v30 = v109;
                                if ( *(int *)(v102 + 4) < 0 || (v84 = Data, (*(_DWORD *)(v109 + 80) & 0x20000) != 0) )
                                  v84 = 0LL;
                                v32 = v104;
                                TxfDeleteFile(a1, v99[1], (__int64)&v99[5] + 6, (__int64)ShortName, (__int64)v84);
                              }
                            }
                            else
                            {
                              v29 = v102;
                              v30 = v109;
                              if ( *(int *)(v102 + 4) < 0 || (v31 = Data, (*(_DWORD *)(v109 + 80) & 0x20000) != 0) )
                                v31 = 0LL;
                              v32 = v104;
                              NtfsRemoveLink(a1, v99[1], v99[3], (__int64)ShortName, (__int64)v31);
                              ++WORD2(v99[5]);
                            }
                            if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                              && (*(_DWORD *)(v99[1] + 160) & 0x10000000) == 0
                              && *(int *)(v29 + 4) >= 0
                              && (*(_DWORD *)(v30 + 80) & 0x20000) == 0 )
                            {
                              v33 = *(_BYTE *)(*(_QWORD *)(v32 + 208) + 65LL);
                              Data[0] = *(_QWORD *)(v99[1] + 112);
                              KeyByShortName = (v33 & 2) != 0;
                              FsRtlAddToTunnelCache(
                                (TUNNEL *)(v29 + 4720),
                                *(_QWORD *)(*(_QWORD *)(v99[3] + 168) + 8LL),
                                ShortName,
                                &ShortName[1],
                                KeyByShortName,
                                0x50u,
                                Data);
                            }
                          }
                          else
                          {
                            v30 = v109;
                          }
                          if ( (v99[5] & 0x100) != 0 )
                          {
                            v134 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                            memmove(v134, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                            v133[0] = *(_WORD *)(a6 + 16);
                            v133[1] = v133[0];
                            v112 = *(_WORD *)(a6 + 32);
                          }
                        }
                        else
                        {
                          v30 = v109;
                        }
                        if ( (v99[5] & 0x4000) != 0 )
                        {
                          v34 = v105;
                          NtfsCheckIndexForAddOrDelete(
                            a1,
                            (_DWORD)Irp,
                            *v105,
                            (*(_DWORD *)(v99[1] + 160) & 0x10000000) != 0 ? 4 : 2,
                            a6);
                          if ( (*(_DWORD *)(v99[1] + 160) & 0x10000000) == 0 )
                          {
                            v35 = v102;
                            if ( *(int *)(v102 + 4) >= 0 && (*(_DWORD *)(v30 + 80) & 0x20000) == 0 )
                            {
                              if ( (UNICODE_STRING *)v108 == ShortName )
                              {
                                v144 = ShortName[0];
                                *(UNICODE_STRING *)v145 = ShortName[1];
                                v146 = ShortName[2];
                                v147[0] = ShortName[3];
                                v147[1] = ShortName[4];
                                v147[2] = ShortName[5];
                                v147[3] = ShortName[6];
                                v61 = (UNICODE_STRING *)((char *)v147 + 8);
                                v62 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                                if ( v62 != (UNICODE_STRING *)&ShortName[3].Buffer )
                                  v61 = v62;
                                v145[1] = v61;
                                v63 = &v146;
                                v64 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                                if ( v64 != &ShortName[2] )
                                  v63 = v64;
                                v144.Buffer = (PWCH)v63;
                                v108 = (__int64)&v144;
                              }
                              else if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                              {
                                ExFreePoolWithTag(ShortName[1].Buffer, 0);
                              }
                              ShortName[0].Buffer = (PWCH)&ShortName[2];
                              ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
                              *(_DWORD *)&ShortName[1].Length = 3407872;
                              *(_DWORD *)&ShortName[0].Length = 1572864;
                              DataLength = 80;
                              if ( FsRtlFindInTunnelCache(
                                     (TUNNEL *)(v35 + 4720),
                                     *(_QWORD *)(*v34 + 8),
                                     &Name,
                                     ShortName,
                                     &ShortName[1],
                                     &DataLength,
                                     Data) )
                              {
                                LOBYTE(v99[5]) |= 0x40u;
                                if ( (v99[5] & 1) == 0 )
                                {
                                  if ( v149 )
                                  {
                                    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v35 + 160), 0);
                                    LOBYTE(v99[5]) |= 1u;
                                  }
                                }
                              }
                            }
                          }
                          if ( v111 )
                          {
                            LODWORD(v137[0]) = 1572864;
                            v137[1] = (__int64)&v151;
                          }
                          v36 = KeyByShortName;
                          if ( (v99[5] & 0x40) == 0 )
                            v36 = 0;
                          v37 = (unsigned __int8 *)P;
                          NtfsAddLink(
                            a1,
                            (v99[5] & 0x40000) != 0,
                            v36,
                            v17,
                            v99[1],
                            (__int64)P,
                            0LL,
                            v96,
                            0LL,
                            (unsigned __int64)v137 & -(__int64)(v111 != 0),
                            (_WORD *)((unsigned __int64)ShortName & -(__int64)((v99[5] & 0x40) != 0)),
                            0LL);
                          v38 = v99[5];
                          if ( (v99[5] & 0x20) != 0 )
                          {
                            v52 = BYTE1(v99[5]);
                            if ( (v99[5] & 0x200) != 0
                              && (v99[5] & 0x400) != 0
                              && (v99[5] & 0x40) != 0
                              && (*(_BYTE *)(*(_QWORD *)(v104 + 208) + 65LL) & 3) != 0
                              && (v97 & 3) == 0
                              && v96[0] == 2
                              && ShortName[0].Length == (_WORD)v116
                              && memcmp(ShortName[0].Buffer, Buf2, ShortName[0].Length) )
                            {
                              BYTE1(v99[5]) = v52 & 0xFB;
                            }
                          }
                          if ( v111 )
                          {
                            v65 = *(_DWORD *)(a6 + 4) & 1;
                            if ( v108 )
                              TxfAddLinkForRename(a1, v98, v96[0], v108, (__int64)ShortName, (__int64)v137, v65, v99[1]);
                            else
                              TxfAddHardLink(a1, (__int64)ShortName, (__int64)v137, v65, v99[1]);
                            v38 = v99[5];
                          }
                          if ( (v38 & 0x40) != 0 )
                          {
                            NtfsSetTunneledData(a1, v99[1], Data);
                            *(_DWORD *)(v99[1] + 168) |= 0x40u;
                            *(_DWORD *)(v99[1] + 4) |= 0x10u;
                            if ( v96[0] == 2 )
                              memmove(Name.Buffer, ShortName[0].Buffer, Name.Length);
                          }
                          v37[65] = v96[0];
                          if ( v99[3] != v17 )
                            NtfsUpdateFcb(*v105, -1610612720);
                          if ( (v99[5] & 0x100) != 0 && !v124 )
                          {
                            v85 = Name.Length + *(unsigned __int16 *)(a6 + 32);
                            v119 = v85;
                            if ( v85 > 0xFFFE )
                            {
                              v8 = -1073741562;
                              if ( NtfsStatusDebugFlags )
                              {
                                v70 = 991934LL;
                                goto LABEL_284;
                              }
                              goto LABEL_185;
                            }
                            v123 = v85;
                            v86 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v85, 0x4646744Eu);
                            v126 = v86;
                            memmove(v86, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
                            memmove(&v86[*(unsigned __int16 *)(a6 + 32)], Name.Buffer, Name.Length);
                            v124 = v86;
                            v122 = v85;
                          }
                          --WORD2(v99[5]);
                        }
                        else
                        {
                          v37 = (unsigned __int8 *)P;
                        }
                        if ( (v99[5] & 0x200) != 0 )
                        {
                          if ( (v99[5] & 0x2000) != 0 )
                            BYTE1(v99[5]) |= 0x80u;
                          else
                            BYTE2(v99[5]) |= 1u;
                        }
                        if ( (*(_DWORD *)(v99[1] + 160) & 0x10000000) != 0 && (v99[5] & 0x4000) != 0 )
                          NtfsUpdateNormalizedName(a1, v17, v115, v37, 1);
                        v39 = 0;
                        if ( v136 && (*(_DWORD *)(v136 + 4) & 8) != 0 )
                        {
                          v87 = *(unsigned __int16 *)(v17 + 632);
                          v88 = v87 + Name.Length + 2;
                          v119 = v88;
                          if ( v88 > 0xFFFE )
                          {
                            v8 = -1073741562;
                            if ( NtfsStatusDebugFlags )
                            {
                              v70 = 992020LL;
                              goto LABEL_284;
                            }
                            goto LABEL_185;
                          }
                          v122 = v87 + Name.Length + 2;
                          v123 = v122;
                          v89 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v122, 0x4646744Eu);
                          v124 = v89;
                          v126 = v89;
                          memmove(v89, *(const void **)(v17 + 640), *(unsigned __int16 *)(v17 + 632));
                          v90 = *(unsigned __int16 *)(v17 + 632);
                          v91 = &v89[v90];
                          v130 = &v89[v90];
                          if ( (_WORD)v90 == 2 )
                          {
                            v122 = v88 - 2;
                          }
                          else
                          {
                            *(_WORD *)v91 = 92;
                            v91 += 2;
                            v130 = v91;
                          }
                          memmove(v91, Name.Buffer, Name.Length);
                          v39 = 0;
                        }
                        v40 = (__int64)v37;
                        v41 = v37[65] & 3;
                        if ( (v99[5] & 0x20000) != 0 )
                        {
                          if ( v41 == 2 )
                            v40 = 0LL;
                          NtfsMoveLinkToNewDir(
                            a1,
                            v17,
                            v99[1],
                            v104,
                            v99[5],
                            (__int64)&v116,
                            v97,
                            (__int64)PoolWithTag,
                            v40);
                          FsRtlCheckOplockEx((POPLOCK)(v17 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                        }
                        else
                        {
                          if ( v41 == 2 )
                            v40 = 0LL;
                          NtfsRenameLinkInDir(
                            a1,
                            v99[3],
                            v99[1],
                            v104,
                            (const void **)&Name,
                            v96[0],
                            v99[5],
                            (const void **)&v116,
                            v97,
                            (__int64)PoolWithTag,
                            v40);
                        }
                        FsRtlCheckOplockEx((POPLOCK)(v99[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                        *(_DWORD *)(a1 + 8) |= 0x2000000u;
                        v42 = 0x10000000;
                        if ( (*(_DWORD *)(v99[1] + 160) & 0x10000000) != 0 && (v99[5] & 0x4000) != 0 )
                        {
                          NtfsUpdateNormalizedName(a1, v17, v115, v37, 0);
                          v42 = 0x10000000;
                        }
                        if ( (v99[5] & 0x1000) != 0 )
                          NtfsUpdateFcb(*(_QWORD *)(v99[3] + 168), -1610612720);
                        _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
                        if ( (*(_DWORD *)(v99[1] + 160) & v42) == 0 )
                          _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
                        v43 = BYTE1(v99[5]);
                        if ( (v99[5] & 0x100) == 0 )
                        {
LABEL_110:
                          *(_WORD *)(v99[1] + 174) -= WORD2(v99[5]);
                          *(_WORD *)(v99[1] + 172) -= WORD2(v99[5]);
                          v8 = *(_DWORD *)&v96[4];
LABEL_285:
                          NtfsRenameCleanup(v99);
                          if ( PoolWithTag )
                            ExFreePoolWithTag(PoolWithTag, 0);
                          if ( v126 )
                            ExFreePoolWithTag(v126, 0);
                          if ( v128 )
                            ExFreePoolWithTag(v128, 0);
                          if ( v134 )
                            ExFreePoolWithTag(v134, 0);
                          if ( P )
                            ExFreePoolWithTag(P, 0);
                          if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                            ExFreePoolWithTag(ShortName[1].Buffer, 0);
                          if ( (UNICODE_STRING *)v108 == &v144 && v145[1] != (char *)v147 + 8 )
                            ExFreePoolWithTag(v145[1], 0);
                          v92 = v99[5];
                          if ( SLOBYTE(v99[5]) < 0 )
                          {
                            v94 = (struct _ERESOURCE *)v102;
                            ExAcquireResourceSharedLite((PERESOURCE)(v102 + 624), 1u);
                            _InterlockedDecrement((volatile signed __int32 *)(v99[2] + 28));
                            ExReleaseResourceLite(v94 + 6);
                            v8 = *(_DWORD *)&v96[4];
                            v92 = v99[5];
                          }
                          if ( v8 != 259 && (v92 & 8) != 0 )
                            NtfsTeardownStructures(a1, v99[2], 0LL, 0, 0LL);
                          return v8;
                        }
                        v120 = 0;
                        if ( v128 && (v99[5] & 0x2000) != 0 && (v99[5] & 0x80000) == 0 )
                        {
                          v44 = v105;
                          if ( (v99[5] & 0x400) == 0 )
                          {
                            v45 = v102;
                            NtfsReportDirNotify(
                              a1,
                              v125,
                              v102,
                              (unsigned int)v127,
                              v127[0] - (unsigned __int16)v116,
                              0LL,
                              ((v42 & *(_DWORD *)(v99[2] + 160)) != 0) + 1,
                              2,
                              *v105);
                            v43 = BYTE1(v99[5]);
                            v42 = 0x10000000;
LABEL_99:
                            if ( (v43 & 0x10) != 0 )
                            {
                              if ( (v99[5] & 0x20000) != 0 || (v43 & 0x40) == 0 || (v43 & 0x20) != 0 && (v43 & 4) != 0 )
                                v46 = 2;
                              else
                                v46 = 4;
                              NtfsReportDirNotify(
                                a1,
                                v99[3],
                                v45,
                                (unsigned int)v133,
                                v112,
                                0LL,
                                ((v42 & *(_DWORD *)(v99[1] + 160)) != 0) + 1,
                                v46,
                                *(_QWORD *)(v99[3] + 168));
                              v43 = BYTE1(v99[5]);
                            }
                            if ( (v99[5] & 0x20) != 0
                              && ((v99[5] & 0x80000) == 0 || (v43 & 4) != 0)
                              && ((v43 & 0x20) == 0 || (v43 & 4) != 0) )
                            {
                              if ( (v43 & 0x20) == 0 || (v43 & 2) != 0 )
                              {
LABEL_108:
                                if ( v39 )
                                  NtfsReportDirNotify(
                                    a1,
                                    v125,
                                    v45,
                                    (unsigned int)&v122,
                                    v122 - Name.Length,
                                    0LL,
                                    v39,
                                    v106,
                                    *v44);
                                goto LABEL_110;
                              }
                              v39 = 508;
                              v106 = 3;
                            }
                            else
                            {
                              v39 = ((*(_DWORD *)(v99[1] + 160) & 0x10000000) != 0) + 1;
                              v106 = (2 * (~BYTE2(v99[5]) & 2)) | 1;
                            }
                            v120 = v39;
                            goto LABEL_108;
                          }
                        }
                        else
                        {
                          v44 = v105;
                        }
                        v45 = v102;
                        goto LABEL_99;
                      }
                      NtfsRemoveLink(a1, v99[1], v17, 0LL, 0LL);
                      ++WORD2(v99[5]);
                    }
                    else
                    {
                      v8 = NtfsRemoveSupersededTarget(a1, v51, v99[1], Irp, a6, v106 != 0, (__int64)&v116, (__int64)v99);
                      *(_DWORD *)&v96[4] = v8;
                      if ( v8 )
                        goto LABEL_285;
                    }
                  }
                }
                v28 = 14;
                goto LABEL_42;
              }
              NtfsSnapshotScb(a1, v17);
            }
            v22 = 0;
            goto LABEL_140;
          }
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v95 = 990621LL;
LABEL_322:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v95);
          }
        }
        return v8;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 990604LL);
  return 3221225485LL;
}
