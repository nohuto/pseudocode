/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C01195F8
 * Callers:
 *     NtfsSetTunneledData @ 0x1C00E4C58 (NtfsSetTunneledData.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0118FB8 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectId @ 0x1C01DBE04 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C021CC84 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, char a5)
{
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rcx
  void *TargetContext; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  char v25; // [rsp+50h] [rbp-198h]
  char v26; // [rsp+51h] [rbp-197h]
  char v27; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v29; // [rsp+78h] [rbp-170h]
  __int128 v30; // [rsp+88h] [rbp-160h]
  int v31; // [rsp+98h] [rbp-150h]
  _QWORD *v32; // [rsp+A0h] [rbp-148h]
  unsigned int *v33[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v34[8]; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+150h] [rbp-98h] BYREF
  __int128 v36; // [rsp+158h] [rbp-90h]
  __int128 v37; // [rsp+168h] [rbp-80h]
  __int128 v38; // [rsp+178h] [rbp-70h]
  __int128 v39; // [rsp+188h] [rbp-60h]

  v27 = 0;
  v9 = 0;
  v26 = 0;
  v25 = 0;
  memset(v34, 0, 0x38uLL);
  v34[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v34[1] = a4[1];
  *(_OWORD *)&v34[3] = a4[2];
  *(_OWORD *)&v34[5] = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 104) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v26 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v25 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        NtfsReleaseFcb(a1, a2);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v26 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v25 = 1;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 56);
  if ( v10 != a2 + 56 && (*(_DWORD *)(v10 + 344) & 0x10000) != 0 )
  {
    v13 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3473965LL;
    goto LABEL_21;
  }
  v11 = *(_QWORD *)(a2 + 304);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v17 = *(_QWORD *)(a2 + 304);
    v18 = *(_QWORD *)(v17 + 24) == 0LL;
    v19 = *(struct _ERESOURCE **)(v17 + 136);
    if ( !v18 )
    {
      ExReleaseResourceLite(v19);
      v13 = -1072103334;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_12;
      v16 = 3473983LL;
      goto LABEL_21;
    }
    ExReleaseResourceLite(v19);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  memset(v33, 0, 0x58uLL);
  v27 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    v13 = -1073741771;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3474015LL;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    goto LABEL_12;
  }
  *((_QWORD *)&v29 + 1) = a4;
  LODWORD(v29) = 16;
  v30 = v29;
  v31 = 56;
  v32 = v34;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v33);
  memset(v33, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0x40u, 0LL, a4, 16, 0, 0LL, *(_BYTE *)(a1 + 24) != 0, v33);
  if ( *(_DWORD *)(a3 + 2448) )
  {
    v35 = 0LL;
    v36 = *a4;
    v37 = a4[1];
    v38 = a4[2];
    v39 = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)&v35;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1528),
      (PLIST_ENTRY)(a3 + 1512),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8616));
  v13 = 0;
LABEL_12:
  v14 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( (int)v14 < 0 )
    v13 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 3474114LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 3474114LL);
  }
  if ( v26 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v21 = 0LL;
      v22 = (_QWORD *)(a1 + 40);
      v14 = 2LL;
      while ( *v22 && *v22 != a2 )
      {
        v21 = (unsigned int)(v21 + 1);
        ++v22;
        if ( (unsigned int)v21 >= 2 )
          goto LABEL_32;
      }
      *(_QWORD *)(a1 + 8 * v21 + 40) = a2;
    }
    else
    {
      v23 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v23 = *(_QWORD *)(a2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      v24 = (_QWORD *)(a1 + 40);
      v14 = 2LL;
      do
      {
        if ( *v24 == a2 )
          *v24 = 0LL;
        ++v24;
        --v14;
      }
      while ( v14 );
    }
  }
LABEL_32:
  if ( v25 )
    NtfsReleaseFcb(a1, a2);
  if ( v27 )
    NtfsCleanupAttributeContext(v14, v33);
  return v13;
}
