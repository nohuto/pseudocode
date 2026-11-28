/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00E789C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029478 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AD134 (TxfGetCurrentFileInfo.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCheckLinkForRename @ 0x1C00E4BDC (NtfsCheckLinkForRename.c)
 *     NtfsSetTunneledData @ 0x1C00E4C58 (NtfsSetTunneledData.c)
 *     NtfsRenameCleanup @ 0x1C00E624C (NtfsRenameCleanup.c)
 *     NtfsUpdateFcb @ 0x1C00E6308 (NtfsUpdateFcb.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00E6344 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C00E64E8 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00E6688 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00E67D4 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00E68AC (NtfsFindTargetElements.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsProcessTreeForRename @ 0x1C015C4D0 (NtfsProcessTreeForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C015FF90 (TxfSearchNoRenameList.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckIfScbChild @ 0x1C01C07D4 (NtfsCheckIfScbChild.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C01F546C (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01FD870 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r12d
  unsigned __int32 v9; // edi
  __int64 v10; // r14
  __int64 v11; // rbx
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
  __int64 *v28; // rdi
  ULONG CurrentFileInfo; // eax
  __int64 v30; // rcx
  __int64 v31; // rdi
  char v32; // al
  char v33; // dl
  __int64 v34; // rdx
  int v35; // r8d
  __int64 v37; // rdx
  char v38; // al
  __int64 v39; // rdx
  unsigned __int8 *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rbx
  unsigned int v43; // edx
  char *v44; // r12
  char *v45; // rbx
  __int64 v46; // r12
  int v47; // ebx
  int v48; // ecx
  __int64 Lcb; // r12
  NTSTATUS v50; // edi
  __int64 v51; // rbx
  __int64 v52; // rdi
  __int64 v53; // r12
  __int64 *v54; // rax
  __int64 *v55; // rax
  char v56; // r8
  __int64 *v57; // rbx
  int v58; // r8d
  __int64 v59; // rdi
  UNICODE_STRING *v60; // rdx
  UNICODE_STRING *v61; // xmm1_8
  UNICODE_STRING *v62; // rdx
  UNICODE_STRING *v63; // xmm0_8
  unsigned __int8 *v64; // rdi
  int v65; // r9d
  char v66; // r12
  char v67; // bl
  int v68; // ecx
  unsigned int v69; // r12d
  char *v70; // rbx
  int v71; // ebx
  unsigned int v72; // edx
  __int16 v73; // r12
  char *v74; // rbx
  __int64 v75; // rcx
  char *v76; // rax
  __int64 v77; // rcx
  char v78; // al
  int v79; // r10d
  __int64 v80; // rdx
  char v81; // al
  __int64 *v82; // rdi
  int v83; // r15d
  int v84; // r9d
  struct _ERESOURCE *v85; // rbx
  char v86[4]; // [rsp+70h] [rbp-388h] BYREF
  NTSTATUS Status; // [rsp+74h] [rbp-384h]
  char v88; // [rsp+78h] [rbp-380h]
  __int64 v89[7]; // [rsp+80h] [rbp-378h] BYREF
  char v90; // [rsp+B8h] [rbp-340h]
  __int64 *v91; // [rsp+C0h] [rbp-338h]
  __int64 v92; // [rsp+C8h] [rbp-330h]
  char v93[4]; // [rsp+D0h] [rbp-328h] BYREF
  _WORD v94[2]; // [rsp+D4h] [rbp-324h] BYREF
  int v95; // [rsp+D8h] [rbp-320h]
  UNICODE_STRING Name; // [rsp+E0h] [rbp-318h] BYREF
  __int64 v97; // [rsp+F0h] [rbp-308h]
  int v98[2]; // [rsp+F8h] [rbp-300h]
  __int64 v99; // [rsp+100h] [rbp-2F8h]
  PVOID P; // [rsp+108h] [rbp-2F0h] BYREF
  UNICODE_STRING *v101; // [rsp+110h] [rbp-2E8h]
  unsigned __int16 v102; // [rsp+11Ch] [rbp-2DCh]
  int v103; // [rsp+120h] [rbp-2D8h] BYREF
  int v104; // [rsp+124h] [rbp-2D4h]
  __int64 v105; // [rsp+128h] [rbp-2D0h]
  __m128i v106; // [rsp+130h] [rbp-2C8h] BYREF
  int v107[2]; // [rsp+140h] [rbp-2B8h] BYREF
  PIRP Irp; // [rsp+148h] [rbp-2B0h]
  __int64 v109; // [rsp+150h] [rbp-2A8h] BYREF
  void *Buf2; // [rsp+158h] [rbp-2A0h]
  int v111; // [rsp+160h] [rbp-298h]
  unsigned int v112; // [rsp+164h] [rbp-294h]
  int v113; // [rsp+168h] [rbp-290h]
  PVOID PoolWithTag; // [rsp+170h] [rbp-288h]
  int v115[2]; // [rsp+178h] [rbp-280h] BYREF
  PVOID v116; // [rsp+180h] [rbp-278h]
  _WORD v117[4]; // [rsp+188h] [rbp-270h] BYREF
  PVOID v118; // [rsp+190h] [rbp-268h]
  int v119; // [rsp+198h] [rbp-260h]
  CLFS_LSN plsn; // [rsp+1A0h] [rbp-258h] BYREF
  char *v121; // [rsp+1A8h] [rbp-250h]
  ULONG DataLength; // [rsp+1B0h] [rbp-248h] BYREF
  int v123; // [rsp+1B4h] [rbp-244h]
  _WORD v124[4]; // [rsp+1B8h] [rbp-240h] BYREF
  PVOID v125; // [rsp+1C0h] [rbp-238h]
  __int64 v126; // [rsp+1C8h] [rbp-230h]
  __int64 v127; // [rsp+1D0h] [rbp-228h] BYREF
  int v128; // [rsp+1D8h] [rbp-220h] BYREF
  char *v129; // [rsp+1E0h] [rbp-218h]
  void *Src; // [rsp+1E8h] [rbp-210h]
  __int64 v131; // [rsp+1F0h] [rbp-208h]
  __int64 v132; // [rsp+1F8h] [rbp-200h]
  __int64 v133; // [rsp+200h] [rbp-1F8h]
  _BYTE v134[96]; // [rsp+210h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+270h] [rbp-188h] BYREF
  UNICODE_STRING v136; // [rsp+2E0h] [rbp-118h] BYREF
  PVOID v137[2]; // [rsp+2F0h] [rbp-108h]
  UNICODE_STRING v138; // [rsp+300h] [rbp-F8h] BYREF
  _OWORD v139[4]; // [rsp+310h] [rbp-E8h] BYREF
  __int64 Data[8]; // [rsp+350h] [rbp-A8h] BYREF
  char v141; // [rsp+398h] [rbp-60h]
  BOOLEAN KeyByShortName; // [rsp+399h] [rbp-5Fh]
  char v143; // [rsp+3A0h] [rbp-58h] BYREF

  v92 = a4;
  Irp = a3;
  v99 = a2;
  v132 = a1;
  v131 = a4;
  v105 = a5;
  v8 = 0;
  v9 = 0;
  Status = 0;
  v10 = *((_QWORD *)a3 + 23);
  v97 = *(_QWORD *)(a6 + 72);
  v104 = 0;
  v116 = 0LL;
  P = 0LL;
  v94[0] = 0;
  PoolWithTag = 0LL;
  v109 = 0LL;
  Buf2 = 0LL;
  v88 = 10;
  memset(ShortName, 0, sizeof(ShortName));
  v101 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
  if ( *(_DWORD *)(v10 + 16) == 10 )
  {
    LOBYTE(v8) = *(_BYTE *)v11 != 0;
    v95 = v8;
  }
  else
  {
    v8 = *(_DWORD *)v11;
    v95 = v8;
    if ( (v8 & 0xFFFFFFF8) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 990611LL);
      return 3221225659LL;
    }
  }
  v119 = v8 & 2;
  if ( (v8 & 2) != 0 && !*(_QWORD *)(a4 + 192) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 990618LL);
    return 3221226140LL;
  }
  memset(v89, 0, sizeof(v89));
  v89[0] = a1;
  v13 = BYTE1(v89[5]) | 0x58;
  BYTE1(v89[5]) |= 0x58u;
  v14 = *(_QWORD *)(v105 + 168);
  v89[1] = v14;
  v15 = *(_QWORD *)(v10 + 24);
  if ( !v15 && *(_DWORD *)(v11 + 16) >= 2u && *(_WORD *)(v11 + 20) == 58 )
  {
    Name.Buffer = (PWCH)(v11 + 20);
    Name.Length = *(_WORD *)(v11 + 16);
    Name.MaximumLength = Name.Length;
    return NtfsStreamRename(a1, a6, v8 & 1, (__int64)&Name);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v16 = v97;
    if ( v97 )
    {
      if ( (*(_DWORD *)(v14 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v97 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v97 + 216) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v97 + 48) + 4LL) & 0x20) != 0 )
        {
          v9 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v17 = 990682LL;
            goto LABEL_355;
          }
          return v9;
        }
        if ( *(int *)(v14 + 160) < 0 )
        {
          v9 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v17 = 990690LL;
LABEL_355:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
            return v9;
          }
          return v9;
        }
        if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
          return NtfsPostRequest((char *)a1, (__int64)Irp, 0, 0);
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
        v89[3] = *(_QWORD *)(v16 + 24);
        ShortName[0].Buffer = (PWCH)&ShortName[2];
        ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
        *(_DWORD *)&ShortName[0].Length = 1572864;
        *(_DWORD *)&ShortName[1].Length = 3407872;
        v18 = *(_QWORD *)(a1 + 360);
        *(_QWORD *)v98 = v18;
        v126 = v18;
        if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
          BYTE1(v89[5]) = v13 | 1;
        v118 = 0LL;
        v125 = 0LL;
        if ( (*(_DWORD *)(v14 + 160) & 0x10000000) != 0 )
        {
          v19 = *(_QWORD *)(v14 + 304);
          if ( v19 )
          {
            v20 = *(_DWORD *)(v19 + 128);
            if ( v20 )
            {
              if ( !v18 || v20 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v18) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 990754LL);
                ExRaiseStatus(-1072103369);
              }
            }
          }
          v9 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
          Status = v9;
          if ( v9 )
            goto LABEL_330;
          if ( v18 )
          {
            _InterlockedOr((volatile signed __int32 *)(v18 + 16), 0x10000u);
            v9 = Status;
            v18 = v126;
            *(_QWORD *)v98 = v126;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v21 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
            v21[2].offset.idxRecord |= 0x8000u;
            v21[5] = plsn;
            v22 = *(CLFS_LSN *)(v89[1] + 288);
            v21[4] = v22;
            _InterlockedAdd((volatile signed __int32 *)(v22.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v21[4].ullOffset + 48), 1u);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 990812LL);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(a1, v15, v89[3], v115, &v127, &v106, &Name);
        if ( Name.Length > 0x1FEu || !NtfsIsFileNameValid(&Name.Length, 0) )
        {
          v9 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v25 = 990838LL;
            goto LABEL_328;
          }
          goto LABEL_329;
        }
        v23 = *(_QWORD *)v115;
        v91 = (__int64 *)(*(_QWORD *)v115 + 168LL);
        v24 = *(_QWORD *)(*(_QWORD *)v115 + 168LL);
        if ( (*(_DWORD *)(v24 + 4) & 0x100) != 0 && *(_QWORD *)v115 != *(_QWORD *)(v92 + 32) )
        {
          v9 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v25 = 990849LL;
LABEL_328:
            NtfsStatusTraceAndDebugInternal(0LL, v9, v25);
            goto LABEL_329;
          }
          goto LABEL_329;
        }
        if ( *(int *)(v24 + 160) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 288) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, &Name, 0LL) < 0 )
          {
            v9 = -1073741790;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v25 = 990873LL;
              goto LABEL_328;
            }
LABEL_329:
            Status = v9;
            goto LABEL_330;
          }
          v9 = Status;
          v18 = v126;
          *(_QWORD *)v98 = v126;
          v23 = *(_QWORD *)v115;
        }
        if ( v23 == v105 )
        {
          v9 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v25 = 990884LL;
            goto LABEL_328;
          }
          goto LABEL_329;
        }
        v26 = v89[3];
        if ( *(_QWORD *)(*(_QWORD *)(v89[3] + 168) + 104LL) )
        {
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v89[3] + 168), 1u);
          LOBYTE(v89[5]) |= 2u;
          v26 = v89[3];
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
        if ( (v89[5] & 2) == 0 )
        {
          v27 = *(_QWORD *)(v89[3] + 168);
          if ( *(_QWORD *)(v27 + 104) )
          {
            NtfsReleaseFcb(a1, v27);
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v89[3] + 168), 1u);
            LOBYTE(v89[5]) |= 2u;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v89[3], 0);
          }
        }
        if ( !*(_WORD *)(v89[3] + 640) )
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v89[3] + 168), v89[3], 0, 0LL, 0LL, v89[3] + 640);
        if ( v18 )
        {
          if ( (v89[5] & 0x1000) != 0 )
          {
            v9 = TxfPrepareFileForPotentialTxLinkDelete(a1);
            Status = v9;
            if ( v9 )
              goto LABEL_330;
          }
        }
        if ( (*(_DWORD *)(v89[1] + 160) & 0x10000000) != 0 && !*(_WORD *)(v105 + 640) )
          NtfsUpdateNormalizedName(a1, v89[3], v105, 0LL, 0);
        if ( v23 == v89[3] )
        {
          if ( Name.Length == *(_WORD *)(v97 + 112) && !memcmp(Name.Buffer, *(const void **)(v97 + 120), Name.Length) )
            goto LABEL_330;
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
            v28 = v91;
          }
          else
          {
            v28 = v91;
            if ( !NtfsAcquireExclusiveFcb(a1, *v91, v23, 2) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 990998LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990998LL);
            }
            if ( (*(_DWORD *)(v23 + 184) & 0x200) != 0 )
              NtfsSnapshotScb(a1, v23);
          }
          if ( (*(_DWORD *)(*v28 + 160) & 0x400) != 0 )
          {
            CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v28, 0, 0, 0LL);
            if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
            {
              v9 = -1073741183;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v25 = 991036LL;
                goto LABEL_328;
              }
              goto LABEL_329;
            }
          }
          BYTE2(v89[5]) |= 2u;
          if ( !*(_WORD *)(v23 + 640) )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0
              && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
              && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v92 + 2232)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991062LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991062LL);
            }
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v28, v23, 0, 0LL, 0LL, v23 + 640);
          }
          v30 = *(unsigned int *)(v127 + 4);
          if ( (v30 & 8) != 0
            && (*(_DWORD *)(v89[1] + 160) & 0x10000000) != 0
            && (unsigned __int8)NtfsCheckIfScbChild(v30, v105, v23) )
          {
            v9 = -1073741790;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v25 = 991089LL;
              goto LABEL_328;
            }
            goto LABEL_329;
          }
          v18 = *(_QWORD *)v98;
        }
        v31 = v97;
        if ( (*(_BYTE *)(*(_QWORD *)(v97 + 216) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
          BYTE2(v89[5]) |= 4u;
        v32 = NtfsLookupEntry(a1, v23, *(_BYTE *)(a6 + 4) & 1, &Name.Length, &P, v94, 0LL, v107, &v89[4], 0LL);
        v33 = (LOBYTE(v89[5]) ^ (32 * v32)) & 0x20 ^ LOBYTE(v89[5]);
        LOBYTE(v89[5]) = v33;
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_QWORD *)(a1 + 32) )
            NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v92 + 48));
          v33 = v89[5];
        }
        if ( v18 && *(_QWORD *)(v89[1] + 288) != *(_QWORD *)(*v91 + 288) )
        {
          if ( (v33 & 0x20) == 0
            || (v103 = v89[5],
                BYTE1(v103) = BYTE1(v89[5]) | 0x20,
                NtfsCheckLinkForRename(
                  v89[1],
                  v31,
                  *(_QWORD *)v107 + 16LL,
                  **(_QWORD **)v107,
                  (const void **)&Name,
                  *(_DWORD *)(a6 + 4) & 1,
                  (__int64)&v103),
                (v103 & 0x2000) == 0)
            || (v103 & 0x200) != 0
            || (v8 & 1) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991259LL);
            NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991259LL);
          }
          v9 = -1073741771;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_329;
          v25 = 991247LL;
          goto LABEL_328;
        }
        v9 = TxfCheckTargetForRename(a1, (__int64)&Name, v23);
        Status = v9;
        if ( v9 )
          goto LABEL_330;
        if ( v18 )
        {
          v34 = *v91;
          v35 = *(_DWORD *)(*v91 + 8);
          if ( v35 != 5 && *(_DWORD *)(*(_QWORD *)(v34 + 288) + 88LL) != v35 )
          {
            v37 = *(_QWORD *)(v34 + 304);
            if ( !v37 || *(_QWORD *)(v37 + 24) != v18 && !(unsigned __int8)TxfSearchNoRenameList(v18) )
            {
              TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              v94[0] = 0;
              *(_QWORD *)v107 = 0LL;
              if ( v89[4] )
              {
                CcUnpinData((PVOID)v89[4]);
                v89[4] = 0LL;
              }
              v38 = NtfsLookupEntry(a1, v23, *(_BYTE *)(a6 + 4) & 1, &Name.Length, &P, v94, 0LL, v107, &v89[4], 0LL);
              LOBYTE(v89[5]) ^= (LOBYTE(v89[5]) ^ (32 * v38)) & 0x20;
              if ( *(_DWORD *)(a1 + 20) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                if ( *(_QWORD *)(a1 + 32) )
                  NtfsReleaseSharedResources(a1);
                NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v92 + 48));
              }
            }
          }
        }
        v39 = v97;
        if ( (*(_BYTE *)(*(_QWORD *)(v97 + 216) + 65LL) & 3) == 2 )
        {
          memset(v134, 0, 0x58uLL);
          NtfsLookupPrimaryLink(a1, v89[1], (__int64)v134);
          v40 = (unsigned __int8 *)Src;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x4646744Eu);
          memmove(PoolWithTag, v40, 2LL * v40[64] + 66);
          NtfsCleanupAttributeContext(v41, v134);
          v39 = v97;
        }
        if ( (v89[5] & 0x20) != 0 )
        {
          BYTE1(v89[5]) |= 0x20u;
          v42 = *(_QWORD *)v107 + 16LL;
          NtfsCheckLinkForRename(
            v89[1],
            v39,
            *(_QWORD *)v107 + 16LL,
            **(_QWORD **)v107,
            (const void **)&Name,
            *(_DWORD *)(a6 + 4) & 1,
            (__int64)&v89[5]);
          v86[0] = *(_BYTE *)(v42 + 65);
          v88 = v86[0];
          if ( (v89[5] & 0x2000) != 0 )
          {
            if ( (v89[5] & 0x200) == 0 && (v8 & 1) == 0 )
            {
              v9 = -1073741771;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v25 = 991461LL;
                goto LABEL_328;
              }
              goto LABEL_329;
            }
            v43 = *(unsigned __int16 *)(v23 + 640) + 2 * (*(unsigned __int8 *)(v42 + 64) + 1);
            v112 = v43;
            if ( v43 > 0xFFFE )
            {
              v9 = -1073741562;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v25 = 991505LL;
                goto LABEL_328;
              }
              goto LABEL_329;
            }
            v117[1] = v43;
            v44 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v43, 0x4646744Eu);
            v118 = v44;
            memmove(v44, *(const void **)(v23 + 648), *(unsigned __int16 *)(v23 + 640));
            v45 = &v44[*(unsigned __int16 *)(v23 + 640)];
            v121 = v45;
            if ( v23 != *(_QWORD *)(v92 + 32) )
            {
              *(_WORD *)v45 = 92;
              v45 += 2;
              v121 = v45;
            }
            v46 = *(_QWORD *)v107 + 16LL;
            memmove(v45, (const void *)(*(_QWORD *)v107 + 82LL), 2LL * *(unsigned __int8 *)(*(_QWORD *)v107 + 80LL));
            Buf2 = v45;
            LOWORD(v109) = 2 * *(unsigned __int8 *)(v46 + 64);
            WORD1(v109) = v109;
            v117[0] = v109 + (_WORD)v45 - (_WORD)v118;
            if ( (v89[5] & 0x200) != 0 )
            {
              v89[2] = v89[1];
              if ( *(_QWORD *)v98 )
              {
                v93[0] = 1;
                v47 = 14;
                v111 = 14;
                v48 = 14;
                if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                  v48 = 15;
                v111 = v48;
                Lcb = NtfsCreateLcb(a1, v23, v89[1], (unsigned int)&v109, *(_BYTE *)(v46 + 65), (__int64)v93);
                v133 = Lcb;
                v50 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                Status = v50;
                if ( v50 < 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 991614LL);
                  ExRaiseStatus(Status);
                }
                if ( (v89[5] & 0x800) != 0 )
                {
                  TxfDeleteFile(a1, (__int64)&v89[5] + 6, 0LL, 0LL);
                }
                else
                {
                  v101 = &v136;
                  v136.Buffer = (PWCH)&v138;
                  v137[1] = (char *)v139 + 8;
                  *(_DWORD *)&v136.Length = 1572864;
                  LODWORD(v137[0]) = 3407872;
                  v90 = *(_BYTE *)(*(_QWORD *)(Lcb + 216) + 65LL);
                  TxfRemoveLink(a1, 0LL);
                }
LABEL_168:
                if ( v89[4] )
                {
                  CcUnpinData((PVOID)v89[4]);
                  v89[4] = 0LL;
                }
                if ( (v89[5] & 0x1000) != 0 )
                {
                  if ( (v89[5] & 0x800) != 0 )
                  {
                    v141 = 0;
                    if ( *(_QWORD *)v98 )
                    {
                      v123 = 14;
                      if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                        v47 = 15;
                      v123 = v47;
                      if ( (v89[5] & 0x4000) != 0 )
                      {
                        v101 = ShortName;
                        v51 = v97;
                        v90 = *(_BYTE *)(*(_QWORD *)(v97 + 216) + 65LL);
                        TxfRemoveLink(a1, 0LL);
                        v52 = v92;
                        v53 = v99;
                      }
                      else
                      {
                        v52 = v92;
                        v53 = v99;
                        if ( *(int *)(v92 + 4) < 0 || (v54 = Data, (*(_DWORD *)(v99 + 80) & 0x20000) != 0) )
                          v54 = 0LL;
                        v51 = v97;
                        TxfDeleteFile(a1, (__int64)&v89[5] + 6, (__int64)ShortName, (__int64)v54);
                      }
                    }
                    else
                    {
                      v52 = v92;
                      v53 = v99;
                      if ( *(int *)(v92 + 4) < 0 || (v55 = Data, (*(_DWORD *)(v99 + 80) & 0x20000) != 0) )
                        v55 = 0LL;
                      v51 = v97;
                      NtfsRemoveLink(a1, (__int64)ShortName, (__int64)v55);
                      ++WORD2(v89[5]);
                    }
                    if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                      && (*(_DWORD *)(v89[1] + 160) & 0x10000000) == 0
                      && *(int *)(v52 + 4) >= 0
                      && (*(_DWORD *)(v53 + 80) & 0x20000) == 0 )
                    {
                      v56 = *(_BYTE *)(*(_QWORD *)(v51 + 216) + 65LL);
                      Data[0] = *(_QWORD *)(v89[1] + 112);
                      KeyByShortName = (v56 & 2) != 0;
                      FsRtlAddToTunnelCache(
                        (TUNNEL *)(v52 + 4720),
                        *(_QWORD *)(*(_QWORD *)(v89[3] + 168) + 8LL),
                        ShortName,
                        &ShortName[1],
                        KeyByShortName,
                        0x50u,
                        Data);
                    }
                  }
                  else
                  {
                    v53 = v99;
                  }
                  if ( (v89[5] & 0x100) != 0 )
                  {
                    v125 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                    memmove(v125, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                    v124[0] = *(_WORD *)(a6 + 16);
                    v124[1] = v124[0];
                    v102 = *(_WORD *)(a6 + 32);
                  }
                }
                else
                {
                  v53 = v99;
                }
                if ( (v89[5] & 0x4000) == 0 )
                {
                  v64 = (unsigned __int8 *)P;
                  goto LABEL_260;
                }
                v57 = v91;
                NtfsCheckIndexForAddOrDelete(
                  a1,
                  (__int64)Irp,
                  *v91,
                  (*(_DWORD *)(v89[1] + 160) & 0x10000000) != 0 ? 4 : 2,
                  a6);
                if ( (v89[5] & 0x20000) == 0 || (v95 & 4) != 0 )
                {
                  if ( (v89[5] & 0x20000) != 0 )
                    goto LABEL_212;
                  HIDWORD(v89[6]) = *(_DWORD *)(v89[1] + 160);
                  if ( (*(_DWORD *)(*v57 + 160) & 0x180000) == 0x180000
                    || (*(_DWORD *)(v89[1] + 160) & 0x180000) != 0x180000 )
                  {
                    goto LABEL_212;
                  }
                  *(_DWORD *)(v89[1] + 160) &= 0xFFE7FFFF;
                }
                else
                {
                  HIDWORD(v89[6]) = *(_DWORD *)(v89[1] + 160);
                  if ( (*(_DWORD *)(*v57 + 160) & 0x180000) == 0x180000 )
                  {
                    *(_DWORD *)(v89[1] + 160) |= 0x180000u;
                  }
                  else
                  {
                    if ( (*(_DWORD *)(v89[1] + 160) & 0x180000) == 0x180000 )
                      *(_DWORD *)(v89[1] + 160) &= 0xFFE7FFFF;
                    v58 = *(_DWORD *)(v89[1] + 160);
                    if ( (v58 & 0x180000) == 0
                      && ((v58 & 0x10000000) != 0 || (*(_DWORD *)(*v57 + 160) & 0x180000) != 0x100000) )
                    {
                      *(_DWORD *)(v89[1] + 160) = v58 | *(_DWORD *)(*v57 + 160) & 0x180000;
                    }
                  }
                  if ( *(_DWORD *)(v89[1] + 160) == HIDWORD(v89[6]) )
                    goto LABEL_212;
                }
                HIBYTE(v89[5]) = 1;
LABEL_212:
                if ( HIBYTE(v89[5]) )
                {
                  v104 = 0x8000;
                  *(_DWORD *)(v89[1] + 4) |= 0x10u;
                }
                if ( (*(_DWORD *)(v89[1] + 160) & 0x10000000) == 0 )
                {
                  v59 = v92;
                  if ( *(int *)(v92 + 4) >= 0 && (*(_DWORD *)(v53 + 80) & 0x20000) == 0 )
                  {
                    if ( v101 == ShortName )
                    {
                      v136 = ShortName[0];
                      *(UNICODE_STRING *)v137 = ShortName[1];
                      v138 = ShortName[2];
                      v139[0] = ShortName[3];
                      v139[1] = ShortName[4];
                      v139[2] = ShortName[5];
                      v139[3] = ShortName[6];
                      v60 = (UNICODE_STRING *)((char *)v139 + 8);
                      v61 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                      if ( v61 != (UNICODE_STRING *)&ShortName[3].Buffer )
                        v60 = v61;
                      v137[1] = v60;
                      v62 = &v138;
                      v63 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                      if ( v63 != &ShortName[2] )
                        v62 = v63;
                      v136.Buffer = (PWCH)v62;
                      v101 = &v136;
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
                           (TUNNEL *)(v59 + 4720),
                           *(_QWORD *)(*v57 + 8),
                           &Name,
                           ShortName,
                           &ShortName[1],
                           &DataLength,
                           Data) )
                    {
                      LOBYTE(v89[5]) |= 0x40u;
                      if ( (v89[5] & 1) == 0 )
                      {
                        if ( v141 )
                        {
                          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v59 + 160), 0);
                          LOBYTE(v89[5]) |= 1u;
                        }
                      }
                    }
                  }
                }
                if ( *(_QWORD *)v98 )
                {
                  v128 = 1572864;
                  v129 = &v143;
                }
                v64 = (unsigned __int8 *)P;
                NtfsAddLink(
                  a1,
                  v89[1],
                  (__int64)P,
                  0LL,
                  (__int64)v86,
                  0LL,
                  (unsigned __int64)&v128 & -(__int64)(*(_QWORD *)v98 != 0LL),
                  (unsigned __int64)ShortName & -(__int64)((v89[5] & 0x40) != 0),
                  0LL);
                v66 = v89[5];
                if ( (v89[5] & 0x20) != 0 )
                {
                  v67 = BYTE1(v89[5]);
                  if ( (v89[5] & 0x200) != 0
                    && (v89[5] & 0x400) != 0
                    && (v89[5] & 0x40) != 0
                    && (*(_BYTE *)(*(_QWORD *)(v97 + 216) + 65LL) & 3) != 0
                    && (v88 & 3) == 0
                    && v86[0] == 2
                    && ShortName[0].Length == (_WORD)v109
                    && memcmp(ShortName[0].Buffer, Buf2, ShortName[0].Length) )
                  {
                    BYTE1(v89[5]) = v67 & 0xFB;
                  }
                  v57 = v91;
                }
                if ( *(_QWORD *)v98 )
                {
                  v68 = *(_BYTE *)(a6 + 4) & 1;
                  if ( v101 )
                  {
                    TxfAddLinkForRename(
                      a1,
                      v89[3],
                      v23,
                      (_DWORD)v64,
                      v90,
                      v86[0],
                      (__int64)v101,
                      (__int64)ShortName,
                      (__int64)&v128,
                      v68,
                      v89[1]);
                  }
                  else
                  {
                    LOBYTE(v65) = v86[0];
                    TxfAddHardLink(a1, v23, (_DWORD)v64, v65, (__int64)ShortName, (__int64)&v128, v68, v89[1]);
                  }
                  v66 = v89[5];
                }
                if ( (v66 & 0x40) != 0 )
                {
                  NtfsSetTunneledData(a1, v89[1], (__int64)Data);
                  *(_DWORD *)(v89[1] + 168) |= 0x40u;
                  *(_DWORD *)(v89[1] + 4) |= 0x10u;
                  if ( v86[0] == 2 )
                    memmove(Name.Buffer, ShortName[0].Buffer, Name.Length);
                }
                v64[65] = v86[0];
                if ( v89[3] != v23 )
                  NtfsUpdateFcb(*v57, -1610612720);
                if ( (v89[5] & 0x100) != 0 && !v106.m128i_i64[1] )
                {
                  v69 = Name.Length + *(unsigned __int16 *)(a6 + 32);
                  v112 = v69;
                  if ( v69 > 0xFFFE )
                  {
                    v9 = -1073741562;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v25 = 992150LL;
                      goto LABEL_328;
                    }
                    goto LABEL_329;
                  }
                  v106.m128i_i16[1] = v69;
                  v70 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v69, 0x4646744Eu);
                  v116 = v70;
                  memmove(v70, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
                  memmove(&v70[*(unsigned __int16 *)(a6 + 32)], Name.Buffer, Name.Length);
                  v106.m128i_i64[1] = (__int64)v70;
                  v106.m128i_i16[0] = v69;
                }
                --WORD2(v89[5]);
LABEL_260:
                if ( (*(_DWORD *)(v89[1] + 4) & 0x10) != 0 )
                {
                  NtfsUpdateStandardInformation(a1, v89[1]);
                  *(_DWORD *)(v89[1] + 4) &= ~0x10u;
                }
                if ( (v89[5] & 0x200) != 0 )
                {
                  if ( (v89[5] & 0x2000) != 0 )
                    BYTE1(v89[5]) |= 0x80u;
                  else
                    BYTE2(v89[5]) |= 1u;
                }
                if ( (*(_DWORD *)(v89[1] + 160) & 0x10000000) != 0 && (v89[5] & 0x4000) != 0 )
                  NtfsUpdateNormalizedName(a1, v23, v105, v64, 1);
                v71 = 0;
                if ( v127 && (*(_DWORD *)(v127 + 4) & 8) != 0 )
                {
                  v72 = *(unsigned __int16 *)(v23 + 640) + Name.Length + 2;
                  v112 = v72;
                  if ( v72 > 0xFFFE )
                  {
                    v9 = -1073741562;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v25 = 992246LL;
                      goto LABEL_328;
                    }
                    goto LABEL_329;
                  }
                  v106.m128i_i16[0] = v72;
                  v106.m128i_i16[1] = v72;
                  v73 = v72;
                  v74 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v72, 0x4646744Eu);
                  v106.m128i_i64[1] = (__int64)v74;
                  v116 = v74;
                  memmove(v74, *(const void **)(v23 + 648), *(unsigned __int16 *)(v23 + 640));
                  v75 = *(unsigned __int16 *)(v23 + 640);
                  v76 = &v74[v75];
                  v121 = &v74[v75];
                  if ( (_WORD)v75 == 2 )
                  {
                    v106.m128i_i16[0] = v73 - 2;
                  }
                  else
                  {
                    *(_WORD *)v76 = 92;
                    v76 += 2;
                    v121 = v76;
                  }
                  memmove(v76, Name.Buffer, Name.Length);
                  v71 = 0;
                }
                v77 = (__int64)v64;
                v78 = v64[65] & 3;
                if ( (v89[5] & 0x20000) != 0 )
                {
                  if ( v78 == 2 )
                    v77 = 0LL;
                  NtfsMoveLinkToNewDir(
                    a1,
                    &v106,
                    &Name,
                    v86[0],
                    v23,
                    v89[1],
                    v104,
                    v97,
                    v89[5],
                    (__int64)&v109,
                    v88,
                    (__int64)PoolWithTag,
                    v77);
                  FsRtlCheckOplockEx((POPLOCK)(v23 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                }
                else
                {
                  if ( v78 == 2 )
                    v77 = 0LL;
                  NtfsRenameLinkInDir(
                    a1,
                    v89[3],
                    v89[1],
                    v104,
                    v97,
                    (__int128 *)&Name,
                    v86[0],
                    v89[5],
                    (__int64)&v109,
                    v88,
                    (__int64)PoolWithTag,
                    v77);
                }
                LOBYTE(v89[6]) = 1;
                *(_DWORD *)(a1 + 8) |= 0x2000000u;
                FsRtlCheckOplockEx((POPLOCK)(v89[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                v79 = 0x10000000;
                if ( (*(_DWORD *)(v89[1] + 160) & 0x10000000) != 0 && (v89[5] & 0x4000) != 0 )
                {
                  NtfsUpdateNormalizedName(a1, v23, v105, v64, 0);
                  v79 = 0x10000000;
                }
                if ( (v89[5] & 0x1000) != 0 )
                  NtfsUpdateFcb(*(_QWORD *)(v89[3] + 168), -1610612720);
                _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
                v80 = v89[1];
                if ( (*(_DWORD *)(v89[1] + 160) & v79) == 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
                  v80 = v89[1];
                }
                v81 = BYTE1(v89[5]);
                if ( (v89[5] & 0x100) == 0 )
                  goto LABEL_325;
                v113 = 0;
                if ( v118
                  && (v89[5] & 0x2000) != 0
                  && ((v89[5] & 0x80000) == 0 && (v89[5] & 0x400) == 0
                   || (v89[5] & 0x4000) != 0 && (v89[5] & 0x1000) != 0 && (v89[5] & 0x200000) == 0) )
                {
                  v82 = v91;
                  v83 = v92;
                  NtfsReportDirNotify(
                    a1,
                    v115[0],
                    v92,
                    (unsigned int)v117,
                    v117[0] - (unsigned __int16)v109,
                    0LL,
                    ((v79 & *(_DWORD *)(v89[2] + 160)) != 0) + 1,
                    2,
                    *v91,
                    v89[2]);
                  v81 = BYTE1(v89[5]);
                  v80 = v89[1];
                  v79 = 0x10000000;
                }
                else
                {
                  v82 = v91;
                  v83 = v92;
                }
                if ( (v81 & 0x10) != 0 )
                {
                  if ( (v89[5] & 0x20000) != 0 || (v84 = 4, (v81 & 0x40) == 0) )
                    v84 = 2;
                  NtfsReportDirNotify(
                    a1,
                    v89[3],
                    v83,
                    (unsigned int)v124,
                    v102,
                    0LL,
                    ((v79 & *(_DWORD *)(v80 + 160)) != 0) + 1,
                    v84,
                    *(_QWORD *)(v89[3] + 168),
                    v80);
                  v81 = BYTE1(v89[5]);
                  v80 = v89[1];
                }
                if ( (v89[5] & 0x20) == 0
                  || (v89[5] & 0x80000) != 0 && (v81 & 4) == 0
                  || (v81 & 0x20) != 0 && ((v81 & 4) == 0 || (v81 & 0x40) != 0 && (v81 & 0x10) != 0) )
                {
                  v71 = ((*(_DWORD *)(v80 + 160) & 0x10000000) != 0) + 1;
                  v95 = (2 * (~BYTE2(v89[5]) & 2)) | 1;
                }
                else
                {
                  if ( (v81 & 0x20) == 0 || (v81 & 2) != 0 )
                    goto LABEL_319;
                  v71 = 508;
                  v95 = 3;
                }
                v113 = v71;
LABEL_319:
                if ( v71 )
                {
                  NtfsReportDirNotify(
                    a1,
                    v115[0],
                    v83,
                    (unsigned int)&v106,
                    v106.m128i_u16[0] - Name.Length,
                    0LL,
                    v71,
                    v95,
                    *v82,
                    v80);
                  v80 = v89[1];
                }
                if ( HIBYTE(v89[5]) && ((v71 & 4) == 0 || v95 != 3) )
                {
                  NtfsReportDirNotify(
                    a1,
                    v115[0],
                    v83,
                    (unsigned int)&v106,
                    v106.m128i_u16[0] - Name.Length,
                    0LL,
                    4,
                    3,
                    *v82,
                    v80);
                  v80 = v89[1];
                }
LABEL_325:
                *(_WORD *)(v80 + 174) -= WORD2(v89[5]);
                *(_WORD *)(v89[1] + 172) -= WORD2(v89[5]);
                v9 = Status;
                goto LABEL_330;
              }
              NtfsRemoveLink(a1, 0LL, 0LL);
              ++WORD2(v89[5]);
            }
            else
            {
              v9 = NtfsRemoveSupersededTarget(
                     a1,
                     *(__int64 *)v98,
                     v23,
                     *(_QWORD **)v107,
                     v46,
                     v89[1],
                     Irp,
                     a6,
                     v119 != 0,
                     (__int64)&v109,
                     (__int64)v89);
              Status = v9;
              if ( v9 )
              {
LABEL_330:
                NtfsRenameCleanup((__int64)v89);
                if ( PoolWithTag )
                  ExFreePoolWithTag(PoolWithTag, 0);
                if ( v116 )
                  ExFreePoolWithTag(v116, 0);
                if ( v118 )
                  ExFreePoolWithTag(v118, 0);
                if ( v125 )
                  ExFreePoolWithTag(v125, 0);
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                  ExFreePoolWithTag(ShortName[1].Buffer, 0);
                if ( v101 == &v136 && v137[1] != (char *)v139 + 8 )
                  ExFreePoolWithTag(v137[1], 0);
                if ( SLOBYTE(v89[5]) < 0 )
                {
                  v85 = (struct _ERESOURCE *)v92;
                  ExAcquireResourceSharedLite((PERESOURCE)(v92 + 624), 1u);
                  _InterlockedDecrement((volatile signed __int32 *)(v89[2] + 28));
                  ExReleaseResourceLite(v85 + 6);
                  v9 = Status;
                }
                if ( HIBYTE(v89[5]) && !LOBYTE(v89[6]) )
                  *(_DWORD *)(v89[1] + 160) = HIDWORD(v89[6]);
                if ( v9 != 259 && (v89[5] & 8) != 0 )
                  NtfsTeardownStructures(a1, v89[2], 0LL, 0, 0LL);
                return v9;
              }
            }
          }
        }
        v47 = 14;
        goto LABEL_168;
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 990673LL);
  return 3221225485LL;
}
