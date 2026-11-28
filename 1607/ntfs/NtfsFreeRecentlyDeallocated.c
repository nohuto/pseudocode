/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsSendUnusedClustersHint @ 0x1C00059CC (NtfsSendUnusedClustersHint.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0017848 (NtfsFreeMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C0036BC4 (WPP_SF_qxD.c)
 *     WPP_SF_d @ 0x1C003D408 (WPP_SF_d_ea_1C003D408.c)
 *     WPP_SF_qqdxx @ 0x1C003D4AC (WPP_SF_qqdxx_ea_1C003D4AC.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C003E734 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00A84C8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01C4568 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C01C54F8 (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C020A4A0 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C020A614 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C020A6B8 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C020ADD4 (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C020AE10 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, LONGLONG *a3, char a4)
{
  PDEVICE_OBJECT v6; // rcx
  _QWORD *v7; // r15
  __int64 v8; // rdx
  LONGLONG v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  char *v12; // r12
  PDEVICE_OBJECT v13; // r10
  char *v14; // r15
  int v15; // eax
  ULONG i; // r13d
  LONGLONG v17; // r15
  LONGLONG v18; // r13
  PDEVICE_OBJECT v19; // r10
  char v20; // r11
  char v21; // r15
  int v22; // eax
  PDEVICE_OBJECT v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int appended; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rcx
  PDEVICE_OBJECT v36; // r8
  unsigned __int16 v37; // dx
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int v44; // r15d
  _BYTE *PoolWithTag; // r13
  unsigned int v46; // eax
  size_t v47; // r8
  int v48; // r15d
  bool v49; // r13
  ULONG FirstRunClear; // r15d
  _QWORD *v51; // rcx
  void **v52; // rax
  ULONG v53; // r15d
  LONGLONG v54; // rax
  int v55; // ecx
  unsigned __int16 v56; // dx
  unsigned __int16 v57; // dx
  int SectorCount; // [rsp+78h] [rbp-188h]
  PLONGLONG SectorCounta; // [rsp+78h] [rbp-188h]
  __int64 v60; // [rsp+80h] [rbp-180h]
  LONGLONG v61; // [rsp+88h] [rbp-178h]
  char v62; // [rsp+A8h] [rbp-158h]
  char v63; // [rsp+A9h] [rbp-157h]
  char v64; // [rsp+AAh] [rbp-156h] BYREF
  char v65; // [rsp+ABh] [rbp-155h]
  char v66; // [rsp+ACh] [rbp-154h]
  char v67; // [rsp+ADh] [rbp-153h]
  ULONG StartingIndex; // [rsp+B0h] [rbp-150h] BYREF
  LONGLONG v69; // [rsp+B8h] [rbp-148h] BYREF
  bool v70; // [rsp+C0h] [rbp-140h]
  int v71; // [rsp+C4h] [rbp-13Ch]
  LONGLONG Lbn; // [rsp+C8h] [rbp-138h] BYREF
  int v73; // [rsp+D0h] [rbp-130h]
  PVOID *v74; // [rsp+D8h] [rbp-128h] BYREF
  char *v75; // [rsp+E0h] [rbp-120h]
  __int64 v76; // [rsp+E8h] [rbp-118h] BYREF
  __int64 *v77; // [rsp+F0h] [rbp-110h]
  unsigned int v78; // [rsp+FCh] [rbp-104h]
  ULONG v79; // [rsp+100h] [rbp-100h]
  _BYTE v80[4]; // [rsp+104h] [rbp-FCh] BYREF
  __int64 v81; // [rsp+108h] [rbp-F8h]
  __int64 v82; // [rsp+110h] [rbp-F0h]
  PVOID P; // [rsp+118h] [rbp-E8h]
  __int64 v84; // [rsp+120h] [rbp-E0h] BYREF
  __int64 *v85; // [rsp+128h] [rbp-D8h]
  LONGLONG v86; // [rsp+130h] [rbp-D0h] BYREF
  LONGLONG v87; // [rsp+138h] [rbp-C8h]
  int v88; // [rsp+140h] [rbp-C0h]
  LONGLONG v89; // [rsp+148h] [rbp-B8h] BYREF
  LONGLONG v90[2]; // [rsp+150h] [rbp-B0h] BYREF
  unsigned int v91; // [rsp+160h] [rbp-A0h]
  LONGLONG Vbn; // [rsp+168h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+170h] [rbp-90h] BYREF
  __int64 *v94; // [rsp+180h] [rbp-80h] BYREF
  __int64 v95; // [rsp+188h] [rbp-78h]
  unsigned __int64 v96; // [rsp+190h] [rbp-70h]
  PLONGLONG v97; // [rsp+1A8h] [rbp-58h] BYREF
  LONGLONG v98; // [rsp+1B0h] [rbp-50h]

  v82 = a1;
  v81 = a2;
  v78 = 0;
  P = 0LL;
  v63 = 0;
  v65 = 0;
  v66 = 0;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, a2);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = (_QWORD *)(a2 + 1624);
  if ( (_QWORD *)*v7 != v7 )
  {
    v8 = *(_QWORD *)(a2 + 72);
    if ( v8 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      v62 = *(_BYTE *)(a2 + 5577);
      v67 = v62;
      if ( (_QWORD *)*v7 == v7 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v57 = 35;
          goto LABEL_236;
        }
        return;
      }
      v12 = *(char **)(a2 + 1632);
      v75 = v12;
      v13 = WPP_GLOBAL_Control;
      while ( 1 )
      {
LABEL_7:
        v14 = (char *)(a2 + 1624);
        if ( *(char **)v14 == v14 )
          goto LABEL_13;
        if ( v63 )
          goto LABEL_209;
        v15 = *((_DWORD *)v12 + 14);
        if ( (v15 & 1) == 0 && (v15 & 0x30) == 0 )
        {
          v9 = *((_QWORD *)v12 + 5);
          if ( (!v9 || *a3 <= v9) && !a4 )
            goto LABEL_13;
        }
        if ( (*((_DWORD *)v12 + 14) & 1) == 0 )
          break;
        if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v13 + 11) & 0x100000) != 0
          && *((_BYTE *)v13 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)v13 + 3),
            0x24u,
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2,
            *((_QWORD *)v12 + 6),
            v60);
          v13 = WPP_GLOBAL_Control;
        }
        v12 = (char *)*((_QWORD *)v12 + 1);
        v75 = v12;
        if ( v12 == v14 )
        {
          if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v13 + 11) & 0x100000) != 0
            && *((_BYTE *)v13 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v56 = 37;
            goto LABEL_204;
          }
LABEL_13:
          if ( !v63 )
            NtfsGetDeallocatedClusters(a1, a2, 1);
LABEL_209:
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
          if ( P && P != v80 )
            ExFreePoolWithTag(P, 0);
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v57 = 51;
            goto LABEL_236;
          }
          return;
        }
      }
      if ( v12 == v14 )
      {
        if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v13 + 11) & 0x100000) != 0
          && *((_BYTE *)v13 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v56 = 38;
LABEL_204:
          WPP_SF_q(*((_QWORD *)v13 + 3), v56, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, a2);
        }
        goto LABEL_13;
      }
      v71 = 0;
      v64 = 0;
      v74 = 0LL;
      if ( *((__int64 *)v12 + 6) <= 0 )
        goto LABEL_37;
      if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v13 + 11) & 0x100000) != 0
        && *((_BYTE *)v13 + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)v13 + 3),
          0x27u,
          (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
          a2,
          *((_QWORD *)v12 + 6));
      }
      for ( i = 0; ; ++i )
      {
        v79 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v12 + 16), i, &Vbn, &Lbn, &v69) )
        {
LABEL_34:
          v13 = WPP_GLOBAL_Control;
          v20 = v62;
          goto LABEL_35;
        }
        v17 = Lbn;
        if ( Vbn == Lbn )
          break;
LABEL_33:
        ;
      }
      v18 = v69;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v61 = Lbn;
        LODWORD(v60) = v79;
        WPP_SF_qqdxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
        v19 = WPP_GLOBAL_Control;
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v12[56] & 0x10) == 0 )
      {
        if ( v19 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v19 + 11) & 4) != 0
          && *((_BYTE *)v19 + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)v19 + 3), 0x29u, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids);
        }
        v85 = &v84;
        v84 = (__int64)&v84;
        v65 = 1;
        v77 = &v76;
        v76 = (__int64)&v76;
        v66 = 1;
        v22 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 216),
                Lbn,
                v69,
                *(_DWORD *)(a2 + 348),
                (__int64)&v84,
                (__int64)&v76,
                v61);
        v11 = (unsigned int)v22;
        LODWORD(v87) = v22;
        if ( v22 < 0 )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, (__int64)WPP_GLOBAL_Control, v22);
          }
          FsLibUninitializeExtentList(&v76, v9, v23, v11);
          v77 = &v76;
          v76 = (__int64)&v76;
          FsLibUninitializeExtentList(&v84, v24, v25, v26);
          v85 = &v84;
          v84 = (__int64)&v84;
          appended = FsLibAppendExtent(&v84, Lbn, v69);
          v11 = (unsigned int)appended;
          LODWORD(v87) = appended;
          if ( appended < 0 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, v10, appended);
              v13 = WPP_GLOBAL_Control;
            }
            v21 = 1;
            v63 = 1;
            goto LABEL_159;
          }
        }
        v69 = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v76, v9, v10, v11) )
        {
          v94 = &v76;
          v95 = 0LL;
          FsLibGetNextExtent(&v94, &Lbn, &v69);
          v33 = v95;
          if ( v95 && v96 < *(unsigned int *)(v95 + 16) )
            *(_QWORD *)(v95 + 16 * (v96 + 2)) = 0LL;
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v76, v31, v33, v32) )
          {
            LOBYTE(SectorCount) = 0;
            v34 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v76, (_DWORD)v12, SectorCount, 16);
            v30 = (unsigned int)v34;
            LODWORD(v87) = v34;
            if ( v34 < 0 )
            {
              v36 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v35 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v35 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v37 = 44;
                  goto LABEL_80;
                }
              }
              goto LABEL_81;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v84, v28, v29, v30) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Eu,
              (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids);
          }
        }
        else
        {
          if ( (*((_DWORD *)v12 + 14) & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8736));
            v12 = v75;
          }
          LOBYTE(SectorCount) = 1;
          v40 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v84, (_DWORD)v12, SectorCount, 32);
          v30 = (unsigned int)v40;
          if ( v40 < 0 )
          {
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v35 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v35 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v37 = 45;
LABEL_80:
                WPP_SF_d(*((_QWORD *)v36 + 3), v37, (__int64)v36, v30);
              }
            }
LABEL_81:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v35, a2, v12, v17, v18);
            v21 = 1;
            v63 = 1;
            v13 = WPP_GLOBAL_Control;
            goto LABEL_159;
          }
        }
        FsLibUninitializeExtentList(&v84, v38, v39, v30);
        v65 = 0;
        FsLibUninitializeExtentList(&v76, v41, v42, v43);
        v66 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5580) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v69 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      v44 = 4 * ((8 * (unsigned int)((unsigned __int64)v69 >> 3) + 39) >> 5);
      v91 = v44;
      LODWORD(v97) = *(_DWORD *)(a2 + 348);
      HIDWORD(v97) = v69;
      v98 = Lbn;
      PoolWithTag = P;
      if ( P )
      {
        v46 = v78;
        if ( v78 >= v44 )
        {
LABEL_108:
          if ( !PoolWithTag )
            goto LABEL_28;
          v47 = v46;
          if ( v46 <= 4 )
            v47 = 4LL;
          memset(PoolWithTag, 0, v47);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v60) = v69;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Fu,
              (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
              a2,
              Lbn,
              v60);
          }
          v48 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 216), 5652562LL, 0LL, &v97, 16, PoolWithTag, v44, 0LL);
          v88 = v48;
          if ( v48 < 0 )
          {
            if ( v48 != -1073741808
              && v48 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCounta) = v48;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x31u,
                (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
                a2,
                SectorCounta);
            }
            *(_DWORD *)(a2 + 5580) &= ~1u;
LABEL_28:
            v20 = v62;
            goto LABEL_29;
          }
          StartingIndex = 0;
          v49 = 0;
          v70 = 0;
          v64 = 0;
          BitMapHeader.SizeOfBitMap = v69;
          BitMapHeader.Buffer = (PULONG)P;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v60) = FirstRunClear;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
              a2,
              Lbn + StartingIndex);
            v13 = WPP_GLOBAL_Control;
          }
          v11 = v69;
          v9 = StartingIndex;
          v20 = v62;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_141:
              v69 = 0LL;
              if ( v20 )
              {
                if ( v49 )
                  goto LABEL_35;
LABEL_29:
                if ( v69 )
                {
                  if ( v20 )
                  {
                    if ( !(unsigned __int8)NtfsAddCachedRun(a1, a2, Lbn, v69, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, (unsigned int)v69, (PVOID *)&v74, &v64);
                  }
                }
                ++v71;
                i = v79;
                goto LABEL_33;
              }
              if ( !v64 )
                goto LABEL_29;
LABEL_35:
              if ( !v20 )
              {
                NtfsSendUnusedClustersHint(a1, 0LL, 0LL, (PVOID *)&v74, &v64);
                v13 = WPP_GLOBAL_Control;
              }
LABEL_37:
              v21 = 0;
LABEL_159:
              v87 = *((_QWORD *)v12 + 1);
              v90[1] = v87;
              if ( v74 )
              {
                if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v13 + 11) & 0x100000) != 0
                  && *((_BYTE *)v13 + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qq(
                    *((_QWORD *)v13 + 3),
                    0x32u,
                    (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
                    a2,
                    v74);
                }
                NtfsFreeMarkUnusedContext(v74);
                v74 = 0LL;
              }
              if ( v65 )
              {
                FsLibUninitializeExtentList(&v84, v9, v10, v11);
                v65 = 0;
              }
              if ( v66 )
              {
                FsLibUninitializeExtentList(&v76, v9, v10, v11);
                v66 = 0;
              }
              if ( v21 )
              {
                v53 = 0;
                v73 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v12 + 16), v53, &v89, v90, &v86);
                  v9 = v89;
                  if ( v89 == v90[0] )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v12 + 16), v89, v86);
                    v54 = v86;
                    *(_QWORD *)(a2 + 304) -= v86;
                    *((_QWORD *)v12 + 6) -= v54;
                    v55 = --v71;
                    v53 = 1;
                    v73 = 1;
                  }
                  else
                  {
                    v73 = ++v53;
                    v55 = v71;
                  }
                }
                while ( v55 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 304) -= *((_QWORD *)v12 + 6);
                v51 = *(_QWORD **)v12;
                v52 = (void **)*((_QWORD *)v12 + 1);
                if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 || *v52 != v12 )
                  __fastfail(3u);
                *v52 = v51;
                v51[1] = v52;
                if ( v12 == (char *)(a2 + 1640) || v12 == (char *)(a2 + 1704) )
                {
                  *(_QWORD *)v12 = 0LL;
                  *((_QWORD *)v12 + 6) = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v12 + 16));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 16));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v12);
                }
              }
              v12 = (char *)v87;
              v75 = (char *)v87;
              v13 = WPP_GLOBAL_Control;
              goto LABEL_7;
            }
            v10 = FirstRunClear;
            if ( FirstRunClear + (unsigned int)v9 > v11 )
            {
              if ( (unsigned int)v9 >= v11 )
                goto LABEL_141;
              v10 = (unsigned int)(v11 - v9);
            }
            if ( !v20 )
              break;
            if ( !v49 )
            {
              v49 = (unsigned __int8)NtfsAddCachedRun(a1, a2, (int)Lbn + (int)v9, v10, 2) == 0;
              v70 = v49;
              goto LABEL_133;
            }
LABEL_134:
            v9 = FirstRunClear + (unsigned int)v9;
            StartingIndex = v9;
            if ( (unsigned int)v9 >= v11 )
            {
              FirstRunClear = 0;
            }
            else
            {
              FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v9, &StartingIndex);
              v11 = v69;
              v13 = WPP_GLOBAL_Control;
              v9 = StartingIndex;
              v20 = v62;
            }
            if ( v20 )
            {
              if ( v49 )
                goto LABEL_141;
            }
            else if ( v64 )
            {
              goto LABEL_141;
            }
          }
          NtfsSendUnusedClustersHint(a1, Lbn + v9, v10, (PVOID *)&v74, &v64);
LABEL_133:
          v20 = v62;
          LODWORD(v9) = StartingIndex;
          v13 = WPP_GLOBAL_Control;
          v11 = v69;
          goto LABEL_134;
        }
        if ( P != v80 )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
      }
      v46 = v44;
      v78 = v44;
      if ( v44 > 4 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4C46744Eu);
        P = PoolWithTag;
        v46 = v78;
      }
      else
      {
        PoolWithTag = v80;
        P = v80;
      }
      goto LABEL_108;
    }
  }
  if ( v6 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)v6 + 11) & 0x100000) != 0
    && *((_BYTE *)v6 + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v57 = 34;
LABEL_236:
    WPP_SF_q(*((_QWORD *)v6 + 3), v57, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, a2);
  }
}
