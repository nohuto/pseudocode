/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C00ECB08
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00EC4F0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C00F1074 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C01ADB18 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C01EC58C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, char a5)
{
  NTSTATUS v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  void *TargetContext; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  __int64 v18; // rcx
  bool v19; // zf
  struct _ERESOURCE *v20; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  char v26; // [rsp+50h] [rbp-198h]
  char v27; // [rsp+51h] [rbp-197h]
  char v28; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v30; // [rsp+78h] [rbp-170h]
  __int128 v31; // [rsp+88h] [rbp-160h]
  int v32; // [rsp+98h] [rbp-150h]
  _QWORD *v33; // [rsp+A0h] [rbp-148h]
  __int64 v34[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v35[8]; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+150h] [rbp-98h] BYREF
  __int128 v37; // [rsp+158h] [rbp-90h]
  __int128 v38; // [rsp+168h] [rbp-80h]
  __int128 v39; // [rsp+178h] [rbp-70h]
  __int128 v40; // [rsp+188h] [rbp-60h]

  v9 = 0;
  v28 = 0;
  v26 = 0;
  v27 = 0;
  memset(v35, 0, 0x38uLL);
  v35[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v35[1] = *((_OWORD *)a4 + 1);
  *(_OWORD *)&v35[3] = *((_OWORD *)a4 + 2);
  *(_OWORD *)&v35[5] = *((_OWORD *)a4 + 3);
  if ( !a5 && *(_QWORD *)(a2 + 104) )
  {
    NtfsAcquirePagingResourceExclusive(v10, a2, 1u);
    v26 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v27 = 1;
    if ( !v26 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        NtfsReleaseFcb(a1, a2);
        NtfsAcquirePagingResourceExclusive(v16, a2, 1u);
        v26 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v27 = 1;
      }
    }
  }
  v11 = a2 + 56;
  if ( *(_QWORD *)v11 != v11 && (*(_DWORD *)(*(_QWORD *)v11 + 344LL) & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_12;
    v17 = 3473965;
    goto LABEL_21;
  }
  v12 = *(_QWORD *)(a2 + 296);
  if ( v12 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
    v18 = *(_QWORD *)(a2 + 296);
    v19 = *(_QWORD *)(v18 + 24) == 0LL;
    v20 = *(struct _ERESOURCE **)(v18 + 136);
    if ( !v19 )
    {
      ExReleaseResourceLite(v20);
      v9 = -1072103334;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_12;
      v17 = 3473983;
      goto LABEL_21;
    }
    ExReleaseResourceLite(v20);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  memset(v34, 0, 0x58uLL);
  v28 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    v9 = -1073741771;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_12;
    v17 = 3474015;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v17);
    goto LABEL_12;
  }
  *((_QWORD *)&v30 + 1) = a4;
  LODWORD(v30) = 16;
  v31 = v30;
  v32 = 56;
  v33 = v35;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v13, v34);
  memset(v34, 0, 0x58uLL);
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(a1, a2, 64, 0LL, a4, (size_t)NormalizedParentName, 0, 0LL, *(_BYTE *)(a1 + 24) != 0, v34);
  if ( *(_DWORD *)(a3 + 2392) )
  {
    v36 = 0LL;
    v37 = *(_OWORD *)a4;
    v38 = *((_OWORD *)a4 + 1);
    v39 = *((_OWORD *)a4 + 2);
    v40 = *((_OWORD *)a4 + 3);
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)&v36;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1472),
      (PLIST_ENTRY)(a3 + 1456),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  ++*(_DWORD *)(a3 + 8532);
LABEL_12:
  v14 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( (int)v14 < 0 )
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( v9 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v9, 3474114);
    NtfsRaiseStatusInternal(a1, v9, 0, 0, 3474114LL);
  }
  if ( v26 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v22 = 0LL;
      v23 = (_QWORD *)(a1 + 40);
      v14 = 2LL;
      while ( *v23 && *v23 != a2 )
      {
        v22 = (unsigned int)(v22 + 1);
        ++v23;
        if ( (unsigned int)v22 >= 2 )
          goto LABEL_32;
      }
      *(_QWORD *)(a1 + 8 * v22 + 40) = a2;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v14, a2);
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
  if ( v27 )
    NtfsReleaseFcb(a1, a2);
  if ( v28 )
    NtfsCleanupAttributeContext(v14, v34);
  return (unsigned int)v9;
}
