/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C010BD2C
 * Callers:
 *     NtfsSetTunneledData @ 0x1C00F2508 (NtfsSetTunneledData.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F8EBC (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectId @ 0x1C01A9E38 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0202D7C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, char a5)
{
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  bool v20; // zf
  struct _ERESOURCE *v21; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  PVOID TargetContext; // [rsp+40h] [rbp-1A8h]
  char v28; // [rsp+50h] [rbp-198h]
  char v29; // [rsp+51h] [rbp-197h]
  char v30; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v32; // [rsp+78h] [rbp-170h]
  __int128 v33; // [rsp+88h] [rbp-160h]
  int v34; // [rsp+98h] [rbp-150h]
  _QWORD *v35; // [rsp+A0h] [rbp-148h]
  __int64 v36[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v37[8]; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+150h] [rbp-98h] BYREF
  __int128 v39; // [rsp+158h] [rbp-90h]
  __int128 v40; // [rsp+168h] [rbp-80h]
  __int128 v41; // [rsp+178h] [rbp-70h]
  __int128 v42; // [rsp+188h] [rbp-60h]

  v30 = 0;
  v9 = 0;
  v29 = 0;
  v28 = 0;
  memset(v37, 0, 0x38uLL);
  v37[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v37[1] = *((_OWORD *)a4 + 1);
  *(_OWORD *)&v37[3] = *((_OWORD *)a4 + 2);
  *(_OWORD *)&v37[5] = *((_OWORD *)a4 + 3);
  if ( !a5 && *(_QWORD *)(a2 + 104) )
  {
    NtfsAcquirePagingResourceExclusive(v10, a2, 1u);
    v9 = 1;
    v29 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v28 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        NtfsReleaseFcb(a1, a2);
        NtfsAcquirePagingResourceExclusive(v17, a2, 1u);
        v29 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v28 = 1;
      }
    }
  }
  v11 = a2 + 56;
  if ( *(_QWORD *)v11 != v11 && (*(_DWORD *)(*(_QWORD *)v11 + 344LL) & 0x10000) != 0 )
  {
    v15 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v18 = 3473965LL;
    goto LABEL_21;
  }
  v12 = *(_QWORD *)(a2 + 296);
  if ( v12 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
    v19 = *(_QWORD *)(a2 + 296);
    v20 = *(_QWORD *)(v19 + 24) == 0LL;
    v21 = *(struct _ERESOURCE **)(v19 + 136);
    if ( !v20 )
    {
      ExReleaseResourceLite(v21);
      v15 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v18 = 3473983LL;
      goto LABEL_21;
    }
    ExReleaseResourceLite(v21);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  memset(v36, 0, 0x58uLL);
  v30 = 1;
  LODWORD(TargetContext) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, (size_t)TargetContext, (__int64)v36) )
  {
    v15 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v18 = 3474015LL;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
    goto LABEL_12;
  }
  *((_QWORD *)&v32 + 1) = a4;
  LODWORD(v32) = 16;
  v33 = v32;
  v34 = 56;
  v35 = v37;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v13, v36);
  memset(v36, 0, 0x58uLL);
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(
    a1,
    a2,
    0x40u,
    0LL,
    a4,
    (SIZE_T)NormalizedParentName,
    0,
    0LL,
    *(_BYTE *)(a1 + 24) != 0,
    (PVOID *)v36);
  if ( *(_DWORD *)(a3 + 2400) )
  {
    v38 = 0LL;
    v39 = *(_OWORD *)a4;
    v40 = *((_OWORD *)a4 + 1);
    v41 = *((_OWORD *)a4 + 2);
    v42 = *((_OWORD *)a4 + 3);
    v14 = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)&v38;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1480),
      (PLIST_ENTRY)(a3 + 1464),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      v14,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8672));
  v15 = 0;
LABEL_12:
  v16 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( (int)v16 < 0 )
    v15 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v15, 3474114LL);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 3474114LL);
  }
  if ( v29 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v23 = 0LL;
      v24 = (_QWORD *)(a1 + 40);
      v16 = 2LL;
      while ( *v24 && *v24 != a2 )
      {
        v23 = (unsigned int)(v23 + 1);
        ++v24;
        if ( (unsigned int)v23 >= 2 )
          goto LABEL_32;
      }
      *(_QWORD *)(a1 + 8 * v23 + 40) = a2;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v16, a2);
      v25 = (_QWORD *)(a1 + 40);
      v16 = 2LL;
      do
      {
        if ( *v25 == a2 )
          *v25 = 0LL;
        ++v25;
        --v16;
      }
      while ( v16 );
    }
  }
LABEL_32:
  if ( v28 )
    NtfsReleaseFcb(a1, a2);
  if ( v30 )
    NtfsCleanupAttributeContext(v16, v36);
  return (unsigned int)v15;
}
