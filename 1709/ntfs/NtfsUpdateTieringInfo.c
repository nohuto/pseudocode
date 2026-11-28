/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C01328A0
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0131ED8 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsInitializeCachedRuns @ 0x1C01321C4 (NtfsInitializeCachedRuns.c)
 *     NtfsCreateDefaultTier @ 0x1C0132318 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C0133994 (NtfsCleanupTieringInfo.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C01AF160 (NtfsQueryTieringRegionInfo.c)
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v4; // r12d
  char *v5; // r13
  PVOID *i; // rsi
  PVOID **v7; // rax
  __int64 v8; // r15
  bool v9; // zf
  unsigned int v10; // r15d
  PVOID PoolWithTag; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  PVOID *v14; // rax
  __int64 v15; // r13
  __int128 *v16; // rsi
  PVOID *v17; // rcx
  PVOID *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rsi
  int ActivityIdIrp; // eax
  __int128 *v24; // r8
  __int128 *ActivityIdThread; // rax
  int v26; // ecx
  _QWORD *result; // rax
  int TieringRegionInfo; // [rsp+50h] [rbp-F8h]
  PVOID P[2]; // [rsp+58h] [rbp-F0h] BYREF
  PVOID v30; // [rsp+68h] [rbp-E0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-D8h] BYREF
  int v32; // [rsp+80h] [rbp-C8h]
  PVOID *v33; // [rsp+88h] [rbp-C0h]
  PVOID *v34; // [rsp+90h] [rbp-B8h]
  PVOID *v35; // [rsp+98h] [rbp-B0h]
  __int64 v36; // [rsp+A0h] [rbp-A8h]
  unsigned int v37; // [rsp+A8h] [rbp-A0h]
  __int64 v38; // [rsp+B0h] [rbp-98h]
  __int64 v39; // [rsp+B8h] [rbp-90h]
  _QWORD v40[4]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-68h] BYREF
  int v42; // [rsp+E8h] [rbp-60h]
  __int128 *v43; // [rsp+F0h] [rbp-58h]
  __int128 v44; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+108h] [rbp-40h]
  __int64 v46; // [rsp+110h] [rbp-38h]

  v45 = a2;
  v36 = a1;
  v39 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v38 = v3;
  v30 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  P[1] = P;
  P[0] = P;
  *((_QWORD *)&v31 + 1) = &v31;
  *(_QWORD *)&v31 = &v31;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, (unsigned int **)&v30, v40);
  if ( TieringRegionInfo < 0 )
    goto LABEL_64;
  if ( !*((_DWORD *)v30 + 4) || *((_DWORD *)v30 + 3) < 2u )
    goto LABEL_3;
  v4 = 0;
  v32 = 0;
  while ( v4 < *((_DWORD *)v30 + 4) )
  {
    v5 = (char *)v30 + 1064 * v4 + 24;
    v40[1] = v5;
    for ( i = (PVOID *)P[0]; i != P; i = (PVOID *)*i )
    {
      if ( ((*((_DWORD *)v5 + 260) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
      {
        v33 = i;
        goto LABEL_13;
      }
    }
    i = 0LL;
    v33 = 0LL;
LABEL_13:
    if ( !i )
    {
      i = (PVOID *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x90uLL, 0x4246744Eu);
      v33 = i;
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
      v9 = 2 * (_DWORD)v8 == 0;
      v10 = 2 * v8;
      v37 = v10;
      if ( !v9 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x4246744Eu);
        v40[2] = PoolWithTag;
        *((_WORD *)i + 20) = 0;
        *((_WORD *)i + 21) = v10;
        i[6] = PoolWithTag;
        RtlAppendUnicodeToString((PUNICODE_STRING)(i + 5), (PCWSTR)v5 + 8);
      }
    }
    TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, i, v5);
    if ( TieringRegionInfo < 0 )
      goto LABEL_64;
    if ( i[3] )
    {
      if ( ((_DWORD)i[2] & 0x20000) != 0 )
        v35 = i;
      else
        v34 = i;
      NtfsInitializeCachedRuns(v12, (__int64)(i + 10));
    }
    else
    {
      v13 = *i;
      v14 = (PVOID *)i[1];
      if ( *((PVOID **)*i + 1) != i || *v14 != i )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = v14;
      ExFreePoolWithTag(i, 0);
      v33 = 0LL;
    }
    v32 = ++v4;
  }
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL),
                        2953344LL,
                        0LL,
                        0LL,
                        0,
                        &v41,
                        12,
                        0LL);
  v15 = v45;
  if ( TieringRegionInfo < 0 )
  {
    v41 = 0LL;
    v42 = 0;
    TieringRegionInfo = 0;
  }
  _InterlockedOr((volatile signed __int32 *)(v3 + 24), 0x400u);
  v16 = (__int128 *)(v3 + 504);
  if ( *(__int128 **)v16 != v16 )
  {
    v31 = *v16;
    *(_QWORD *)(v31 + 8) = &v31;
    **((_QWORD **)&v31 + 1) = &v31;
  }
  *v16 = *(_OWORD *)P;
  *(_QWORD *)(*(_QWORD *)v16 + 8LL) = v16;
  **(_QWORD **)(v3 + 512) = v16;
  P[1] = P;
  P[0] = P;
  v17 = v34;
  *(_QWORD *)(v3 + 520) = v34;
  v18 = v35;
  *(_QWORD *)(v3 + 528) = v35;
  if ( (*(_DWORD *)(v3 + 4) & 0x2000000) == 0 && (*(_DWORD *)(v3 + 24) & 0x810) == 0 && v17 && v18 )
  {
    v45 = 0LL;
    v46 = 0LL;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v3 + 2232))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3 + 2232)) )
    {
      NtfsCleanupTieringInfo(v3 + 504);
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 282104LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 282104LL);
    }
    NtfsFillVcbVolumeGuid(a1);
    v21 = *(_QWORD *)(v3 + 7792);
    if ( !v21 )
      v21 = *(_QWORD *)(v3 + 7800);
    if ( v21 )
    {
      v22 = v3 + 8212;
      *(_OWORD *)(v3 + 8212) = *(_OWORD *)(v3 + 7792);
LABEL_50:
      if ( v15 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(v15, &v44);
        v24 = &v44;
        if ( ActivityIdIrp < 0 )
          v24 = 0LL;
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v20, v19);
        if ( !ActivityIdThread )
        {
          v43 = 0LL;
LABEL_58:
          TieringRegionInfo = FsRtlHeatInit(v3 + 8200, v22);
          if ( TieringRegionInfo < 0 )
          {
            TieringRegionInfo = 0;
          }
          else
          {
            _InterlockedOr((volatile signed __int32 *)(v3 + 24), 0x800u);
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL) & 0x100) != 0 )
              *(_DWORD *)(v3 + 8204) &= ~2u;
            v26 = *(_DWORD *)(v3 + 8204);
            *(_DWORD *)(v3 + 8208) = v26 & 7;
            if ( (*(_DWORD *)(v3 + 24) & 0x4000) != 0 )
              *(_DWORD *)(v3 + 8204) = v26 & 0xFFFFFFF8;
          }
          goto LABEL_64;
        }
        v44 = *ActivityIdThread;
        v24 = &v44;
      }
      v43 = v24;
      goto LABEL_58;
    }
    if ( (_DWORD)v41 )
    {
      v22 = v3 + 8212;
      *(_QWORD *)(v3 + 8212) = 0LL;
      *(_QWORD *)(v3 + 8220) = 0LL;
      *(_DWORD *)(v3 + 8212) = HIDWORD(v41);
      *(_DWORD *)(v3 + 8216) = v42;
      goto LABEL_50;
    }
LABEL_3:
    TieringRegionInfo = -1073741823;
  }
LABEL_64:
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  NtfsCleanupTieringInfo(P);
  result = (_QWORD *)NtfsCleanupTieringInfo(&v31);
  if ( TieringRegionInfo < 0 )
    return NtfsCreateDefaultTier(a1);
  return result;
}
