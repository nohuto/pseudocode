/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C00AB214
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsSendUnusedClustersHint @ 0x1C00046F0 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0005430 (NtfsFreeMarkUnusedContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C003A35C (WPP_SF_qxD.c)
 *     WPP_SF_qqxxD @ 0x1C003A53C (WPP_SF_qqxxD.c)
 *     WPP_SF_d @ 0x1C0040434 (WPP_SF_d_ea_1C0040434.c)
 *     WPP_SF_qqdxx @ 0x1C00404E4 (WPP_SF_qqdxx_ea_1C00404E4.c)
 *     WPP_SF_qxl @ 0x1C0040568 (WPP_SF_qxl.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0041840 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00D8724 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01E1434 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C01E1C7C (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C0215EF4 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C0216074 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0216118 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C021683C (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C021687C (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, PLONGLONG *a3, unsigned __int8 a4)
{
  PDEVICE_OBJECT v6; // rcx
  _QWORD *v7; // r14
  __int64 v8; // rdx
  LONGLONG v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned int *v12; // r12
  PDEVICE_OBJECT v13; // r10
  unsigned int *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rcx
  ULONG i; // r13d
  LONGLONG v18; // r14
  LONGLONG v19; // r13
  PDEVICE_OBJECT v20; // r10
  char v21; // r11
  char v22; // r14
  int v23; // eax
  PDEVICE_OBJECT v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int appended; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // rcx
  PDEVICE_OBJECT v37; // r8
  unsigned __int16 v38; // dx
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  ULONG v45; // r14d
  _BYTE *PoolWithTag; // r13
  unsigned int v47; // eax
  size_t v48; // r8
  int v49; // r14d
  bool v50; // r13
  ULONG FirstRunClear; // r14d
  _QWORD *v52; // rcx
  void **v53; // rax
  ULONG v54; // r14d
  LONGLONG v55; // rax
  int v56; // ecx
  unsigned __int16 v57; // dx
  unsigned __int16 v58; // dx
  PLONGLONG SectorCount; // [rsp+78h] [rbp-188h]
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
  unsigned int *v75; // [rsp+E0h] [rbp-120h]
  __int64 v76; // [rsp+E8h] [rbp-118h] BYREF
  __int64 *v77; // [rsp+F0h] [rbp-110h]
  ULONG v78; // [rsp+FCh] [rbp-104h]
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
  ULONG v91; // [rsp+160h] [rbp-A0h]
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
    LODWORD(v60) = a4;
    SectorCount = *a3;
    WPP_SF_qxl(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v6 = WPP_GLOBAL_Control;
  }
  v7 = (_QWORD *)(a2 + 1672);
  if ( (_QWORD *)*v7 != v7 )
  {
    v8 = *(_QWORD *)(a2 + 72);
    if ( v8 )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v62 = *(_BYTE *)(a2 + 5625);
      v67 = v62;
      if ( (_QWORD *)*v7 == v7 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), v10);
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v58 = 35;
          goto LABEL_237;
        }
        return;
      }
      v12 = *(unsigned int **)(a2 + 1680);
      v75 = v12;
      v13 = WPP_GLOBAL_Control;
      while ( 1 )
      {
LABEL_7:
        v14 = (unsigned int *)(a2 + 1672);
        if ( *(unsigned int **)v14 == v14 )
          goto LABEL_13;
        if ( v63 )
          goto LABEL_210;
        v10 = v12[14];
        if ( (v12[14] & 1) == 0 && (v10 & 0x30) == 0 )
        {
          v15 = *((_QWORD *)v12 + 5);
          if ( !v15 || (v9 = (LONGLONG)a3, (__int64)*a3 <= v15) )
          {
            if ( !a4 )
              goto LABEL_13;
          }
        }
        if ( (v12[14] & 1) == 0 )
          break;
        if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v13 + 11) & 0x100000) != 0
          && *((_BYTE *)v13 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)v13 + 3),
            0x24u,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2,
            *((_QWORD *)v12 + 6));
          v13 = WPP_GLOBAL_Control;
        }
        v12 = (unsigned int *)*((_QWORD *)v12 + 1);
        v75 = v12;
        if ( v12 == v14 )
        {
          if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v13 + 11) & 0x100000) != 0
            && *((_BYTE *)v13 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v57 = 37;
            goto LABEL_205;
          }
LABEL_13:
          if ( !v63 )
          {
            LOBYTE(v10) = 1;
            NtfsGetDeallocatedClusters(a1, a2, v10);
          }
LABEL_210:
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), v10);
          if ( P && P != v80 )
            ExFreePoolWithTag(P, 0);
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v58 = 51;
            goto LABEL_237;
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
          v57 = 38;
LABEL_205:
          WPP_SF_q(
            *((_QWORD *)v13 + 3),
            v57,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2,
            SectorCount);
        }
        goto LABEL_13;
      }
      v71 = 0;
      v64 = 0;
      v74 = 0LL;
      v16 = *((_QWORD *)v12 + 6);
      if ( v16 <= 0 )
        goto LABEL_37;
      if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v13 + 11) & 0x100000) != 0
        && *((_BYTE *)v13 + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v61 = *((_QWORD *)v12 + 5);
        WPP_SF_qqxxD(
          *((_QWORD *)v13 + 3),
          0x27u,
          (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
          a2,
          v12,
          v16);
      }
      for ( i = 0; ; ++i )
      {
        v79 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v12 + 4), i, &Vbn, &Lbn, &v69) )
        {
LABEL_34:
          v13 = WPP_GLOBAL_Control;
          v21 = v62;
          goto LABEL_35;
        }
        v18 = Lbn;
        if ( Vbn == Lbn )
          break;
LABEL_33:
        ;
      }
      v19 = v69;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v61 = Lbn;
        LODWORD(v60) = v79;
        WPP_SF_qqdxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
        v20 = WPP_GLOBAL_Control;
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v12[14] & 0x10) == 0 )
      {
        if ( v20 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v20 + 11) & 4) != 0
          && *((_BYTE *)v20 + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)v20 + 3), 0x29u, (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids);
        }
        v85 = &v84;
        v84 = (__int64)&v84;
        v65 = 1;
        v77 = &v76;
        v76 = (__int64)&v76;
        v66 = 1;
        v23 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 216),
                Lbn,
                v69,
                *(_DWORD *)(a2 + 348),
                (__int64)&v84,
                (__int64)&v76,
                v61);
        v11 = (unsigned int)v23;
        LODWORD(v87) = v23;
        if ( v23 < 0 )
        {
          v24 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, (__int64)WPP_GLOBAL_Control, v23);
          }
          FsLibUninitializeExtentList(&v76, v9, v24, v11);
          v77 = &v76;
          v76 = (__int64)&v76;
          FsLibUninitializeExtentList(&v84, v25, v26, v27);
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
            v22 = 1;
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
          v34 = v95;
          if ( v95 && v96 < *(unsigned int *)(v95 + 16) )
            *(_QWORD *)(v95 + 16 * (v96 + 2)) = 0LL;
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v76, v32, v34, v33) )
          {
            LOBYTE(SectorCount) = 0;
            v35 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v76, (_DWORD)v12, (_DWORD)SectorCount, 16);
            v31 = (unsigned int)v35;
            LODWORD(v87) = v35;
            if ( v35 < 0 )
            {
              v37 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v36 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v36 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v38 = 44;
                  goto LABEL_80;
                }
              }
              goto LABEL_81;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v84, v29, v30, v31) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Eu,
              (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids);
          }
        }
        else
        {
          if ( (v12[14] & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8744));
            v12 = v75;
          }
          LOBYTE(SectorCount) = 1;
          v41 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v84, (_DWORD)v12, (_DWORD)SectorCount, 32);
          v31 = (unsigned int)v41;
          if ( v41 < 0 )
          {
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v36 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v36 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v38 = 45;
LABEL_80:
                WPP_SF_d(*((_QWORD *)v37 + 3), v38, (__int64)v37, v31);
              }
            }
LABEL_81:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v36, a2, v12, v18, v19);
            v22 = 1;
            v63 = 1;
            v13 = WPP_GLOBAL_Control;
            goto LABEL_159;
          }
        }
        FsLibUninitializeExtentList(&v84, v39, v40, v31);
        v65 = 0;
        FsLibUninitializeExtentList(&v76, v42, v43, v44);
        v66 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5628) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v69 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      v45 = 4 * ((8 * (unsigned int)((unsigned __int64)v69 >> 3) + 39) >> 5);
      v91 = v45;
      LODWORD(v97) = *(_DWORD *)(a2 + 348);
      HIDWORD(v97) = v69;
      v98 = Lbn;
      PoolWithTag = P;
      if ( P )
      {
        v47 = v78;
        if ( v78 >= v45 )
        {
LABEL_108:
          if ( !PoolWithTag )
            goto LABEL_28;
          v48 = v47;
          if ( v47 <= 4 )
            v48 = 4LL;
          memset(PoolWithTag, 0, v48);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v60) = v69;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Fu,
              (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
              a2,
              Lbn,
              v60);
          }
          v49 = NtfsDeviceIoControl(
                  a1,
                  *(_DEVICE_OBJECT **)(a2 + 216),
                  0x564052u,
                  0,
                  &v97,
                  0x10u,
                  PoolWithTag,
                  v45,
                  0LL);
          v88 = v49;
          if ( v49 < 0 )
          {
            if ( v49 != -1073741808
              && v49 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCount) = v49;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x31u,
                (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
                a2,
                SectorCount);
            }
            *(_DWORD *)(a2 + 5628) &= ~1u;
LABEL_28:
            v21 = v62;
            goto LABEL_29;
          }
          StartingIndex = 0;
          v50 = 0;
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
              (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
              a2,
              Lbn + StartingIndex,
              v60);
            v13 = WPP_GLOBAL_Control;
          }
          v11 = v69;
          v9 = StartingIndex;
          v21 = v62;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_141:
              v69 = 0LL;
              if ( v21 )
              {
                if ( v50 )
                  goto LABEL_35;
LABEL_29:
                if ( v69 )
                {
                  if ( v21 )
                  {
                    if ( !NtfsAddCachedRun(a1, a2, Lbn, v69, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, v69, &v74, &v64);
                  }
                }
                ++v71;
                i = v79;
                goto LABEL_33;
              }
              if ( !v64 )
                goto LABEL_29;
LABEL_35:
              if ( !v21 )
              {
                NtfsSendUnusedClustersHint(a1, 0LL, 0, &v74, &v64);
                v13 = WPP_GLOBAL_Control;
              }
LABEL_37:
              v22 = 0;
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
                    (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
                    a2,
                    v74,
                    v60);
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
              if ( v22 )
              {
                v54 = 0;
                v73 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v12 + 4), v54, &v89, v90, &v86);
                  v9 = v89;
                  if ( v89 == v90[0] )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v12 + 4), v89, v86);
                    v55 = v86;
                    *(_QWORD *)(a2 + 304) -= v86;
                    *((_QWORD *)v12 + 6) -= v55;
                    v56 = --v71;
                    v54 = 1;
                    v73 = 1;
                  }
                  else
                  {
                    v73 = ++v54;
                    v56 = v71;
                  }
                }
                while ( v56 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 304) -= *((_QWORD *)v12 + 6);
                v52 = *(_QWORD **)v12;
                v53 = (void **)*((_QWORD *)v12 + 1);
                if ( *(unsigned int **)(*(_QWORD *)v12 + 8LL) != v12 || *v53 != v12 )
                  __fastfail(3u);
                *v53 = v52;
                v52[1] = v53;
                if ( v12 == (unsigned int *)(a2 + 1688) || v12 == (unsigned int *)(a2 + 1752) )
                {
                  *(_QWORD *)v12 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v12 + 4));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 4));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v12);
                }
              }
              v12 = (unsigned int *)v87;
              v75 = (unsigned int *)v87;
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
            if ( !v21 )
              break;
            if ( !v50 )
            {
              v50 = !NtfsAddCachedRun(a1, a2, Lbn + (unsigned int)v9, (unsigned int)v10, 2);
              v70 = v50;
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
              v21 = v62;
            }
            if ( v21 )
            {
              if ( v50 )
                goto LABEL_141;
            }
            else if ( v64 )
            {
              goto LABEL_141;
            }
          }
          NtfsSendUnusedClustersHint(a1, Lbn + v9, v10, &v74, &v64);
LABEL_133:
          v21 = v62;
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
      v47 = v45;
      v78 = v45;
      if ( v45 > 4 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v45, 0x4C46744Eu);
        P = PoolWithTag;
        v47 = v78;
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
    v58 = 34;
LABEL_237:
    WPP_SF_q(*((_QWORD *)v6 + 3), v58, (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids, a2, SectorCount);
  }
}
