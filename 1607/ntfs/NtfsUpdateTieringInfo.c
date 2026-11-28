/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C011C824
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C011BA5C (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00FD620 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCreateDefaultTier @ 0x1C011C698 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C011CDE4 (NtfsCleanupTieringInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C017C7F0 (NtfsQueryTieringRegionInfo.c)
 */

void __fastcall NtfsUpdateTieringInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v4; // r12d
  char *v5; // r13
  PVOID *i; // rsi
  PVOID **v7; // rax
  __int64 v8; // r15
  unsigned int v9; // r15d
  PVOID PoolWithTag; // rax
  _QWORD *v11; // rcx
  PVOID *v12; // rax
  __int64 v13; // r15
  __int128 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  int ActivityIdIrp; // eax
  __int128 *v19; // r8
  __int128 *ActivityIdThread; // rax
  int v21; // ecx
  int TieringRegionInfo; // [rsp+50h] [rbp-F8h]
  PVOID P[2]; // [rsp+58h] [rbp-F0h] BYREF
  PVOID v24; // [rsp+68h] [rbp-E0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-D8h] BYREF
  int v26; // [rsp+80h] [rbp-C8h]
  PVOID *v27; // [rsp+88h] [rbp-C0h]
  PVOID *v28; // [rsp+90h] [rbp-B8h]
  PVOID *v29; // [rsp+98h] [rbp-B0h]
  __int64 v30; // [rsp+A0h] [rbp-A8h]
  unsigned int v31; // [rsp+A8h] [rbp-A0h]
  __int64 v32; // [rsp+B0h] [rbp-98h]
  __int64 v33; // [rsp+B8h] [rbp-90h]
  _QWORD v34[4]; // [rsp+C0h] [rbp-88h] BYREF
  __int128 v35; // [rsp+E0h] [rbp-68h]
  __int64 v36; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-50h]
  __int128 *v38; // [rsp+100h] [rbp-48h]
  __int128 v39; // [rsp+108h] [rbp-40h] BYREF

  *(_QWORD *)&v35 = a2;
  v30 = a1;
  v33 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v32 = v3;
  v24 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  P[1] = P;
  P[0] = P;
  *((_QWORD *)&v25 + 1) = &v25;
  *(_QWORD *)&v25 = &v25;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, &v24, (ULONG_PTR)v34);
  if ( TieringRegionInfo < 0 )
    goto LABEL_56;
  if ( !*((_DWORD *)v24 + 4) || *((_DWORD *)v24 + 3) < 2u )
    goto LABEL_55;
  v4 = 0;
  v26 = 0;
  while ( v4 < *((_DWORD *)v24 + 4) )
  {
    v5 = (char *)v24 + 1064 * v4 + 24;
    v34[1] = v5;
    for ( i = (PVOID *)P[0]; i != P; i = (PVOID *)*i )
    {
      if ( ((*((_DWORD *)v5 + 260) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
      {
        v27 = i;
        goto LABEL_12;
      }
    }
    i = 0LL;
    v27 = 0LL;
LABEL_12:
    if ( !i )
    {
      i = (PVOID *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x90uLL, 0x4246744Eu);
      v27 = i;
      memset(i, 0, 0x90uLL);
      v7 = (PVOID **)P[1];
      if ( *(PVOID **)P[1] != P )
        __fastfail(3u);
      *i = P;
      i[1] = v7;
      *v7 = i;
      P[1] = i;
      i[2] = (PVOID)*((_QWORD *)v5 + 130);
      *((_DWORD *)i + 14) = *((_DWORD *)v5 + 264);
      i[9] = i + 8;
      i[8] = i + 8;
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&v5[2 * v8 + 16] );
      v9 = 2 * v8;
      v31 = v9;
      if ( v9 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x4246744Eu);
        v34[2] = PoolWithTag;
        *((_WORD *)i + 20) = 0;
        *((_WORD *)i + 21) = v9;
        i[6] = PoolWithTag;
        RtlAppendUnicodeToString((PUNICODE_STRING)(i + 5), (PCWSTR)v5 + 8);
      }
    }
    TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, i, v5);
    if ( TieringRegionInfo < 0 )
      goto LABEL_56;
    if ( i[3] )
    {
      if ( ((_DWORD)i[2] & 0x20000) != 0 )
        v29 = i;
      else
        v28 = i;
    }
    else
    {
      v11 = *i;
      v12 = (PVOID *)i[1];
      if ( *((PVOID **)*i + 1) != i || *v12 != i )
        __fastfail(3u);
      *v12 = v11;
      v11[1] = v12;
      ExFreePoolWithTag(i, 0);
      v27 = 0LL;
    }
    v26 = ++v4;
  }
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 64) + 216LL),
                        0x2D1080u,
                        0,
                        0LL,
                        0,
                        &v36,
                        0xCu,
                        0LL);
  v13 = v35;
  if ( TieringRegionInfo < 0 )
  {
    v36 = 0LL;
    LODWORD(v37) = 0;
    TieringRegionInfo = 0;
  }
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v3, 1);
  _InterlockedOr((volatile signed __int32 *)(v3 + 24), 0x400u);
  v14 = (__int128 *)(v3 + 504);
  if ( *(__int128 **)v14 != v14 )
  {
    v25 = *v14;
    *(_QWORD *)(v25 + 8) = &v25;
    **((_QWORD **)&v25 + 1) = &v25;
  }
  *v14 = *(_OWORD *)P;
  *(_QWORD *)(*(_QWORD *)v14 + 8LL) = v14;
  **(_QWORD **)(v3 + 512) = v14;
  P[1] = P;
  P[0] = P;
  *(_QWORD *)(v3 + 520) = v28;
  *(_QWORD *)(v3 + 528) = v29;
  ExReleaseResourceLite((PERESOURCE)(v3 + 2184));
  if ( (*(_DWORD *)(v3 + 4) & 0x2000000) == 0
    && (*(_DWORD *)(v3 + 24) & 0x810) == 0
    && *(_QWORD *)(v3 + 520)
    && *(_QWORD *)(v3 + 528) )
  {
    v35 = 0uLL;
    NtfsFillVcbVolumeGuid(a1);
    v16 = *(_QWORD *)(v3 + 7808) - v35;
    if ( !v16 )
      v16 = *(_QWORD *)(v3 + 7816) - *((_QWORD *)&v35 + 1);
    if ( v16 )
    {
      v17 = v3 + 8212;
      *(_OWORD *)(v3 + 8212) = *(_OWORD *)(v3 + 7808);
LABEL_43:
      if ( v13 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(v13, &v39);
        v19 = &v39;
        if ( ActivityIdIrp < 0 )
          v19 = 0LL;
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v15);
        if ( !ActivityIdThread )
        {
          v38 = 0LL;
LABEL_51:
          TieringRegionInfo = FsRtlHeatInit(v3 + 8200, v17);
          if ( TieringRegionInfo < 0 )
          {
            TieringRegionInfo = 0;
          }
          else
          {
            _InterlockedOr((volatile signed __int32 *)(v3 + 24), 0x800u);
            v21 = *(_DWORD *)(v3 + 8204);
            *(_DWORD *)(v3 + 8208) = v21 & 7;
            if ( (*(_DWORD *)(v3 + 24) & 0x4000) != 0 )
              *(_DWORD *)(v3 + 8204) = v21 & 0xFFFFFFF8;
          }
          goto LABEL_56;
        }
        v39 = *ActivityIdThread;
        v19 = &v39;
      }
      v38 = v19;
      goto LABEL_51;
    }
    if ( (_DWORD)v36 )
    {
      v17 = v3 + 8212;
      *(_QWORD *)(v3 + 8212) = 0LL;
      *(_QWORD *)(v3 + 8220) = 0LL;
      *(_DWORD *)(v3 + 8212) = HIDWORD(v36);
      *(_DWORD *)(v3 + 8216) = v37;
      goto LABEL_43;
    }
LABEL_55:
    TieringRegionInfo = -1073741823;
  }
LABEL_56:
  if ( v24 )
    ExFreePoolWithTag(v24, 0);
  NtfsCleanupTieringInfo(P);
  NtfsCleanupTieringInfo(&v25);
  if ( TieringRegionInfo < 0 )
    NtfsCreateDefaultTier(a1);
}
