/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00F36A8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0021E20 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00DEA6C (TxfGetCurrentFileInfo.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsCheckLinkForRename @ 0x1C00F0AE8 (NtfsCheckLinkForRename.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetTunneledData @ 0x1C00F2508 (NtfsSetTunneledData.c)
 *     NtfsRenameLinkInDir @ 0x1C00F25A0 (NtfsRenameLinkInDir.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     TxfCheckTargetForRename @ 0x1C00F3130 (TxfCheckTargetForRename.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F32C0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsFindTargetElements @ 0x1C00F3454 (NtfsFindTargetElements.c)
 *     NtfsIsFileNameValid @ 0x1C00F354C (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00F3620 (NtfsRenameCleanup.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsProcessTreeForRename @ 0x1C014B324 (NtfsProcessTreeForRename.c)
 *     NtfsCheckIfScbChild @ 0x1C018DF4C (NtfsCheckIfScbChild.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C01C7034 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01C7498 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C01D1640 (TxfRemoveLink.c)
 *     TxfSearchNoRenameList @ 0x1C01D21B4 (TxfSearchNoRenameList.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01DB9E4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // edi
  __int64 v9; // r14
  int *v10; // rbx
  int v11; // r12d
  char v13; // dl
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  CLFS_LSN *v21; // rax
  CLFS_LSN v22; // rdx
  __int64 v23; // r15
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  int CurrentFileInfo; // eax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdi
  char v34; // al
  char v35; // dl
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // ecx
  __int64 v40; // rdx
  char v41; // al
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  unsigned __int8 *v45; // rbx
  __int64 v46; // rcx
  __int64 *v47; // rbx
  unsigned int v48; // edx
  char *v49; // r12
  char *v50; // rbx
  __int64 *v51; // r12
  int v52; // ebx
  int v53; // ecx
  __int64 Lcb; // r12
  NTSTATUS v55; // edi
  __int64 v56; // rbx
  __int64 v57; // rdi
  __int64 v58; // r12
  __int64 *v59; // rax
  __int64 *v60; // rax
  char v61; // r8
  __int64 *v62; // rdi
  __int64 v63; // rbx
  UNICODE_STRING *v64; // rdx
  UNICODE_STRING *v65; // xmm1_8
  UNICODE_STRING *v66; // rdx
  UNICODE_STRING *v67; // xmm0_8
  __int64 v68; // rdx
  char v69; // cl
  unsigned __int8 *v70; // rdi
  char v71; // r12
  char v72; // bl
  char v73; // al
  unsigned int v74; // r12d
  char *v75; // rbx
  unsigned int v76; // edx
  __int16 v77; // r12
  char *v78; // rbx
  __int64 v79; // rcx
  char *v80; // r9
  __int64 v81; // rcx
  char v82; // al
  int v83; // ebx
  int v84; // r8d
  char v85; // al
  __int64 *v86; // r12
  int v87; // r15d
  int v88; // r9d
  char v89; // al
  __int64 v90; // rbx
  char v91[4]; // [rsp+60h] [rbp-368h] BYREF
  NTSTATUS Status; // [rsp+64h] [rbp-364h]
  char v93; // [rsp+68h] [rbp-360h]
  char v94; // [rsp+69h] [rbp-35Fh]
  __int64 v95[6]; // [rsp+70h] [rbp-358h] BYREF
  char v96; // [rsp+A0h] [rbp-328h] BYREF
  _WORD v97[2]; // [rsp+A4h] [rbp-324h] BYREF
  __int64 *v98; // [rsp+A8h] [rbp-320h]
  __int64 v99; // [rsp+B0h] [rbp-318h]
  UNICODE_STRING Name; // [rsp+B8h] [rbp-310h] BYREF
  __int64 v101; // [rsp+C8h] [rbp-300h]
  int v102; // [rsp+D0h] [rbp-2F8h]
  __int64 v103; // [rsp+D8h] [rbp-2F0h]
  PVOID P; // [rsp+E0h] [rbp-2E8h] BYREF
  __int64 v105; // [rsp+E8h] [rbp-2E0h]
  unsigned __int16 v106; // [rsp+F0h] [rbp-2D8h]
  int v107; // [rsp+F4h] [rbp-2D4h] BYREF
  __int64 v108; // [rsp+F8h] [rbp-2D0h]
  __int64 v109; // [rsp+100h] [rbp-2C8h]
  __int64 v110[2]; // [rsp+108h] [rbp-2C0h] BYREF
  __int64 *v111; // [rsp+118h] [rbp-2B0h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-2A8h]
  int v113; // [rsp+128h] [rbp-2A0h]
  int v114; // [rsp+12Ch] [rbp-29Ch]
  PVOID PoolWithTag; // [rsp+130h] [rbp-298h]
  __m128i v116; // [rsp+138h] [rbp-290h] BYREF
  __int64 v117; // [rsp+148h] [rbp-280h] BYREF
  PVOID v118; // [rsp+150h] [rbp-278h]
  _WORD v119[4]; // [rsp+158h] [rbp-270h] BYREF
  PVOID v120; // [rsp+160h] [rbp-268h]
  CLFS_LSN plsn; // [rsp+168h] [rbp-260h] BYREF
  char *v122; // [rsp+170h] [rbp-258h]
  ULONG DataLength; // [rsp+178h] [rbp-250h] BYREF
  int v124; // [rsp+17Ch] [rbp-24Ch]
  int v125; // [rsp+180h] [rbp-248h]
  _WORD v126[4]; // [rsp+188h] [rbp-240h] BYREF
  PVOID v127; // [rsp+190h] [rbp-238h]
  __int64 v128; // [rsp+198h] [rbp-230h]
  __int64 v129; // [rsp+1A0h] [rbp-228h] BYREF
  __int64 v130[2]; // [rsp+1A8h] [rbp-220h] BYREF
  void *Src; // [rsp+1B8h] [rbp-210h]
  __int64 v132; // [rsp+1C0h] [rbp-208h]
  __int64 v133; // [rsp+1C8h] [rbp-200h]
  __int64 v134; // [rsp+1D0h] [rbp-1F8h]
  __int64 v135[12]; // [rsp+1E0h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+240h] [rbp-188h] BYREF
  UNICODE_STRING v137; // [rsp+2B0h] [rbp-118h] BYREF
  PVOID v138[2]; // [rsp+2C0h] [rbp-108h]
  UNICODE_STRING v139; // [rsp+2D0h] [rbp-F8h] BYREF
  _OWORD v140[4]; // [rsp+2E0h] [rbp-E8h] BYREF
  __int64 Data[9]; // [rsp+320h] [rbp-A8h] BYREF
  char v142; // [rsp+368h] [rbp-60h]
  bool KeyByShortName; // [rsp+369h] [rbp-5Fh]
  __int64 v144; // [rsp+370h] [rbp-58h] BYREF

  v99 = a4;
  Irp = a3;
  v103 = a2;
  v133 = a1;
  v132 = a4;
  v109 = a5;
  v8 = 0;
  Status = 0;
  v9 = *((_QWORD *)a3 + 23);
  v101 = *(_QWORD *)(a6 + 72);
  v118 = 0LL;
  P = 0LL;
  v97[0] = 0;
  PoolWithTag = 0LL;
  memset(v110, 0, sizeof(v110));
  v93 = 10;
  memset(ShortName, 0, sizeof(ShortName));
  v105 = 0LL;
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
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 990296LL);
      return 3221225659LL;
    }
  }
  v125 = v11 & 2;
  if ( (v11 & 2) != 0 && !*(_QWORD *)(a4 + 192) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 990303LL);
    return 3221226140LL;
  }
  memset(v95, 0, sizeof(v95));
  v95[0] = a1;
  v13 = BYTE1(v95[5]) | 0x58;
  BYTE1(v95[5]) |= 0x58u;
  v14 = *(_QWORD *)(v109 + 168);
  v95[1] = v14;
  v15 = *(_QWORD *)(v9 + 24);
  if ( !v15 && (unsigned int)v10[4] >= 2 && *((_WORD *)v10 + 10) == 58 )
  {
    Name.Buffer = (PWCH)(v10 + 5);
    Name.Length = *((_WORD *)v10 + 8);
    Name.MaximumLength = Name.Length;
    return NtfsStreamRename(a1, a6, v11 & 1, (__int64)&Name);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v16 = v101;
    if ( v101 )
    {
      if ( (*(_DWORD *)(v14 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v101 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v101 + 208) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v101 + 40) + 4LL) & 0x20) != 0 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v17 = 990367LL;
            goto LABEL_321;
          }
          return v8;
        }
        if ( *(int *)(v14 + 160) < 0 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v17 = 990375LL;
LABEL_321:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v17);
            return v8;
          }
          return v8;
        }
        if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
          return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
        v95[3] = *(_QWORD *)(v16 + 24);
        ShortName[0].Buffer = (PWCH)&ShortName[2];
        ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
        *(_DWORD *)&ShortName[0].Length = 1572864;
        *(_DWORD *)&ShortName[1].Length = 3407872;
        v18 = *(_QWORD *)(a1 + 360);
        v108 = v18;
        v128 = v18;
        if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
          BYTE1(v95[5]) = v13 | 1;
        v120 = 0LL;
        v127 = 0LL;
        if ( (*(_DWORD *)(v14 + 160) & 0x10000000) != 0 )
        {
          v19 = *(_QWORD *)(v14 + 296);
          if ( v19 )
          {
            v20 = *(_DWORD *)(v19 + 128);
            if ( v20 )
            {
              if ( !v18 || v20 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v18) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0190037, 990439LL);
                ExRaiseStatus(-1072103369);
              }
            }
          }
          v8 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
          Status = v8;
          if ( v8 )
            goto LABEL_299;
          if ( v18 )
          {
            _InterlockedOr((volatile signed __int32 *)(v18 + 16), 0x10000u);
            v8 = Status;
            v18 = v128;
            v108 = v128;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v21 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
            v21[2].offset.idxRecord |= 0x8000u;
            v21[5] = plsn;
            v22 = *(CLFS_LSN *)(v95[1] + 280);
            v21[4] = v22;
            _InterlockedAdd((volatile signed __int32 *)(v22.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v21[4].ullOffset + 48), 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 990497LL);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(a1, v15, v95[3], &v117, &v129, &v116, &Name);
        if ( Name.Length > 0x1FEu || !NtfsIsFileNameValid(&Name.Length, 0) )
        {
          v8 = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v25 = 990523LL;
            goto LABEL_297;
          }
          goto LABEL_298;
        }
        v23 = v117;
        v98 = (__int64 *)(v117 + 168);
        v24 = *(_QWORD *)(v117 + 168);
        if ( (*(_DWORD *)(v24 + 4) & 0x100) != 0 && v117 != *(_QWORD *)(v99 + 32) )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v25 = 990534LL;
LABEL_297:
            NtfsStatusTraceAndDebugInternal(0LL, v8, v25);
            goto LABEL_298;
          }
          goto LABEL_298;
        }
        if ( *(int *)(v24 + 160) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 280) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, &Name, 0LL) < 0 )
          {
            v8 = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              v25 = 990558LL;
              goto LABEL_297;
            }
LABEL_298:
            Status = v8;
            goto LABEL_299;
          }
          v8 = Status;
          v18 = v128;
          v108 = v128;
          v23 = v117;
        }
        if ( v23 == v109 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v25 = 990569LL;
            goto LABEL_297;
          }
          goto LABEL_298;
        }
        v26 = v95[3];
        if ( *(_QWORD *)(*(_QWORD *)(v95[3] + 168) + 104LL) )
        {
          NtfsAcquirePagingResourceExclusive(v24, *(_QWORD *)(v95[3] + 168), 1u);
          LOBYTE(v95[5]) |= 4u;
          v26 = v95[3];
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
        if ( (v95[5] & 4) == 0 )
        {
          v27 = *(_QWORD *)(v95[3] + 168);
          if ( *(_QWORD *)(v27 + 104) )
          {
            NtfsReleaseFcb(a1, v27);
            NtfsAcquirePagingResourceExclusive(v28, *(_QWORD *)(v95[3] + 168), 1u);
            LOBYTE(v95[5]) |= 4u;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v95[3], 0);
          }
        }
        if ( !*(_WORD *)(v95[3] + 632) )
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *(_QWORD *)(v95[3] + 168),
            v95[3],
            0,
            0LL,
            0LL,
            (_OWORD *)(v95[3] + 632));
        if ( v18 )
        {
          if ( (v95[5] & 0x1000) != 0 )
          {
            v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
            Status = v8;
            if ( v8 )
              goto LABEL_299;
          }
        }
        if ( (*(_DWORD *)(v95[1] + 160) & 0x10000000) != 0 && !*(_WORD *)(v109 + 632) )
          NtfsUpdateNormalizedName(a1, v95[3], v109, 0LL, 0);
        if ( v23 == v95[3] )
        {
          if ( Name.Length == *(_WORD *)(v101 + 104) && !memcmp(Name.Buffer, *(const void **)(v101 + 112), Name.Length) )
            goto LABEL_299;
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
          }
          else
          {
            if ( !NtfsAcquireExclusiveFcb(a1, *v98, v23, 2) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 990683LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990683LL);
            }
            if ( (*(_DWORD *)(v23 + 184) & 0x200) != 0 )
              NtfsSnapshotScb(a1, v23);
          }
          v29 = v98;
          if ( (*(_DWORD *)(*v98 + 160) & 0x400) != 0 )
          {
            CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v98, 0, 0, 0LL);
            if ( (CurrentFileInfo & 0x10000000) == 0 && CurrentFileInfo != -2147483624 )
            {
              v8 = -1073741183;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_93:
                Status = v8;
LABEL_299:
                NtfsRenameCleanup((__int64)v95);
                if ( PoolWithTag )
                  ExFreePoolWithTag(PoolWithTag, 0);
                if ( v118 )
                  ExFreePoolWithTag(v118, 0);
                if ( v120 )
                  ExFreePoolWithTag(v120, 0);
                if ( v127 )
                  ExFreePoolWithTag(v127, 0);
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                  ExFreePoolWithTag(ShortName[1].Buffer, 0);
                if ( (UNICODE_STRING *)v105 == &v137 && v138[1] != (char *)v140 + 8 )
                  ExFreePoolWithTag(v138[1], 0);
                v89 = v95[5];
                if ( SLOBYTE(v95[5]) < 0 )
                {
                  v90 = v99;
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v99 + 624));
                  --*(_DWORD *)(v95[2] + 28);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v90 + 624));
                  v89 = v95[5];
                }
                if ( v8 != 259 && (v89 & 0x10) != 0 )
                  NtfsTeardownStructures(a1, v95[2], 0LL, 0, 0LL);
                return v8;
              }
              v31 = 990721LL;
LABEL_92:
              NtfsStatusTraceAndDebugInternal(0LL, v8, v31);
              goto LABEL_93;
            }
            v29 = v98;
          }
          BYTE2(v95[5]) |= 2u;
          if ( !*(_WORD *)(v23 + 632) )
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v29, v23, 0, 0LL, 0LL, (_OWORD *)(v23 + 632));
          v32 = *(unsigned int *)(v129 + 4);
          if ( (v32 & 8) != 0
            && (*(_DWORD *)(v95[1] + 160) & 0x10000000) != 0
            && (unsigned __int8)NtfsCheckIfScbChild(v32, v109, v23) )
          {
            v8 = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              v25 = 990756LL;
              goto LABEL_297;
            }
            goto LABEL_298;
          }
        }
        v33 = v101;
        if ( (*(_BYTE *)(*(_QWORD *)(v101 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
          BYTE2(v95[5]) |= 4u;
        v34 = NtfsLookupEntry(a1, v23, *(_BYTE *)(a6 + 4) & 1, &Name.Length, &P, v97, 0LL, &v111, &v95[4], 0LL);
        v35 = (LOBYTE(v95[5]) ^ (32 * v34)) & 0x20 ^ LOBYTE(v95[5]);
        LOBYTE(v95[5]) = v35;
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_QWORD *)(a1 + 32) )
            NtfsReleaseSharedResources(a1, v36, v37);
          NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v99 + 48));
          v35 = v95[5];
        }
        if ( v18 && *(_QWORD *)(v95[1] + 280) != *(_QWORD *)(*v98 + 280) )
        {
          if ( (v35 & 0x20) == 0
            || (v107 = v95[5],
                BYTE1(v107) = BYTE1(v95[5]) | 0x20,
                NtfsCheckLinkForRename(
                  v95[1],
                  v33,
                  (__int64)(v111 + 2),
                  *v111,
                  (const void **)&Name,
                  *(_DWORD *)(a6 + 4) & 1,
                  (__int64)&v107),
                (v107 & 0x2000) == 0)
            || (v107 & 0x200) != 0
            || (v11 & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 990926LL);
            NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 990926LL);
          }
          v8 = -1073741771;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_93;
          v31 = 990914LL;
          goto LABEL_92;
        }
        v8 = TxfCheckTargetForRename(a1, &Name.Length, v23);
        Status = v8;
        if ( v8 )
          goto LABEL_299;
        if ( v18 )
        {
          v38 = *v98;
          v39 = *(_DWORD *)(*v98 + 8);
          if ( v39 != 5 && *(_DWORD *)(*(_QWORD *)(v38 + 280) + 88LL) != v39 )
          {
            v40 = *(_QWORD *)(v38 + 296);
            if ( !v40 || *(_QWORD *)(v40 + 24) != v18 && !(unsigned __int8)TxfSearchNoRenameList(v18) )
            {
              TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              v97[0] = 0;
              v111 = 0LL;
              if ( v95[4] )
              {
                CcUnpinData((PVOID)v95[4]);
                v95[4] = 0LL;
              }
              v41 = NtfsLookupEntry(a1, v23, *(_BYTE *)(a6 + 4) & 1, &Name.Length, &P, v97, 0LL, &v111, &v95[4], 0LL);
              LOBYTE(v95[5]) ^= (LOBYTE(v95[5]) ^ (32 * v41)) & 0x20;
              if ( *(_DWORD *)(a1 + 20) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                if ( *(_QWORD *)(a1 + 32) )
                  NtfsReleaseSharedResources(a1, v42, v43);
                NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v99 + 48));
              }
            }
          }
        }
        v44 = v101;
        if ( (*(_BYTE *)(*(_QWORD *)(v101 + 208) + 65LL) & 3) == 2 )
        {
          memset(v135, 0, 0x58uLL);
          NtfsLookupPrimaryLink(a1, v95[1], (__int64)v135);
          v45 = (unsigned __int8 *)Src;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x4646744Eu);
          memmove(PoolWithTag, v45, 2LL * v45[64] + 66);
          NtfsCleanupAttributeContext(v46, v135);
          v44 = v101;
        }
        if ( (v95[5] & 0x20) != 0 )
        {
          BYTE1(v95[5]) |= 0x20u;
          v47 = v111 + 2;
          NtfsCheckLinkForRename(
            v95[1],
            v44,
            (__int64)(v111 + 2),
            *v111,
            (const void **)&Name,
            *(_DWORD *)(a6 + 4) & 1,
            (__int64)&v95[5]);
          v91[0] = *((_BYTE *)v47 + 65);
          v93 = v91[0];
          if ( (v95[5] & 0x2000) != 0 )
          {
            if ( (v95[5] & 0x200) == 0 && (v11 & 1) == 0 )
            {
              v8 = -1073741771;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_93;
              v31 = 991128LL;
              goto LABEL_92;
            }
            v48 = *(unsigned __int16 *)(v23 + 632) + 2 * (*((unsigned __int8 *)v47 + 64) + 1);
            v102 = v48;
            if ( v48 > 0xFFFE )
            {
              v8 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_93;
              v31 = 991172LL;
              goto LABEL_92;
            }
            v119[1] = v48;
            v49 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v48, 0x4646744Eu);
            v120 = v49;
            memmove(v49, *(const void **)(v23 + 640), *(unsigned __int16 *)(v23 + 632));
            v50 = &v49[*(unsigned __int16 *)(v23 + 632)];
            v122 = v50;
            if ( v23 != *(_QWORD *)(v99 + 32) )
            {
              *(_WORD *)v50 = 92;
              v50 += 2;
              v122 = v50;
            }
            v51 = v111 + 2;
            memmove(v50, (char *)v111 + 82, 2LL * *((unsigned __int8 *)v111 + 80));
            v110[1] = (__int64)v50;
            LOWORD(v110[0]) = 2 * *((unsigned __int8 *)v51 + 64);
            WORD1(v110[0]) = v110[0];
            v119[0] = LOWORD(v110[0]) + (_WORD)v50 - (_WORD)v120;
            if ( (v95[5] & 0x200) != 0 )
            {
              v95[2] = v95[1];
              if ( v108 )
              {
                v96 = 1;
                v52 = 14;
                v113 = 14;
                v53 = 14;
                if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                  v53 = 15;
                v113 = v53;
                Lcb = NtfsCreateLcb(a1, v23, v95[1], (const void **)v110, *((_BYTE *)v51 + 65), (__int64)&v96);
                v134 = Lcb;
                v55 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                Status = v55;
                if ( v55 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, Status, 991281LL);
                  ExRaiseStatus(Status);
                }
                if ( (v95[5] & 0x800) != 0 )
                {
                  TxfDeleteFile(a1, v95[1], (__int64)&v95[5] + 6, 0LL, 0LL);
                }
                else
                {
                  v105 = (__int64)&v137;
                  v137.Buffer = (PWCH)&v139;
                  v138[1] = (char *)v140 + 8;
                  *(_DWORD *)&v137.Length = 1572864;
                  LODWORD(v138[0]) = 3407872;
                  v94 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL);
                  TxfRemoveLink(a1, 0LL);
                }
LABEL_163:
                if ( v95[4] )
                {
                  CcUnpinData((PVOID)v95[4]);
                  v95[4] = 0LL;
                }
                if ( (v95[5] & 0x1000) != 0 )
                {
                  if ( (v95[5] & 0x800) != 0 )
                  {
                    v142 = 0;
                    if ( v108 )
                    {
                      v124 = 14;
                      if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                        v52 = 15;
                      v124 = v52;
                      if ( (v95[5] & 0x4000) != 0 )
                      {
                        v105 = (__int64)ShortName;
                        v56 = v101;
                        v94 = *(_BYTE *)(*(_QWORD *)(v101 + 208) + 65LL);
                        TxfRemoveLink(a1, 0LL);
                        v57 = v99;
                        v58 = v103;
                      }
                      else
                      {
                        v57 = v99;
                        v58 = v103;
                        if ( *(int *)(v99 + 4) < 0 || (v59 = Data, (*(_DWORD *)(v103 + 80) & 0x20000) != 0) )
                          v59 = 0LL;
                        v56 = v101;
                        TxfDeleteFile(a1, v95[1], (__int64)&v95[5] + 6, (__int64)ShortName, (__int64)v59);
                      }
                    }
                    else
                    {
                      v57 = v99;
                      v58 = v103;
                      if ( *(int *)(v99 + 4) < 0 || (v60 = Data, (*(_DWORD *)(v103 + 80) & 0x20000) != 0) )
                        v60 = 0LL;
                      v56 = v101;
                      NtfsRemoveLink(a1, v95[1], v95[3], (const void **)(v101 + 104), (__int64)ShortName, (__int64)v60);
                      ++WORD2(v95[5]);
                    }
                    if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                      && (*(_DWORD *)(v95[1] + 160) & 0x10000000) == 0
                      && *(int *)(v57 + 4) >= 0
                      && (*(_DWORD *)(v58 + 80) & 0x20000) == 0 )
                    {
                      v61 = *(_BYTE *)(*(_QWORD *)(v56 + 208) + 65LL);
                      Data[0] = *(_QWORD *)(v95[1] + 112);
                      KeyByShortName = (v61 & 2) != 0;
                      FsRtlAddToTunnelCache(
                        (TUNNEL *)(v57 + 4672),
                        *(_QWORD *)(*(_QWORD *)(v95[3] + 168) + 8LL),
                        ShortName,
                        &ShortName[1],
                        KeyByShortName,
                        0x50u,
                        Data);
                    }
                  }
                  else
                  {
                    v58 = v103;
                  }
                  if ( (v95[5] & 0x100) != 0 )
                  {
                    v127 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                    memmove(v127, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                    v126[0] = *(_WORD *)(a6 + 16);
                    v126[1] = v126[0];
                    v106 = *(_WORD *)(a6 + 32);
                  }
                }
                else
                {
                  v58 = v103;
                }
                if ( (v95[5] & 0x4000) != 0 )
                {
                  v62 = v98;
                  NtfsCheckIndexForAddOrDelete(
                    a1,
                    (__int64)Irp,
                    *v98,
                    (*(_DWORD *)(v95[1] + 160) & 0x10000000) != 0 ? 4 : 2,
                    a6);
                  if ( (*(_DWORD *)(v95[1] + 160) & 0x10000000) == 0 )
                  {
                    v63 = v99;
                    if ( *(int *)(v99 + 4) >= 0 && (*(_DWORD *)(v58 + 80) & 0x20000) == 0 )
                    {
                      if ( (UNICODE_STRING *)v105 == ShortName )
                      {
                        v137 = ShortName[0];
                        *(UNICODE_STRING *)v138 = ShortName[1];
                        v139 = ShortName[2];
                        v140[0] = ShortName[3];
                        v140[1] = ShortName[4];
                        v140[2] = ShortName[5];
                        v140[3] = ShortName[6];
                        v64 = (UNICODE_STRING *)((char *)v140 + 8);
                        v65 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                        if ( v65 != (UNICODE_STRING *)&ShortName[3].Buffer )
                          v64 = v65;
                        v138[1] = v64;
                        v66 = &v139;
                        v67 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                        if ( v67 != &ShortName[2] )
                          v66 = v67;
                        v137.Buffer = (PWCH)v66;
                        v105 = (__int64)&v137;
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
                             (TUNNEL *)(v63 + 4672),
                             *(_QWORD *)(*v62 + 8),
                             &Name,
                             ShortName,
                             &ShortName[1],
                             &DataLength,
                             Data) )
                      {
                        LOBYTE(v95[5]) |= 0x40u;
                        if ( (v95[5] & 2) == 0 )
                        {
                          if ( v142 )
                          {
                            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v63 + 160), 0);
                            LOBYTE(v95[5]) |= 2u;
                          }
                        }
                      }
                    }
                  }
                  v68 = v108;
                  if ( v108 )
                  {
                    LODWORD(v130[0]) = 1572864;
                    v130[1] = (__int64)&v144;
                  }
                  v69 = KeyByShortName;
                  if ( (v95[5] & 0x40) == 0 )
                    v69 = 0;
                  LOBYTE(v68) = (v95[5] & 0x40000) != 0;
                  v70 = (unsigned __int8 *)P;
                  NtfsAddLink(
                    a1,
                    v68,
                    v69,
                    v23,
                    v95[1],
                    (__int64)P,
                    0LL,
                    v91,
                    0LL,
                    (unsigned __int64)v130 & -(__int64)(v108 != 0),
                    (unsigned __int64)ShortName & -(__int64)((v95[5] & 0x40) != 0),
                    0LL);
                  v71 = v95[5];
                  if ( (v95[5] & 0x20) != 0 )
                  {
                    v72 = BYTE1(v95[5]);
                    if ( (v95[5] & 0x200) != 0
                      && (v95[5] & 0x400) != 0
                      && (v95[5] & 0x40) != 0
                      && (*(_BYTE *)(*(_QWORD *)(v101 + 208) + 65LL) & 3) != 0
                      && (v93 & 3) == 0
                      && v91[0] == 2
                      && ShortName[0].Length == LOWORD(v110[0])
                      && memcmp(ShortName[0].Buffer, (const void *)v110[1], ShortName[0].Length) )
                    {
                      BYTE1(v95[5]) = v72 & 0xFB;
                    }
                  }
                  if ( v108 )
                  {
                    v73 = *(_BYTE *)(a6 + 4);
                    if ( v105 )
                      TxfAddLinkForRename(a1, v94, v91[0], v105, (__int64)ShortName, (__int64)v130, v73 & 1, v95[1]);
                    else
                      TxfAddHardLink(a1, (__int64)ShortName, (__int64)v130, v73 & 1, v95[1]);
                    v71 = v95[5];
                  }
                  if ( (v71 & 0x40) != 0 )
                  {
                    NtfsSetTunneledData(a1, v95[1], (__int64)Data);
                    *(_DWORD *)(v95[1] + 168) |= 0x40u;
                    *(_DWORD *)(v95[1] + 4) |= 0x10u;
                    if ( v91[0] == 2 )
                      memmove(Name.Buffer, ShortName[0].Buffer, Name.Length);
                  }
                  v70[65] = v91[0];
                  if ( v95[3] != v23 )
                    NtfsUpdateFcb(*v98, -1610612720);
                  if ( (v95[5] & 0x100) != 0 && !v116.m128i_i64[1] )
                  {
                    v74 = Name.Length + *(unsigned __int16 *)(a6 + 32);
                    v102 = v74;
                    if ( v74 > 0xFFFE )
                    {
                      v8 = -1073741562;
                      if ( NtfsStatusDebugFlags )
                      {
                        v25 = 991730LL;
                        goto LABEL_297;
                      }
                      goto LABEL_298;
                    }
                    v116.m128i_i16[1] = v74;
                    v75 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v74, 0x4646744Eu);
                    v118 = v75;
                    memmove(v75, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
                    memmove(&v75[*(unsigned __int16 *)(a6 + 32)], Name.Buffer, Name.Length);
                    v116.m128i_i64[1] = (__int64)v75;
                    v116.m128i_i16[0] = v74;
                  }
                  --WORD2(v95[5]);
                }
                else
                {
                  v70 = (unsigned __int8 *)P;
                }
                if ( (v95[5] & 0x200) != 0 )
                {
                  if ( (v95[5] & 0x2000) != 0 )
                    BYTE1(v95[5]) |= 0x80u;
                  else
                    BYTE2(v95[5]) |= 1u;
                }
                if ( (*(_DWORD *)(v95[1] + 160) & 0x10000000) != 0 && (v95[5] & 0x4000) != 0 )
                  NtfsUpdateNormalizedName(a1, v23, v109, v70, 1);
                if ( v129 && (*(_DWORD *)(v129 + 4) & 8) != 0 )
                {
                  v76 = *(unsigned __int16 *)(v23 + 632) + Name.Length + 2;
                  v102 = v76;
                  if ( v76 > 0xFFFE )
                  {
                    v8 = -1073741562;
                    if ( NtfsStatusDebugFlags )
                    {
                      v25 = 991816LL;
                      goto LABEL_297;
                    }
                    goto LABEL_298;
                  }
                  v116.m128i_i16[0] = v76;
                  v116.m128i_i16[1] = v76;
                  v77 = v76;
                  v78 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v76, 0x4646744Eu);
                  v116.m128i_i64[1] = (__int64)v78;
                  v118 = v78;
                  memmove(v78, *(const void **)(v23 + 640), *(unsigned __int16 *)(v23 + 632));
                  v79 = *(unsigned __int16 *)(v23 + 632);
                  v80 = &v78[v79];
                  v122 = &v78[v79];
                  if ( (_WORD)v79 == 2 )
                  {
                    v116.m128i_i16[0] = v77 - 2;
                  }
                  else
                  {
                    *(_WORD *)v80 = 92;
                    v80 += 2;
                    v122 = v80;
                  }
                  memmove(v80, Name.Buffer, Name.Length);
                }
                v81 = (__int64)v70;
                v82 = v70[65] & 3;
                if ( (v95[5] & 0x20000) != 0 )
                {
                  if ( v82 == 2 )
                    v81 = 0LL;
                  NtfsMoveLinkToNewDir(
                    a1,
                    &v116,
                    (const void **)&Name,
                    v91[0],
                    v23,
                    v95[1],
                    v101,
                    v95[5],
                    (const void **)v110,
                    v93,
                    (__int64)PoolWithTag,
                    v81);
                  v83 = 0;
                  FsRtlCheckOplockEx((POPLOCK)(v23 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                }
                else
                {
                  if ( v82 == 2 )
                    v81 = 0LL;
                  NtfsRenameLinkInDir(
                    a1,
                    v95[3],
                    v95[1],
                    v101,
                    (const void **)&Name,
                    v91[0],
                    v95[5],
                    (const void **)v110,
                    v93,
                    (__int64)PoolWithTag,
                    v81);
                  v83 = 0;
                }
                FsRtlCheckOplockEx((POPLOCK)(v95[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                *(_DWORD *)(a1 + 8) |= 0x2000000u;
                v84 = 0x10000000;
                if ( (*(_DWORD *)(v95[1] + 160) & 0x10000000) != 0 && (v95[5] & 0x4000) != 0 )
                {
                  NtfsUpdateNormalizedName(a1, v23, v109, v70, 0);
                  v84 = 0x10000000;
                }
                if ( (v95[5] & 0x1000) != 0 )
                  NtfsUpdateFcb(*(_QWORD *)(v95[3] + 168), -1610612720);
                _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
                if ( (*(_DWORD *)(v95[1] + 160) & v84) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
                v85 = BYTE1(v95[5]);
                if ( (v95[5] & 0x100) == 0 )
                  goto LABEL_294;
                v114 = 0;
                if ( v120 && (v95[5] & 0x2000) != 0 && (v95[5] & 0x80000) == 0 )
                {
                  v86 = v98;
                  v87 = v99;
                  if ( (v95[5] & 0x400) == 0 )
                  {
                    NtfsReportDirNotify(
                      a1,
                      v117,
                      v99,
                      (unsigned int)v119,
                      v119[0] - LOWORD(v110[0]),
                      0LL,
                      ((v84 & *(_DWORD *)(v95[2] + 160)) != 0) + 1,
                      2,
                      *v98);
                    v85 = BYTE1(v95[5]);
                    v84 = 0x10000000;
                  }
                }
                else
                {
                  v86 = v98;
                  v87 = v99;
                }
                if ( (v85 & 0x10) != 0 )
                {
                  if ( (v95[5] & 0x20000) != 0 || (v85 & 0x40) == 0 || (v85 & 0x20) != 0 && (v85 & 4) != 0 )
                    v88 = 2;
                  else
                    v88 = 4;
                  NtfsReportDirNotify(
                    a1,
                    v95[3],
                    v87,
                    (unsigned int)v126,
                    v106,
                    0LL,
                    ((v84 & *(_DWORD *)(v95[1] + 160)) != 0) + 1,
                    v88,
                    *(_QWORD *)(v95[3] + 168));
                  v85 = BYTE1(v95[5]);
                }
                if ( (v95[5] & 0x20) != 0
                  && ((v95[5] & 0x80000) == 0 || (v85 & 4) != 0)
                  && ((v85 & 0x20) == 0 || (v85 & 4) != 0) )
                {
                  if ( (v85 & 0x20) == 0 || (v85 & 2) != 0 )
                  {
LABEL_292:
                    if ( v83 )
                      NtfsReportDirNotify(
                        a1,
                        v117,
                        v87,
                        (unsigned int)&v116,
                        v116.m128i_u16[0] - Name.Length,
                        0LL,
                        v83,
                        v102,
                        *v86);
LABEL_294:
                    *(_WORD *)(v95[1] + 174) -= WORD2(v95[5]);
                    *(_WORD *)(v95[1] + 172) -= WORD2(v95[5]);
                    v8 = Status;
                    goto LABEL_299;
                  }
                  v83 = 508;
                  v102 = 3;
                }
                else
                {
                  v83 = ((*(_DWORD *)(v95[1] + 160) & 0x10000000) != 0) + 1;
                  v102 = (2 * (~BYTE2(v95[5]) & 2)) | 1;
                }
                v114 = v83;
                goto LABEL_292;
              }
              NtfsRemoveLink(a1, v95[1], v23, (const void **)v110, 0LL, 0LL);
              ++WORD2(v95[5]);
            }
            else
            {
              v8 = NtfsRemoveSupersededTarget(
                     a1,
                     v108,
                     v23,
                     v111,
                     (__int64)v51,
                     v95[1],
                     Irp,
                     a6,
                     v125 != 0,
                     (const void **)v110,
                     (__int64)v95);
              Status = v8;
              if ( v8 )
                goto LABEL_299;
            }
          }
        }
        v52 = 14;
        goto LABEL_163;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 990358LL);
  return 3221225485LL;
}
