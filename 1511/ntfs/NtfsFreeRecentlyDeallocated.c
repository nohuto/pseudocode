/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C00ADACC
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsSendUnusedClustersHint @ 0x1C0004870 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0004DE0 (NtfsFreeMarkUnusedContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C00389F4 (WPP_SF_qxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C003F338 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00AE5D4 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C00B10C0 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  _QWORD *PoolWithTag; // r13
  _QWORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // r14
  PDEVICE_OBJECT v11; // r10
  __int64 *v12; // r15
  __int64 v13; // rdx
  ULONG i; // r15d
  char v15; // r11
  unsigned int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  int v19; // r15d
  PDEVICE_OBJECT *v20; // rax
  ULONG FirstRunClear; // r15d
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // r8
  char v26; // al
  int v27; // ecx
  __int64 *v28; // r15
  __int64 *v29; // rcx
  __int64 **v30; // rax
  unsigned __int16 v31; // dx
  PLONGLONG SectorCount; // [rsp+78h] [rbp-F8h]
  __int64 v33; // [rsp+80h] [rbp-F0h]
  char v34; // [rsp+A8h] [rbp-C8h]
  _BYTE v35[3]; // [rsp+A9h] [rbp-C7h] BYREF
  ULONG StartingIndex; // [rsp+ACh] [rbp-C4h] BYREF
  char v37; // [rsp+B0h] [rbp-C0h]
  ULONG v38; // [rsp+B4h] [rbp-BCh]
  LONGLONG v39; // [rsp+B8h] [rbp-B8h] BYREF
  int v40; // [rsp+C0h] [rbp-B0h]
  PVOID *v41; // [rsp+C8h] [rbp-A8h] BYREF
  __int64 *v42; // [rsp+D0h] [rbp-A0h]
  LONGLONG Lbn; // [rsp+D8h] [rbp-98h] BYREF
  _QWORD v44[4]; // [rsp+E0h] [rbp-90h] BYREF
  int v45; // [rsp+100h] [rbp-70h]
  unsigned int v46; // [rsp+104h] [rbp-6Ch]
  _RTL_BITMAP BitMapHeader; // [rsp+108h] [rbp-68h] BYREF
  LONGLONG Vbn; // [rsp+118h] [rbp-58h] BYREF
  _DWORD v49[2]; // [rsp+120h] [rbp-50h] BYREF
  LONGLONG v50; // [rsp+128h] [rbp-48h]

  v44[2] = a1;
  v44[3] = a2;
  memset((char *)v44 + 4, 0, 12);
  PoolWithTag = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, a2);
  }
  v7 = (_QWORD *)(a2 + 1616);
  if ( (_QWORD *)*v7 != v7 )
  {
    v8 = *(_QWORD *)(a2 + 72);
    if ( v8 )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v34 = *(_BYTE *)(a2 + 5569);
      v35[1] = v34;
      if ( (_QWORD *)*v7 == v7 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
        return;
      }
      v10 = *(__int64 **)(a2 + 1624);
      v42 = v10;
      v11 = WPP_GLOBAL_Control;
LABEL_7:
      while ( 2 )
      {
        v12 = (__int64 *)(a2 + 1616);
        if ( (__int64 *)*v12 == v12 )
          goto LABEL_11;
        if ( (v10[7] & 1) == 0 )
        {
          v13 = v10[5];
          if ( (!v13 || *a3 <= v13) && !a4 )
            goto LABEL_11;
        }
        if ( (v10[7] & 1) == 0 )
        {
          if ( v10 == v12 )
          {
            if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v11 + 11) & 0x100000) != 0
              && *((_BYTE *)v11 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              v31 = 36;
              goto LABEL_131;
            }
            goto LABEL_11;
          }
          v35[0] = 0;
          v41 = 0LL;
          if ( v10[6] <= 0 )
            goto LABEL_97;
          if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v11 + 11) & 0x100000) != 0
            && *((_BYTE *)v11 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qq(
              *((_QWORD *)v11 + 3),
              0x25u,
              (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
              a2,
              v10[6]);
          }
          for ( i = 0; ; ++i )
          {
            v38 = i;
            if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 2), i, &Vbn, &Lbn, &v39) )
            {
LABEL_27:
              v11 = WPP_GLOBAL_Control;
              v15 = v34;
              goto LABEL_28;
            }
            if ( Vbn != Lbn )
              continue;
            if ( (*(_DWORD *)(a2 + 5572) & 1) != 0 && !KeAreAllApcsDisabled() && (unsigned __int64)v39 <= 0xFFFFFFFF )
              break;
LABEL_22:
            v15 = v34;
LABEL_23:
            if ( v39 )
            {
              if ( v15 )
              {
                if ( !(unsigned __int8)NtfsAddCachedRun(a1, a2, Lbn, v39, 2) )
                  goto LABEL_27;
              }
              else
              {
                NtfsSendUnusedClustersHint(a1, Lbn, (unsigned int)v39, &v41, v35);
              }
            }
          }
          v16 = 4 * ((8 * (unsigned int)((unsigned __int64)v39 >> 3) + 39) >> 5);
          v46 = v16;
          v49[0] = *(_DWORD *)(a2 + 340);
          v49[1] = v39;
          v50 = Lbn;
          if ( PoolWithTag )
          {
            v17 = HIDWORD(v44[0]);
            if ( HIDWORD(v44[0]) >= v16 )
            {
LABEL_34:
              if ( PoolWithTag )
              {
                v18 = v17;
                if ( v17 <= 4 )
                  v18 = 4LL;
                memset(PoolWithTag, 0, v18);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(v33) = v39;
                  WPP_SF_qxD(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x26u,
                    (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
                    a2,
                    Lbn,
                    v33);
                }
                v19 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 208), 5652562LL, 0LL, v49, 16, PoolWithTag, v16, 0LL);
                v45 = v19;
                v20 = &WPP_GLOBAL_Control;
                if ( v19 >= 0 )
                {
                  StartingIndex = 0;
                  LOBYTE(v20) = 0;
                  v40 = (int)v20;
                  v37 = 0;
                  v35[0] = 0;
                  BitMapHeader.SizeOfBitMap = v39;
                  BitMapHeader.Buffer = (PULONG)PoolWithTag;
                  FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
                  v11 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                  {
                    LODWORD(v33) = FirstRunClear;
                    WPP_SF_qxD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x27u,
                      (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
                      a2,
                      Lbn + StartingIndex,
                      v33);
                    v11 = WPP_GLOBAL_Control;
                  }
                  v22 = v39;
                  v23 = StartingIndex;
                  v15 = v34;
                  while ( 1 )
                  {
                    if ( !FirstRunClear )
                    {
LABEL_44:
                      v24 = v40;
LABEL_45:
                      v39 = 0LL;
                      if ( v15 )
                      {
                        if ( v24 )
                          goto LABEL_28;
LABEL_47:
                        i = v38;
                        goto LABEL_23;
                      }
                      if ( !v35[0] )
                        goto LABEL_47;
LABEL_28:
                      if ( !v15 )
                      {
                        NtfsSendUnusedClustersHint(a1, 0LL, 0LL, &v41, v35);
                        v11 = WPP_GLOBAL_Control;
                      }
LABEL_97:
                      v28 = (__int64 *)v10[1];
                      if ( v41 )
                      {
                        if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)v11 + 11) & 0x100000) != 0
                          && *((_BYTE *)v11 + 41) >= 4u
                          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                        {
                          WPP_SF_qq(
                            *((_QWORD *)v11 + 3),
                            0x29u,
                            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
                            a2,
                            v41);
                        }
                        NtfsFreeMarkUnusedContext(v41);
                        v41 = 0LL;
                      }
                      *(_QWORD *)(a2 + 296) -= v10[6];
                      v29 = (__int64 *)*v10;
                      v30 = (__int64 **)v10[1];
                      if ( *(__int64 **)(*v10 + 8) != v10 || *v30 != v10 )
                        __fastfail(3u);
                      *v30 = v29;
                      v29[1] = (__int64)v30;
                      if ( v10 == (__int64 *)(a2 + 1632) || v10 == (__int64 *)(a2 + 1696) )
                      {
                        *v10 = 0LL;
                        v10[6] = 0LL;
                        FsRtlResetBaseMcb((PBASE_MCB)(v10 + 2));
                      }
                      else
                      {
                        FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 2));
                        ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v10);
                      }
                      v10 = v28;
                      v42 = v28;
                      v11 = WPP_GLOBAL_Control;
                      goto LABEL_7;
                    }
                    v25 = FirstRunClear;
                    if ( FirstRunClear + (unsigned int)v23 > v22 )
                    {
                      if ( (unsigned int)v23 >= v22 )
                        goto LABEL_44;
                      v25 = (unsigned int)(v22 - v23);
                    }
                    if ( v15 )
                    {
                      if ( (_BYTE)v40 )
                        goto LABEL_52;
                      v26 = NtfsAddCachedRun(a1, a2, (int)Lbn + (int)v23, v25, 2);
                      v27 = (unsigned __int8)v40;
                      if ( !v26 )
                        v27 = 1;
                      v40 = v27;
                      v37 = v27;
                    }
                    else
                    {
                      NtfsSendUnusedClustersHint(a1, Lbn + v23, v25, &v41, v35);
                    }
                    v15 = v34;
                    v11 = WPP_GLOBAL_Control;
                    LODWORD(v23) = StartingIndex;
                    v22 = v39;
LABEL_52:
                    v23 = FirstRunClear + (unsigned int)v23;
                    StartingIndex = v23;
                    if ( (unsigned int)v23 < v22 )
                    {
                      FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v23, &StartingIndex);
                      v22 = v39;
                      v23 = StartingIndex;
                      v11 = WPP_GLOBAL_Control;
                      v15 = v34;
                    }
                    else
                    {
                      FirstRunClear = 0;
                    }
                    if ( v15 )
                    {
                      v24 = v40;
                      if ( (_BYTE)v40 )
                        goto LABEL_45;
                    }
                    else if ( v35[0] )
                    {
                      goto LABEL_44;
                    }
                  }
                }
                if ( v19 != -1073741808
                  && v19 != -1073741822
                  && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(SectorCount) = v19;
                  WPP_SF_qD(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x28u,
                    (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
                    a2,
                    SectorCount);
                }
                *(_DWORD *)(a2 + 5572) &= ~1u;
              }
              i = v38;
              goto LABEL_22;
            }
            if ( PoolWithTag != v44 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              v44[1] = 0LL;
            }
          }
          v17 = v16;
          HIDWORD(v44[0]) = v16;
          if ( v16 > 4 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x4C46744Eu);
            v44[1] = PoolWithTag;
            v17 = HIDWORD(v44[0]);
          }
          else
          {
            PoolWithTag = v44;
            v44[1] = v44;
          }
          goto LABEL_34;
        }
        if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v11 + 11) & 0x100000) != 0
          && *((_BYTE *)v11 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(*((_QWORD *)v11 + 3), 0x22u, (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, a2, v10[6]);
          v11 = WPP_GLOBAL_Control;
        }
        v10 = (__int64 *)v10[1];
        v42 = v10;
        if ( v10 != v12 )
          continue;
        break;
      }
      if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v11 + 11) & 0x100000) != 0
        && *((_BYTE *)v11 + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v31 = 35;
LABEL_131:
        WPP_SF_q(*((_QWORD *)v11 + 3), v31, (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, a2);
      }
LABEL_11:
      LOBYTE(v9) = 1;
      NtfsGetDeallocatedClusters(a1, a2, v9);
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
      if ( PoolWithTag )
      {
        if ( PoolWithTag != v44 )
          ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
