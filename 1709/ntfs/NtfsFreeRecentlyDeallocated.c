/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C010FD14
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0016D34 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0022140 (NtfsFreeMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qxD @ 0x1C003E0DC (WPP_SF_qxD.c)
 *     WPP_SF_qqxxD @ 0x1C003E2BC (WPP_SF_qqxxD.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     WPP_SF_qqdxx @ 0x1C0044A50 (WPP_SF_qqdxx_ea_1C0044A50.c)
 *     WPP_SF_qxl @ 0x1C0044AD4 (WPP_SF_qxl.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0046038 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010F720 (NtfsGetDeallocatedClusters.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C01F3A14 (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C0225900 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C0225EB0 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0225F50 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C0226698 (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C02266D4 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, PLONGLONG *a3, unsigned __int8 a4)
{
  _QWORD *v6; // r14
  __int64 v7; // rdx
  LONGLONG v8; // rdx
  unsigned int *v9; // r12
  unsigned int *v10; // r14
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG i; // r13d
  LONGLONG v15; // r14
  LONGLONG v16; // r13
  char v17; // r10
  char v18; // r13
  unsigned int v19; // r14d
  _BYTE *PoolWithTag; // r13
  unsigned int v21; // eax
  size_t v22; // r8
  int v23; // r14d
  bool v24; // r13
  ULONG FirstRunClear; // r14d
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  int appended; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // rcx
  PDEVICE_OBJECT v39; // r10
  unsigned __int16 v40; // dx
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  _QWORD *v47; // rcx
  void **v48; // rax
  ULONG v49; // r14d
  LONGLONG v50; // rax
  int v51; // ecx
  PDEVICE_OBJECT v52; // rcx
  unsigned __int16 v53; // dx
  PDEVICE_OBJECT v54; // rcx
  unsigned __int16 v55; // dx
  PLONGLONG SectorCount; // [rsp+78h] [rbp-188h]
  __int64 v57; // [rsp+80h] [rbp-180h]
  LONGLONG v58; // [rsp+88h] [rbp-178h]
  LONGLONG v59; // [rsp+90h] [rbp-170h]
  char v60; // [rsp+A8h] [rbp-158h]
  char v61; // [rsp+A9h] [rbp-157h]
  char v62; // [rsp+AAh] [rbp-156h] BYREF
  char v63; // [rsp+ABh] [rbp-155h]
  char v64; // [rsp+ACh] [rbp-154h]
  char v65; // [rsp+ADh] [rbp-153h]
  ULONG StartingIndex; // [rsp+B0h] [rbp-150h] BYREF
  LONGLONG v67; // [rsp+B8h] [rbp-148h] BYREF
  bool v68; // [rsp+C0h] [rbp-140h]
  int v69; // [rsp+C4h] [rbp-13Ch]
  LONGLONG Lbn; // [rsp+C8h] [rbp-138h] BYREF
  int v71; // [rsp+D0h] [rbp-130h]
  PVOID Entry; // [rsp+D8h] [rbp-128h] BYREF
  unsigned int *v73; // [rsp+E0h] [rbp-120h]
  __int64 v74; // [rsp+E8h] [rbp-118h] BYREF
  __int64 *v75; // [rsp+F0h] [rbp-110h]
  unsigned int v76; // [rsp+FCh] [rbp-104h]
  ULONG v77; // [rsp+100h] [rbp-100h]
  _BYTE v78[4]; // [rsp+104h] [rbp-FCh] BYREF
  __int64 v79; // [rsp+108h] [rbp-F8h]
  __int64 v80; // [rsp+110h] [rbp-F0h]
  PVOID P; // [rsp+118h] [rbp-E8h]
  __int64 v82; // [rsp+120h] [rbp-E0h] BYREF
  __int64 *v83; // [rsp+128h] [rbp-D8h]
  LONGLONG v84; // [rsp+130h] [rbp-D0h] BYREF
  LONGLONG v85; // [rsp+138h] [rbp-C8h]
  int v86; // [rsp+140h] [rbp-C0h]
  LONGLONG v87; // [rsp+148h] [rbp-B8h] BYREF
  LONGLONG v88[2]; // [rsp+150h] [rbp-B0h] BYREF
  unsigned int v89; // [rsp+160h] [rbp-A0h]
  LONGLONG Vbn; // [rsp+168h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+170h] [rbp-90h] BYREF
  __int64 *v92; // [rsp+180h] [rbp-80h] BYREF
  __int64 v93; // [rsp+188h] [rbp-78h]
  unsigned __int64 v94; // [rsp+190h] [rbp-70h]
  PLONGLONG v95; // [rsp+1A8h] [rbp-58h] BYREF
  LONGLONG v96; // [rsp+1B0h] [rbp-50h]

  v80 = a1;
  v79 = a2;
  v76 = 0;
  P = 0LL;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v57) = a4;
    SectorCount = *a3;
    WPP_SF_qxl(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v6 = (_QWORD *)(a2 + 1672);
  if ( (_QWORD *)*v6 != v6 )
  {
    v7 = *(_QWORD *)(a2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
      v60 = *(_BYTE *)(a2 + 5561);
      v65 = v60;
      if ( (_QWORD *)*v6 == v6 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
        v54 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v55 = 35;
          goto LABEL_238;
        }
        return;
      }
      v9 = *(unsigned int **)(a2 + 1680);
      v73 = v9;
      while ( 1 )
      {
LABEL_7:
        v10 = (unsigned int *)(a2 + 1672);
        if ( *(unsigned int **)v10 == v10 )
          goto LABEL_13;
        if ( v61 )
          goto LABEL_211;
        v11 = v9[14];
        if ( (v9[14] & 1) == 0 && (v11 & 0x30) == 0 )
        {
          v12 = *((_QWORD *)v9 + 5);
          if ( !v12 || (v8 = (LONGLONG)a3, (__int64)*a3 <= v12) )
          {
            if ( !a4 )
              goto LABEL_13;
          }
        }
        if ( (v9[14] & 1) == 0 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x24u,
            (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
            a2,
            *((_QWORD *)v9 + 6));
        }
        v9 = (unsigned int *)*((_QWORD *)v9 + 1);
        v73 = v9;
        if ( v9 == v10 )
        {
          v52 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v53 = 37;
            goto LABEL_206;
          }
LABEL_13:
          if ( !v61 )
            NtfsGetDeallocatedClusters(a1, a2, 1);
LABEL_211:
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
          if ( P && P != v78 )
            ExFreePoolWithTag(P, 0);
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v55 = 51;
            goto LABEL_238;
          }
          return;
        }
      }
      if ( v9 == v10 )
      {
        v52 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v53 = 38;
LABEL_206:
          WPP_SF_q(
            *((_QWORD *)v52 + 3),
            v53,
            (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
            a2,
            SectorCount);
        }
        goto LABEL_13;
      }
      v69 = 0;
      v62 = 0;
      Entry = 0LL;
      v13 = *((_QWORD *)v9 + 6);
      if ( v13 <= 0 )
        goto LABEL_37;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v59) = v11;
        WPP_SF_qqxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x27u,
          (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
          a2,
          v9,
          v13,
          *((_QWORD *)v9 + 5),
          v59);
      }
      for ( i = 0; ; ++i )
      {
        v77 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 4), i, &Vbn, &Lbn, &v67) )
        {
LABEL_34:
          v17 = v60;
          goto LABEL_35;
        }
        v15 = Lbn;
        if ( Vbn == Lbn )
          break;
LABEL_33:
        ;
      }
      v16 = v67;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v59 = v67;
        v58 = Lbn;
        LODWORD(v57) = v77;
        WPP_SF_qqdxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v9[14] & 0x10) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x29u, (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids);
        }
        v83 = &v82;
        v82 = (__int64)&v82;
        v63 = 1;
        v75 = &v74;
        v74 = (__int64)&v74;
        v64 = 1;
        v26 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 216),
                Lbn,
                v67,
                *(_DWORD *)(a2 + 348),
                (__int64)&v82,
                (__int64)&v74,
                0LL);
        v11 = (unsigned int)v26;
        LODWORD(v85) = v26;
        if ( v26 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Au,
              (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
              v26);
          }
          FsLibUninitializeExtentList(&v74, v8, v13, v11);
          v75 = &v74;
          v74 = (__int64)&v74;
          FsLibUninitializeExtentList(&v82, v27, v28, v29);
          v83 = &v82;
          v82 = (__int64)&v82;
          appended = FsLibAppendExtent(&v82, Lbn, v67);
          v11 = (unsigned int)appended;
          LODWORD(v85) = appended;
          if ( appended < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Bu,
                (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
                appended);
            }
            v18 = 1;
            v61 = 1;
            goto LABEL_160;
          }
        }
        v67 = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v74, v8, v13, v11) )
        {
          v92 = &v74;
          v93 = 0LL;
          FsLibGetNextExtent(&v92, &Lbn, &v67);
          if ( v93 )
          {
            v34 = v94;
            if ( v94 < *(unsigned int *)(v93 + 16) )
              *(_QWORD *)(v93 + 16 * (v94 + 2)) = 0LL;
          }
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v74, v34, v35, v36) )
          {
            LOBYTE(SectorCount) = 0;
            v37 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v74, (_DWORD)v9, (_DWORD)SectorCount, 16);
            v33 = (unsigned int)v37;
            LODWORD(v85) = v37;
            if ( v37 < 0 )
            {
              v39 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v38 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v38 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v40 = 44;
                  goto LABEL_115;
                }
              }
              goto LABEL_116;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v82, v31, v32, v33) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Eu,
              (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids);
          }
        }
        else
        {
          if ( (v9[14] & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8680));
            v9 = v73;
          }
          LOBYTE(SectorCount) = 1;
          v43 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v82, (_DWORD)v9, (_DWORD)SectorCount, 32);
          v33 = (unsigned int)v43;
          if ( v43 < 0 )
          {
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v38 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v38 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v40 = 45;
LABEL_115:
                WPP_SF_d(*((_QWORD *)v39 + 3), v40, (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids, v33);
              }
            }
LABEL_116:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v38, a2, v9, v15, v16);
            v18 = 1;
            v61 = 1;
            goto LABEL_160;
          }
        }
        FsLibUninitializeExtentList(&v82, v41, v42, v33);
        v63 = 0;
        FsLibUninitializeExtentList(&v74, v44, v45, v46);
        v64 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5564) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v67 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      v19 = 4 * ((8 * (unsigned int)((unsigned __int64)v67 >> 3) + 39) >> 5);
      v89 = v19;
      LODWORD(v95) = *(_DWORD *)(a2 + 348);
      HIDWORD(v95) = v67;
      v96 = Lbn;
      PoolWithTag = P;
      if ( P )
      {
        v21 = v76;
        if ( v76 >= v19 )
        {
LABEL_42:
          if ( !PoolWithTag )
            goto LABEL_28;
          v22 = v21;
          if ( v21 <= 4 )
            v22 = 4LL;
          memset(PoolWithTag, 0, v22);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v57) = v67;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Fu,
              (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
              a2,
              Lbn,
              v57,
              v58,
              v59);
          }
          v23 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 216), 5652562LL, 0LL, &v95, 16, PoolWithTag, v19, 0LL);
          v86 = v23;
          if ( v23 < 0 )
          {
            if ( v23 != -1073741808
              && v23 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCount) = v23;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x31u,
                (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
                a2,
                SectorCount);
            }
            *(_DWORD *)(a2 + 5564) &= ~1u;
LABEL_28:
            v17 = v60;
            goto LABEL_29;
          }
          StartingIndex = 0;
          v24 = 0;
          v68 = 0;
          v62 = 0;
          BitMapHeader.SizeOfBitMap = v67;
          BitMapHeader.Buffer = (PULONG)P;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v57) = FirstRunClear;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
              a2,
              Lbn + StartingIndex,
              v57);
          }
          v11 = v67;
          v8 = StartingIndex;
          v17 = v60;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_52:
              v67 = 0LL;
              if ( v17 )
              {
                if ( v24 )
                  goto LABEL_35;
LABEL_29:
                if ( v67 )
                {
                  if ( v17 )
                  {
                    if ( !NtfsAddCachedRun(a1, a2, Lbn, v67, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, v67, &Entry, &v62);
                  }
                }
                ++v69;
                i = v77;
                goto LABEL_33;
              }
              if ( !v62 )
                goto LABEL_29;
LABEL_35:
              if ( !v17 )
                NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v62);
LABEL_37:
              v18 = 0;
LABEL_160:
              v85 = *((_QWORD *)v9 + 1);
              v88[1] = v85;
              if ( Entry )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x32u,
                    (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
                    a2,
                    Entry,
                    v57);
                }
                NtfsFreeMarkUnusedContext(Entry);
                Entry = 0LL;
              }
              if ( v63 )
              {
                FsLibUninitializeExtentList(&v82, v8, v13, v11);
                v63 = 0;
              }
              if ( v64 )
              {
                FsLibUninitializeExtentList(&v74, v8, v13, v11);
                v64 = 0;
              }
              if ( v18 )
              {
                v49 = 0;
                v71 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 4), v49, &v87, v88, &v84);
                  v8 = v87;
                  if ( v87 == v88[0] )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v9 + 4), v87, v84);
                    v50 = v84;
                    *(_QWORD *)(a2 + 304) -= v84;
                    *((_QWORD *)v9 + 6) -= v50;
                    v51 = --v69;
                    v49 = 1;
                    v71 = 1;
                  }
                  else
                  {
                    v71 = ++v49;
                    v51 = v69;
                  }
                }
                while ( v51 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 304) -= *((_QWORD *)v9 + 6);
                v47 = *(_QWORD **)v9;
                v48 = (void **)*((_QWORD *)v9 + 1);
                if ( *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9 || *v48 != v9 )
                  __fastfail(3u);
                *v48 = v47;
                v47[1] = v48;
                if ( v9 == (unsigned int *)(a2 + 1688) || v9 == (unsigned int *)(a2 + 1752) )
                {
                  *(_QWORD *)v9 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v9 + 4));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v9 + 4));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v9);
                }
              }
              v9 = (unsigned int *)v85;
              v73 = (unsigned int *)v85;
              goto LABEL_7;
            }
            v13 = FirstRunClear;
            if ( FirstRunClear + (unsigned int)v8 > v11 )
            {
              if ( (unsigned int)v8 >= v11 )
                goto LABEL_52;
              v13 = (unsigned int)(v11 - v8);
            }
            if ( v17 )
            {
              if ( v24 )
                goto LABEL_59;
              v24 = NtfsAddCachedRun(a1, a2, Lbn + (unsigned int)v8, (unsigned int)v13, 2) == 0;
              v68 = v24;
            }
            else
            {
              NtfsSendUnusedClustersHint(a1, Lbn + v8, v13, &Entry, &v62);
            }
            v17 = v60;
            LODWORD(v8) = StartingIndex;
            v11 = v67;
LABEL_59:
            v8 = FirstRunClear + (unsigned int)v8;
            StartingIndex = v8;
            if ( (unsigned int)v8 >= v11 )
            {
              FirstRunClear = 0;
            }
            else
            {
              FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v8, &StartingIndex);
              v11 = v67;
              v8 = StartingIndex;
              v17 = v60;
            }
            if ( v17 )
            {
              if ( v24 )
                goto LABEL_52;
            }
            else if ( v62 )
            {
              goto LABEL_52;
            }
          }
        }
        if ( P != v78 )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
      }
      v21 = v19;
      v76 = v19;
      if ( v19 > 4 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x4C46744Eu);
        P = PoolWithTag;
        v21 = v76;
      }
      else
      {
        PoolWithTag = v78;
        P = v78;
      }
      goto LABEL_42;
    }
  }
  v54 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v55 = 34;
LABEL_238:
    WPP_SF_q(*((_QWORD *)v54 + 3), v55, (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids, a2, SectorCount);
  }
}
