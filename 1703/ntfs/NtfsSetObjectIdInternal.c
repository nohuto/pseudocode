/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C00A9064
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00AA8B0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C00EDCC4 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C01C8490 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C020DEF0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, char a5)
{
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  void *v15; // rcx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  bool v21; // zf
  struct _ERESOURCE *v22; // rcx
  __int64 v24; // rax
  __int64 *v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  int TargetContext; // [rsp+40h] [rbp-1A8h]
  char v30; // [rsp+50h] [rbp-198h]
  char v31; // [rsp+51h] [rbp-197h]
  char v32; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v34; // [rsp+78h] [rbp-170h]
  __int128 v35; // [rsp+88h] [rbp-160h]
  int v36; // [rsp+98h] [rbp-150h]
  _QWORD *v37; // [rsp+A0h] [rbp-148h]
  _BYTE v38[96]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v39[8]; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+150h] [rbp-98h] BYREF
  __int128 v41; // [rsp+158h] [rbp-90h]
  __int128 v42; // [rsp+168h] [rbp-80h]
  __int128 v43; // [rsp+178h] [rbp-70h]
  __int128 v44; // [rsp+188h] [rbp-60h]

  v32 = 0;
  v9 = 0;
  v31 = 0;
  v30 = 0;
  memset(v39, 0, 0x38uLL);
  v39[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v39[1] = a4[1];
  *(_OWORD *)&v39[3] = a4[2];
  *(_OWORD *)&v39[5] = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 104) )
  {
    NtfsAcquirePagingResourceExclusive(v10, a2, 1u);
    v9 = 1;
    v31 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v30 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        NtfsReleaseFcb(a1, a2, v11);
        NtfsAcquirePagingResourceExclusive(v18, a2, 1u);
        v31 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v30 = 1;
      }
    }
  }
  v12 = *(_QWORD *)(a2 + 56);
  if ( v12 != a2 + 56 && (*(_DWORD *)(v12 + 344) & 0x10000) != 0 )
  {
    v16 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v19 = 3473965LL;
    goto LABEL_21;
  }
  v13 = *(_QWORD *)(a2 + 304);
  if ( v13 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
    v20 = *(_QWORD *)(a2 + 304);
    v21 = *(_QWORD *)(v20 + 24) == 0LL;
    v22 = *(struct _ERESOURCE **)(v20 + 136);
    if ( !v21 )
    {
      ExReleaseResourceLite(v22);
      v16 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v19 = 3473983LL;
      goto LABEL_21;
    }
    ExReleaseResourceLite(v22);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  memset(v38, 0, 0x58uLL);
  v32 = 1;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    v16 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v19 = 3474015LL;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v19);
    goto LABEL_12;
  }
  *((_QWORD *)&v34 + 1) = a4;
  LODWORD(v34) = 16;
  v35 = v34;
  v36 = 56;
  v37 = v39;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v14, v38);
  memset(v38, 0, 0x58uLL);
  LOBYTE(TargetContext) = *(_BYTE *)(a1 + 24) != 0;
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(a1, a2, 64, 0LL, (__int64)a4, (size_t)NormalizedParentName, 0, 0LL, TargetContext, v38);
  if ( *(_DWORD *)(a3 + 2448) )
  {
    v40 = 0LL;
    v41 = *a4;
    v42 = a4[1];
    v43 = a4[2];
    v44 = a4[3];
    v15 = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)&v40;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1528),
      (PLIST_ENTRY)(a3 + 1512),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      v15,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8680));
  v16 = 0;
LABEL_12:
  v17 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( (int)v17 < 0 )
    v16 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 3474114LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 3474114LL);
  }
  if ( v31 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v24 = 0LL;
      v25 = (__int64 *)(a1 + 40);
      v17 = 2LL;
      while ( 1 )
      {
        v11 = *v25;
        if ( !*v25 || v11 == a2 )
          break;
        v24 = (unsigned int)(v24 + 1);
        ++v25;
        if ( (unsigned int)v24 >= 2 )
          goto LABEL_32;
      }
      *(_QWORD *)(a1 + 8 * v24 + 40) = a2;
    }
    else
    {
      v26 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v26 = *(_QWORD *)(a2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 104));
      v27 = (_QWORD *)(a1 + 40);
      v17 = 2LL;
      do
      {
        if ( *v27 == a2 )
          *v27 = 0LL;
        ++v27;
        --v17;
      }
      while ( v17 );
    }
  }
LABEL_32:
  if ( v30 )
    NtfsReleaseFcb(a1, a2, v11);
  if ( v32 )
    NtfsCleanupAttributeContext(v17, v38);
  return (unsigned int)v16;
}
