/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00F1CB8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0020A64 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsLookupPrimaryLink @ 0x1C00EEB58 (NtfsLookupPrimaryLink.c)
 *     NtfsProcessTreeForRename @ 0x1C00EF470 (NtfsProcessTreeForRename.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckLinkForRename @ 0x1C00EFF2C (NtfsCheckLinkForRename.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsSetTunneledData @ 0x1C00F1074 (NtfsSetTunneledData.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 *     NtfsRenameCleanup @ 0x1C00F3DE8 (NtfsRenameCleanup.c)
 *     NtfsIsFileNameValid @ 0x1C00F3E78 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00F3F4C (NtfsFindTargetElements.c)
 *     TxfCheckTargetForRename @ 0x1C00F4044 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00F41DC (NtfsLookupEntry.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F4324 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C0137914 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0139D18 (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C0139D80 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckIfScbChild @ 0x1C01949F4 (NtfsCheckIfScbChild.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C01C72D8 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01CF0F4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, void *a4, __int64 a5, __int64 a6)
{
  unsigned __int32 v7; // edi
  __int64 v8; // r12
  char v9; // r10
  __int64 v10; // r8
  __int64 v11; // r14
  char v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  char IsFileNameValid; // al
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // edx
  char v22; // al
  char v23; // dl
  int v24; // ebx
  __int64 v25; // r12
  __int64 *v26; // rax
  __int64 v27; // rbx
  char v28; // r8
  __int64 *v29; // r12
  __int64 v30; // rbx
  __int64 v31; // r12
  char v32; // cl
  PVOID v33; // rcx
  char v34; // al
  int v35; // r10d
  int v36; // ebx
  __int64 v37; // r13
  int v38; // r9d
  __int64 *v39; // rdi
  char v40; // al
  __int64 v41; // rcx
  __int64 *v42; // rbx
  char *v43; // r12
  char *v44; // rbx
  __int64 *v45; // r12
  char v46; // bl
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rdx
  int v50; // ecx
  __int64 v51; // rdx
  UNICODE_STRING *v52; // rdx
  UNICODE_STRING *v53; // xmm1_8
  UNICODE_STRING *v54; // rdx
  UNICODE_STRING *v55; // xmm0_8
  char v56; // al
  char v57; // al
  int v58; // eax
  CLFS_LSN *v59; // rax
  CLFS_LSN v60; // rdx
  int v61; // r8d
  int v62; // eax
  __int64 v63; // rcx
  char v64; // al
  int v65; // r8d
  char v66; // al
  unsigned __int8 *v67; // rbx
  __int64 v68; // rcx
  int v69; // r8d
  __int64 Lcb; // r12
  __int64 *v71; // rax
  unsigned int v72; // r12d
  char *v73; // rbx
  __int16 v74; // r12
  char *v75; // rbx
  __int64 v76; // rcx
  char *v77; // r9
  char v78; // al
  struct _FAST_MUTEX *v80; // rbx
  __int64 v81; // rcx
  int v82; // r8d
  char v83[8]; // [rsp+B8h] [rbp-368h] BYREF
  char v84; // [rsp+C0h] [rbp-360h]
  char v85; // [rsp+C1h] [rbp-35Fh]
  __int64 v86[6]; // [rsp+C8h] [rbp-358h] BYREF
  char v87; // [rsp+F8h] [rbp-328h] BYREF
  _WORD v88[2]; // [rsp+FCh] [rbp-324h] BYREF
  PVOID P; // [rsp+100h] [rbp-320h] BYREF
  __int64 v90; // [rsp+108h] [rbp-318h]
  UNICODE_STRING Name; // [rsp+110h] [rbp-310h] BYREF
  int v92; // [rsp+120h] [rbp-300h]
  __int64 *v93; // [rsp+128h] [rbp-2F8h]
  int v94; // [rsp+130h] [rbp-2F0h] BYREF
  __int64 v95; // [rsp+138h] [rbp-2E8h]
  unsigned __int16 v96; // [rsp+140h] [rbp-2E0h]
  __int64 v97[2]; // [rsp+148h] [rbp-2D8h] BYREF
  __int64 v98; // [rsp+158h] [rbp-2C8h]
  __int64 *v99; // [rsp+160h] [rbp-2C0h] BYREF
  __int64 v100; // [rsp+168h] [rbp-2B8h]
  __int64 v101; // [rsp+170h] [rbp-2B0h]
  PIRP Irp; // [rsp+178h] [rbp-2A8h]
  __int64 v103; // [rsp+180h] [rbp-2A0h]
  int v104; // [rsp+188h] [rbp-298h]
  PVOID PoolWithTag; // [rsp+190h] [rbp-290h]
  __m128i v106; // [rsp+198h] [rbp-288h] BYREF
  int v107; // [rsp+1A8h] [rbp-278h]
  unsigned __int16 v108[4]; // [rsp+1B0h] [rbp-270h] BYREF
  PVOID v109; // [rsp+1B8h] [rbp-268h]
  PVOID v110; // [rsp+1C0h] [rbp-260h]
  int v111; // [rsp+1C8h] [rbp-258h]
  ULONG DataLength; // [rsp+1CCh] [rbp-254h] BYREF
  CLFS_LSN plsn; // [rsp+1D0h] [rbp-250h] BYREF
  char *v114; // [rsp+1D8h] [rbp-248h]
  unsigned __int16 v115[4]; // [rsp+1E0h] [rbp-240h] BYREF
  PVOID v116; // [rsp+1E8h] [rbp-238h]
  __int64 v117; // [rsp+1F0h] [rbp-230h]
  __int64 v118; // [rsp+1F8h] [rbp-228h]
  __int64 v119; // [rsp+200h] [rbp-220h] BYREF
  __int64 v120; // [rsp+208h] [rbp-218h] BYREF
  __int64 v121[3]; // [rsp+210h] [rbp-210h] BYREF
  void *Src[2]; // [rsp+228h] [rbp-1F8h] BYREF
  __int64 v123[12]; // [rsp+238h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+298h] [rbp-188h] BYREF
  UNICODE_STRING v125; // [rsp+308h] [rbp-118h] BYREF
  PVOID v126[2]; // [rsp+318h] [rbp-108h]
  UNICODE_STRING v127; // [rsp+328h] [rbp-F8h] BYREF
  _OWORD v128[4]; // [rsp+338h] [rbp-E8h] BYREF
  __int64 Data[9]; // [rsp+378h] [rbp-A8h] BYREF
  char v130; // [rsp+3C0h] [rbp-60h]
  bool KeyByShortName; // [rsp+3C1h] [rbp-5Fh]
  char v132; // [rsp+3C8h] [rbp-58h] BYREF

  v90 = (__int64)a4;
  Irp = a3;
  v103 = a2;
  v121[2] = a1;
  Src[1] = a4;
  v101 = a5;
  v7 = 0;
  *(_DWORD *)&v83[4] = 0;
  v117 = *((_QWORD *)a3 + 23);
  v8 = *(_QWORD *)(a6 + 72);
  v100 = v8;
  v110 = 0LL;
  P = 0LL;
  v88[0] = 0;
  PoolWithTag = 0LL;
  memset(v97, 0, sizeof(v97));
  v84 = 10;
  memset(ShortName, 0, sizeof(ShortName));
  v95 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  memset(v86, 0, sizeof(v86));
  v86[0] = a1;
  v9 = BYTE1(v86[5]) | 0x58;
  BYTE1(v86[5]) |= 0x58u;
  v10 = *(_QWORD *)(a5 + 168);
  v86[1] = v10;
  v11 = *(_QWORD *)(v117 + 24);
  v12 = 0;
  if ( !v11 )
  {
    v81 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
    if ( *(_DWORD *)(v81 + 16) >= 2u && *(_WORD *)(v81 + 20) == 58 )
    {
      Name.Buffer = (PWCH)(v81 + 20);
      Name.Length = *(_WORD *)(v81 + 16);
      Name.MaximumLength = Name.Length;
      return NtfsStreamRename(a1, a6, *(_BYTE *)v81, (__int64)&Name);
    }
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 990139);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 4LL) & 0x20) != 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v82 = 990148;
      goto LABEL_304;
    }
    return v7;
  }
  if ( *(int *)(v10 + 160) < 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v82 = 990156;
LABEL_304:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v82);
      return v7;
    }
    return v7;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
    v86[3] = *(_QWORD *)(v8 + 24);
    ShortName[0].Buffer = (PWCH)&ShortName[2];
    ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
    *(_DWORD *)&ShortName[0].Length = 1572864;
    *(_DWORD *)&ShortName[1].Length = 3407872;
    v13 = *(_QWORD *)(a1 + 360);
    v98 = v13;
    v118 = v13;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
      BYTE1(v86[5]) = v9 | 1;
    v109 = 0LL;
    v116 = 0LL;
    if ( (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
    {
      v48 = *(_QWORD *)(v10 + 296);
      if ( v48 )
      {
        v58 = *(_DWORD *)(v48 + 128);
        if ( v58 )
        {
          if ( !v13 || v58 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v13) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103369, 990220);
            ExRaiseStatus(-1072103369);
          }
        }
      }
      v7 = NtfsProcessTreeForRename((PVOID)a1, Irp, v101, v12, &plsn);
      *(_DWORD *)&v83[4] = v7;
      if ( v7 )
        goto LABEL_275;
      if ( v13 )
      {
        _InterlockedOr((volatile signed __int32 *)(v13 + 16), 0x10000u);
        v7 = *(_DWORD *)&v83[4];
        v13 = v118;
        v98 = v118;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v59 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
        v59[2].offset.idxRecord |= 0x8000u;
        v59[5] = plsn;
        v60 = *(CLFS_LSN *)(v86[1] + 280);
        v59[4] = v60;
        _InterlockedIncrement((volatile signed __int32 *)(v60.ullOffset + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v59[4].ullOffset + 48));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 990278);
        ExRaiseStatus(-1073741608);
      }
    }
    NtfsFindTargetElements(a1, v11, v86[3], (unsigned int)&v120, (__int64)&v119, (__int64)&v106, (__int64)&Name);
    if ( Name.Length > 0x1FEu || (IsFileNameValid = NtfsIsFileNameValid(&Name, 0LL), v15 = 0LL, !IsFileNameValid) )
    {
      v7 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v61 = 990304;
        goto LABEL_274;
      }
      goto LABEL_181;
    }
    v17 = v120;
    v93 = (__int64 *)(v120 + 168);
    v18 = *(_QWORD *)(v120 + 168);
    if ( (*(_DWORD *)(v18 + 4) & 0x100) != 0 && v120 != *(_QWORD *)(v90 + 32) )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v61 = 990315;
LABEL_274:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v61);
        goto LABEL_181;
      }
      goto LABEL_181;
    }
    if ( *(int *)(v18 + 160) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      v14 = 4LL;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v18 + 280) + 132LL), 4, 4)
        || (v62 = TxfConvertMungedNameToTxfFileId(0LL, &Name, 0LL), v15 = 0LL, v62 < 0) )
      {
        v7 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v61 = 990339;
          goto LABEL_274;
        }
LABEL_181:
        *(_DWORD *)&v83[4] = v7;
        goto LABEL_275;
      }
      v7 = *(_DWORD *)&v83[4];
      v13 = v118;
      v98 = v118;
      v17 = v120;
    }
    v19 = v86[3];
    if ( *(_QWORD *)(*(_QWORD *)(v86[3] + 168) + 104LL) )
    {
      NtfsAcquirePagingResourceExclusive(v18, *(_QWORD *)(v86[3] + 168), 1u);
      LOBYTE(v86[5]) |= 4u;
      v19 = v86[3];
    }
    NtfsAcquireExclusiveScbEx(a1, v19, 0);
    if ( (v86[5] & 4) == 0 )
    {
      v20 = *(_QWORD *)(v86[3] + 168);
      if ( *(_QWORD *)(v20 + 104) )
      {
        NtfsReleaseFcb(a1, v20);
        NtfsAcquirePagingResourceExclusive(v63, *(_QWORD *)(v86[3] + 168), 1u);
        LOBYTE(v86[5]) |= 4u;
        NtfsAcquireExclusiveScbEx(a1, v86[3], 0);
      }
    }
    if ( !*(_WORD *)(v86[3] + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v86[3] + 168),
        v86[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v86[3] + 632));
    if ( v13 )
    {
      if ( (v86[5] & 0x1000) != 0 )
      {
        v7 = TxfPrepareFileForPotentialTxLinkDelete(a1);
        *(_DWORD *)&v83[4] = v7;
        v15 = 0LL;
        if ( v7 )
          goto LABEL_275;
      }
    }
    if ( (*(_DWORD *)(v86[1] + 160) & 0x10000000) != 0 && !*(_WORD *)(v101 + 632) )
      NtfsUpdateNormalizedName(a1, v86[3], v101, 0LL, 0);
    if ( v17 == v86[3] )
    {
      if ( Name.Length == *(_WORD *)(v8 + 104) )
      {
        v47 = memcmp(Name.Buffer, *(const void **)(v8 + 112), Name.Length);
        v15 = 0LL;
        if ( !v47 )
          goto LABEL_275;
      }
      else
      {
        LODWORD(v15) = 0;
      }
      goto LABEL_29;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v17, 0);
      v39 = v93;
    }
    else
    {
      v39 = v93;
      v40 = NtfsAcquireExclusiveFcb(a1, *v93, v17, 2);
      LODWORD(v15) = 0;
      if ( !v40 )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 990448);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990448LL);
      }
      if ( (*(_DWORD *)(v17 + 184) & 0x200) == 0 )
      {
LABEL_112:
        BYTE2(v86[5]) |= 2u;
        if ( !*(_WORD *)(v17 + 632) )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *v39, v17, 0, 0LL, 0LL, (_OWORD *)(v17 + 632));
          LODWORD(v15) = 0;
        }
        v41 = *(unsigned int *)(v119 + 4);
        if ( (v41 & 8) != 0 && (*(_DWORD *)(v86[1] + 160) & 0x10000000) != 0 )
        {
          v64 = NtfsCheckIfScbChild(v41, v101, v17);
          v15 = 0LL;
          if ( v64 )
          {
            v7 = -1073741790;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v61 = 990495;
              goto LABEL_274;
            }
            goto LABEL_181;
          }
        }
LABEL_29:
        v21 = *(_DWORD *)(a6 + 4);
        if ( (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) != 0 && (v21 & 1) != 0 )
          BYTE2(v86[5]) |= 4u;
        LOBYTE(v15) = v21 & 1;
        v22 = NtfsLookupEntry(
                a1,
                v17,
                v15,
                (unsigned int)&Name,
                (__int64)&P,
                (__int64)v88,
                0LL,
                (__int64)&v99,
                (__int64)&v86[4],
                0LL);
        v23 = (LOBYTE(v86[5]) ^ (32 * v22)) & 0x20 ^ LOBYTE(v86[5]);
        LOBYTE(v86[5]) = v23;
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_QWORD *)(a1 + 32) )
            NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v90 + 48));
          v23 = v86[5];
        }
        if ( v13 && *(_QWORD *)(v86[1] + 280) != *(_QWORD *)(*v93 + 280) )
        {
          if ( (v23 & 0x20) == 0
            || (v94 = v86[5],
                BYTE1(v94) = BYTE1(v86[5]) | 0x20,
                NtfsCheckLinkForRename(
                  v86[1],
                  v8,
                  (__int64)(v99 + 2),
                  *v99,
                  (const void **)&Name,
                  *(_DWORD *)(a6 + 4) & 1,
                  (__int64)&v94),
                (v94 & 0x2000) == 0)
            || (v94 & 0x200) != 0
            || (v15 = 0LL, *(_BYTE *)(v117 + 32)) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103368, 990665);
            NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 990665LL);
          }
          v7 = -1073741771;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_181;
          v61 = 990653;
          goto LABEL_274;
        }
        v7 = TxfCheckTargetForRename(a1, &Name, v17);
        *(_DWORD *)&v83[4] = v7;
        v15 = 0LL;
        if ( v7 )
        {
LABEL_275:
          NtfsRenameCleanup(v86, v14, v15);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( v110 )
            ExFreePoolWithTag(v110, 0);
          if ( v109 )
            ExFreePoolWithTag(v109, 0);
          if ( v116 )
            ExFreePoolWithTag(v116, 0);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
            ExFreePoolWithTag(ShortName[1].Buffer, 0);
          if ( (UNICODE_STRING *)v95 == &v125 && v126[1] != (char *)v128 + 8 )
            ExFreePoolWithTag(v126[1], 0);
          v78 = v86[5];
          if ( SLOBYTE(v86[5]) < 0 )
          {
            v80 = (struct _FAST_MUTEX *)v90;
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v90 + 616));
            --*(_DWORD *)(v86[2] + 28);
            KeReleaseGuardedMutex(v80 + 11);
            v78 = v86[5];
          }
          if ( v7 != 259 && (v78 & 0x10) != 0 )
            NtfsTeardownStructures(a1, v86[2], 0LL, 0, 0LL);
          return v7;
        }
        if ( v13 )
        {
          v49 = *v93;
          v50 = *(_DWORD *)(*v93 + 8);
          if ( v50 != 5 && *(_DWORD *)(*(_QWORD *)(v49 + 280) + 88LL) != v50 )
          {
            v51 = *(_QWORD *)(v49 + 296);
            if ( !v51 || *(_QWORD *)(v51 + 24) != v13 && (v57 = TxfSearchNoRenameList(v13)) == 0 )
            {
              TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              v88[0] = 0;
              v99 = 0LL;
              if ( v86[4] )
              {
                CcUnpinData((PVOID)v86[4]);
                v86[4] = 0LL;
              }
              LOBYTE(v65) = *(_BYTE *)(a6 + 4) & 1;
              v66 = NtfsLookupEntry(
                      a1,
                      v17,
                      v65,
                      (unsigned int)&Name,
                      (__int64)&P,
                      (__int64)v88,
                      0LL,
                      (__int64)&v99,
                      (__int64)&v86[4],
                      0LL);
              LOBYTE(v86[5]) ^= (LOBYTE(v86[5]) ^ (32 * v66)) & 0x20;
              if ( *(_DWORD *)(a1 + 20) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                if ( *(_QWORD *)(a1 + 32) )
                  NtfsReleaseSharedResources(a1);
                NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v90 + 48));
              }
            }
          }
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) == 2 )
        {
          memset(v123, 0, 0x58uLL);
          NtfsLookupPrimaryLink(a1, v86[1], v123, (__int64 *)Src);
          v67 = (unsigned __int8 *)Src[0];
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src[0] + 64) + 66, 0x4646744Eu);
          memmove(PoolWithTag, v67, 2LL * v67[64] + 66);
          NtfsCleanupAttributeContext(v68, v123);
        }
        if ( (v86[5] & 0x20) != 0 )
        {
          BYTE1(v86[5]) |= 0x20u;
          v42 = v99 + 2;
          NtfsCheckLinkForRename(
            v86[1],
            v8,
            (__int64)(v99 + 2),
            *v99,
            (const void **)&Name,
            *(_DWORD *)(a6 + 4) & 1,
            (__int64)&v86[5]);
          v83[0] = *((_BYTE *)v42 + 65);
          v84 = v83[0];
          if ( (v86[5] & 0x2000) != 0 )
          {
            if ( (v86[5] & 0x200) == 0 )
            {
              v15 = 0LL;
              if ( !*(_BYTE *)(v117 + 32) )
              {
                v7 = -1073741771;
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v61 = 990867;
                  goto LABEL_274;
                }
                goto LABEL_181;
              }
            }
            v14 = *(unsigned __int16 *)(v17 + 632) + 2 * (*((unsigned __int8 *)v42 + 64) + 1LL);
            v92 = v14;
            if ( (unsigned int)v14 > 0xFFFE )
            {
              v7 = -1073741562;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v61 = 990911;
                goto LABEL_274;
              }
              goto LABEL_181;
            }
            v108[1] = v14;
            v43 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v14, 0x4646744Eu);
            v109 = v43;
            memmove(v43, *(const void **)(v17 + 640), *(unsigned __int16 *)(v17 + 632));
            v44 = &v43[*(unsigned __int16 *)(v17 + 632)];
            v114 = v44;
            if ( v17 != *(_QWORD *)(v90 + 32) )
            {
              *(_WORD *)v44 = 92;
              v44 += 2;
              v114 = v44;
            }
            v45 = v99 + 2;
            memmove(v44, (char *)v99 + 82, 2LL * *((unsigned __int8 *)v99 + 80));
            v97[1] = (__int64)v44;
            LOWORD(v97[0]) = 2 * *((unsigned __int8 *)v45 + 64);
            WORD1(v97[0]) = v97[0];
            v108[0] = LOWORD(v97[0]) + (_WORD)v44 - (_WORD)v109;
            if ( (v86[5] & 0x200) != 0 )
            {
              v86[2] = v86[1];
              if ( v98 )
              {
                v87 = 1;
                v24 = 14;
                v104 = 14;
                v69 = 14;
                if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                  v69 = 15;
                v104 = v69;
                Lcb = NtfsCreateLcb(a1, v17, v86[1], (const void **)v97, *((_BYTE *)v45 + 65), (__int64)&v87);
                v7 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                *(_DWORD *)&v83[4] = v7;
                if ( (v7 & 0x80000000) != 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, *(NTSTATUS *)&v83[4], 991019);
                  ExRaiseStatus(*(NTSTATUS *)&v83[4]);
                }
                if ( (v86[5] & 0x800) != 0 )
                {
                  TxfDeleteFile(a1, v86[1], (__int64)&v86[5] + 6, 0LL, 0LL);
                }
                else
                {
                  v95 = (__int64)&v125;
                  v125.Buffer = (PWCH)&v127;
                  v126[1] = (char *)v128 + 8;
                  *(_DWORD *)&v125.Length = 1572864;
                  LODWORD(v126[0]) = 3407872;
                  v85 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL);
                  TxfRemoveLink(a1, v86[1], 0LL);
                }
LABEL_39:
                if ( v86[4] )
                {
                  CcUnpinData((PVOID)v86[4]);
                  v86[4] = 0LL;
                }
                if ( (v86[5] & 0x1000) != 0 )
                {
                  if ( (v86[5] & 0x800) != 0 )
                  {
                    v130 = 0;
                    if ( v98 )
                    {
                      v111 = 14;
                      if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                        v24 = 15;
                      v111 = v24;
                      if ( (v86[5] & 0x4000) != 0 )
                      {
                        v95 = (__int64)ShortName;
                        v27 = v100;
                        v85 = *(_BYTE *)(*(_QWORD *)(v100 + 208) + 65LL);
                        TxfRemoveLink(a1, v86[1], 0LL);
                        v25 = v90;
                      }
                      else
                      {
                        v25 = v90;
                        if ( *(int *)(v90 + 4) < 0 || (v71 = Data, (*(_DWORD *)(v103 + 80) & 0x20000) != 0) )
                          v71 = 0LL;
                        v27 = v100;
                        TxfDeleteFile(a1, v86[1], (__int64)&v86[5] + 6, (__int64)ShortName, (__int64)v71);
                      }
                    }
                    else
                    {
                      v25 = v90;
                      if ( *(int *)(v90 + 4) < 0 || (v26 = Data, (*(_DWORD *)(v103 + 80) & 0x20000) != 0) )
                        v26 = 0LL;
                      v27 = v100;
                      NtfsRemoveLink(a1, v86[1], (__int64)ShortName, (__int64)v26);
                      ++WORD2(v86[5]);
                    }
                    if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                      && (*(_DWORD *)(v86[1] + 160) & 0x10000000) == 0
                      && *(int *)(v25 + 4) >= 0
                      && (*(_DWORD *)(v103 + 80) & 0x20000) == 0 )
                    {
                      v28 = *(_BYTE *)(*(_QWORD *)(v27 + 208) + 65LL);
                      Data[0] = *(_QWORD *)(v86[1] + 112);
                      KeyByShortName = (v28 & 2) != 0;
                      FsRtlAddToTunnelCache(
                        (TUNNEL *)(v25 + 4664),
                        *(_QWORD *)(*(_QWORD *)(v86[3] + 168) + 8LL),
                        ShortName,
                        &ShortName[1],
                        KeyByShortName,
                        0x50u,
                        Data);
                    }
                  }
                  if ( (v86[5] & 0x100) != 0 )
                  {
                    v116 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                    memmove(v116, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                    v115[0] = *(_WORD *)(a6 + 16);
                    v115[1] = v115[0];
                    v96 = *(_WORD *)(a6 + 32);
                  }
                }
                if ( (v86[5] & 0x4000) != 0 )
                {
                  v29 = v93;
                  NtfsCheckIndexForAddOrDelete(
                    a1,
                    (_DWORD)Irp,
                    *v93,
                    (*(_DWORD *)(v86[1] + 160) & 0x10000000) != 0 ? 4 : 2,
                    a6);
                  if ( (*(_DWORD *)(v86[1] + 160) & 0x10000000) == 0 )
                  {
                    v30 = v90;
                    if ( *(int *)(v90 + 4) >= 0 && (*(_DWORD *)(v103 + 80) & 0x20000) == 0 )
                    {
                      if ( (UNICODE_STRING *)v95 == ShortName )
                      {
                        v125 = ShortName[0];
                        *(UNICODE_STRING *)v126 = ShortName[1];
                        v127 = ShortName[2];
                        v128[0] = ShortName[3];
                        v128[1] = ShortName[4];
                        v128[2] = ShortName[5];
                        v128[3] = ShortName[6];
                        v52 = (UNICODE_STRING *)((char *)v128 + 8);
                        v53 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                        if ( v53 != (UNICODE_STRING *)&ShortName[3].Buffer )
                          v52 = v53;
                        v126[1] = v52;
                        v54 = &v127;
                        v55 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                        if ( v55 != &ShortName[2] )
                          v54 = v55;
                        v125.Buffer = (PWCH)v54;
                        v95 = (__int64)&v125;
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
                             (TUNNEL *)(v30 + 4664),
                             *(_QWORD *)(*v29 + 8),
                             &Name,
                             ShortName,
                             &ShortName[1],
                             &DataLength,
                             Data) )
                      {
                        LOBYTE(v86[5]) |= 0x40u;
                        if ( (v86[5] & 2) == 0 )
                        {
                          if ( v130 )
                          {
                            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v30 + 160), 0);
                            LOBYTE(v86[5]) |= 2u;
                          }
                        }
                      }
                    }
                  }
                  v31 = v98;
                  if ( v98 )
                  {
                    LODWORD(v121[0]) = 1572864;
                    v121[1] = (__int64)&v132;
                  }
                  v32 = KeyByShortName;
                  if ( (v86[5] & 0x40) == 0 )
                    v32 = 0;
                  NtfsAddLink(
                    a1,
                    (v86[5] & 0x40000) != 0,
                    v32,
                    v17,
                    v86[1],
                    (__int64)P,
                    0LL,
                    v83,
                    0LL,
                    (unsigned __int64)v121 & -(__int64)(v98 != 0),
                    (unsigned __int64)ShortName & -(__int64)((v86[5] & 0x40) != 0),
                    0LL);
                  if ( (v86[5] & 0x20) != 0 )
                  {
                    v46 = BYTE1(v86[5]);
                    if ( (v86[5] & 0x200) != 0
                      && (v86[5] & 0x400) != 0
                      && (v86[5] & 0x40) != 0
                      && (*(_BYTE *)(*(_QWORD *)(v100 + 208) + 65LL) & 3) != 0
                      && (v84 & 3) == 0
                      && v83[0] == 2
                      && ShortName[0].Length == LOWORD(v97[0])
                      && memcmp(ShortName[0].Buffer, (const void *)v97[1], ShortName[0].Length) )
                    {
                      BYTE1(v86[5]) = v46 & 0xFB;
                    }
                  }
                  if ( v31 )
                  {
                    v56 = *(_BYTE *)(a6 + 4);
                    if ( v95 )
                      TxfAddLinkForRename(a1, v85, v83[0], v95, (__int64)ShortName, (__int64)v121, v56 & 1, v86[1]);
                    else
                      TxfAddHardLink(a1, (__int64)ShortName, (__int64)v121, v56 & 1, v86[1]);
                  }
                  if ( (v86[5] & 0x40) != 0 )
                  {
                    NtfsSetTunneledData(a1, v86[1], (__int64)Data);
                    *(_DWORD *)(v86[1] + 168) |= 0x40u;
                    *(_DWORD *)(v86[1] + 4) |= 0x10u;
                    if ( v83[0] == 2 )
                      memmove(Name.Buffer, ShortName[0].Buffer, Name.Length);
                  }
                  *((_BYTE *)P + 65) = v83[0];
                  if ( v86[3] != v17 )
                    NtfsUpdateFcb(*v93, -1610612720);
                  if ( (v86[5] & 0x100) != 0 )
                  {
                    v15 = 0LL;
                    if ( !v106.m128i_i64[1] )
                    {
                      v72 = Name.Length + *(unsigned __int16 *)(a6 + 32);
                      v92 = v72;
                      if ( v72 > 0xFFFE )
                      {
                        v7 = -1073741562;
                        if ( (_BYTE)NtfsStatusDebugFlags )
                        {
                          v61 = 991468;
                          goto LABEL_274;
                        }
                        goto LABEL_181;
                      }
                      v106.m128i_i16[1] = v72;
                      v73 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v72, 0x4646744Eu);
                      v110 = v73;
                      memmove(v73, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
                      memmove(&v73[*(unsigned __int16 *)(a6 + 32)], Name.Buffer, Name.Length);
                      v106.m128i_i64[1] = (__int64)v73;
                      v106.m128i_i16[0] = v72;
                    }
                  }
                  --WORD2(v86[5]);
                }
                if ( (v86[5] & 0x200) != 0 )
                {
                  if ( (v86[5] & 0x2000) != 0 )
                    BYTE1(v86[5]) |= 0x80u;
                  else
                    BYTE2(v86[5]) |= 1u;
                }
                if ( (*(_DWORD *)(v86[1] + 160) & 0x10000000) != 0 && (v86[5] & 0x4000) != 0 )
                  NtfsUpdateNormalizedName(a1, v17, v101, (unsigned __int8 *)P, 1);
                v15 = 0LL;
                if ( v119 && (*(_DWORD *)(v119 + 4) & 8) != 0 )
                {
                  v14 = Name.Length + 2LL + *(unsigned __int16 *)(v17 + 632);
                  v92 = v14;
                  if ( (unsigned int)v14 > 0xFFFE )
                  {
                    v7 = -1073741562;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v61 = 991554;
                      goto LABEL_274;
                    }
                    goto LABEL_181;
                  }
                  v106.m128i_i16[0] = v14;
                  v106.m128i_i16[1] = v14;
                  v74 = v14;
                  v75 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v14, 0x4646744Eu);
                  v106.m128i_i64[1] = (__int64)v75;
                  v110 = v75;
                  memmove(v75, *(const void **)(v17 + 640), *(unsigned __int16 *)(v17 + 632));
                  v76 = *(unsigned __int16 *)(v17 + 632);
                  v77 = &v75[v76];
                  v114 = &v75[v76];
                  if ( (_WORD)v76 == 2 )
                  {
                    v106.m128i_i16[0] = v74 - 2;
                  }
                  else
                  {
                    *(_WORD *)v77 = 92;
                    v77 += 2;
                    v114 = v77;
                  }
                  memmove(v77, Name.Buffer, Name.Length);
                }
                v33 = P;
                v34 = *((_BYTE *)P + 65) & 3;
                if ( (v86[5] & 0x20000) != 0 )
                {
                  if ( v34 == 2 )
                    v33 = 0LL;
                  NtfsMoveLinkToNewDir(
                    a1,
                    &v106,
                    (const void **)&Name,
                    v83[0],
                    v17,
                    v86[1],
                    v100,
                    v86[5],
                    (const void **)v97,
                    v84,
                    (__int64)PoolWithTag,
                    (__int64)v33);
                  FsRtlCheckOplockEx((POPLOCK)(v17 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                }
                else
                {
                  if ( v34 == 2 )
                    v33 = 0LL;
                  NtfsRenameLinkInDir(
                    a1,
                    v86[3],
                    v86[1],
                    v100,
                    (const void **)&Name,
                    v83[0],
                    v86[5],
                    (const void **)v97,
                    v84,
                    (__int64)PoolWithTag,
                    (__int64)v33);
                }
                FsRtlCheckOplockEx((POPLOCK)(v86[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                *(_DWORD *)(a1 + 8) |= 0x2000000u;
                v35 = 0x10000000;
                LOBYTE(v14) = BYTE1(v86[5]);
                if ( (*(_DWORD *)(v86[1] + 160) & 0x10000000) != 0 && (v86[5] & 0x4000) != 0 )
                {
                  NtfsUpdateNormalizedName(a1, v17, v101, (unsigned __int8 *)P, 0);
                  LOBYTE(v14) = BYTE1(v86[5]);
                  v35 = 0x10000000;
                }
                if ( (v14 & 0x10) != 0 )
                {
                  NtfsUpdateFcb(*(_QWORD *)(v86[3] + 168), -1610612720);
                  LOBYTE(v14) = BYTE1(v86[5]);
                }
                *(_DWORD *)(a6 + 4) |= 0x200000u;
                v15 = *(unsigned int *)(a6 + 4);
                if ( (v35 & *(_DWORD *)(v86[1] + 160)) == 0 )
                {
                  LODWORD(v15) = v15 | 0x400000;
                  *(_DWORD *)(a6 + 4) = v15;
                }
                if ( (v14 & 1) == 0 )
                  goto LABEL_101;
                v36 = 0;
                v107 = 0;
                if ( v109 && (v14 & 0x20) != 0 && (v86[5] & 0x80000) == 0 )
                {
                  v37 = v90;
                  if ( (v14 & 4) == 0 )
                  {
                    NtfsReportDirNotify(
                      a1,
                      v17,
                      v90,
                      v108,
                      v108[0] - LOWORD(v97[0]),
                      0LL,
                      ((v35 & *(_DWORD *)(v86[2] + 160)) != 0) + 1,
                      2,
                      *v93);
                    LOBYTE(v14) = BYTE1(v86[5]);
                    v35 = 0x10000000;
                  }
                }
                else
                {
                  v37 = v90;
                }
                if ( (v14 & 0x10) != 0 )
                {
                  if ( (v86[5] & 0x20000) != 0 || (v14 & 0x40) == 0 || (v14 & 0x20) != 0 && (v14 & 4) != 0 )
                    v38 = 2;
                  else
                    v38 = 4;
                  NtfsReportDirNotify(
                    a1,
                    v86[3],
                    v37,
                    v115,
                    v96,
                    0LL,
                    ((v35 & *(_DWORD *)(v86[1] + 160)) != 0) + 1,
                    v38,
                    *(_QWORD *)(v86[3] + 168));
                  LOBYTE(v14) = BYTE1(v86[5]);
                }
                if ( (v86[5] & 0x20) != 0
                  && ((v86[5] & 0x80000) == 0 || (v14 & 4) != 0)
                  && ((v14 & 0x20) == 0 || (v14 & 4) != 0) )
                {
                  v15 = 0LL;
                  if ( (v14 & 0x20) == 0 || (v14 & 2) != 0 )
                  {
LABEL_99:
                    if ( v36 )
                      NtfsReportDirNotify(
                        a1,
                        v17,
                        v37,
                        (unsigned __int16 *)&v106,
                        v106.m128i_u16[0] - Name.Length,
                        0LL,
                        v36,
                        v92,
                        *v93);
LABEL_101:
                    *(_WORD *)(v86[1] + 174) -= WORD2(v86[5]);
                    *(_WORD *)(v86[1] + 172) -= WORD2(v86[5]);
                    goto LABEL_275;
                  }
                  v36 = 508;
                  v92 = 3;
                }
                else
                {
                  v36 = ((*(_DWORD *)(v86[1] + 160) & 0x10000000) != 0) + 1;
                  v92 = (2 * (~BYTE2(v86[5]) & 2)) | 1;
                  v15 = 0LL;
                }
                v107 = v36;
                goto LABEL_99;
              }
              NtfsRemoveLink(a1, v86[1], 0LL, 0LL);
              ++WORD2(v86[5]);
            }
            else
            {
              v7 = NtfsRemoveSupersededTarget(
                     a1,
                     v98,
                     v17,
                     v99,
                     (__int64)v45,
                     v86[1],
                     Irp,
                     a6,
                     (const void **)v97,
                     (__int64)v86);
              *(_DWORD *)&v83[4] = v7;
              v15 = 0LL;
              if ( v7 )
                goto LABEL_275;
            }
          }
        }
        v24 = 14;
        goto LABEL_39;
      }
      NtfsSnapshotScb(a1, v17);
    }
    LODWORD(v15) = 0;
    goto LABEL_112;
  }
  return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
}
