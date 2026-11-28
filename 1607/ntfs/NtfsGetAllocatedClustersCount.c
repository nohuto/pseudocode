/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C0106E8C
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  signed int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rdi
  signed __int64 v17; // r9
  __int64 v18; // r8
  size_t v20; // [rsp+40h] [rbp-128h]
  char v21; // [rsp+50h] [rbp-118h]
  char v22; // [rsp+51h] [rbp-117h]
  char v23; // [rsp+52h] [rbp-116h]
  unsigned __int32 v24; // [rsp+54h] [rbp-114h]
  LONGLONG v25; // [rsp+58h] [rbp-110h] BYREF
  __int64 v26; // [rsp+60h] [rbp-108h]
  LONGLONG v27; // [rsp+68h] [rbp-100h] BYREF
  __int64 v28; // [rsp+70h] [rbp-F8h]
  LONGLONG v29; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-E8h] BYREF
  int v31[2]; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+98h] [rbp-D0h]
  __int64 v34; // [rsp+A0h] [rbp-C8h]
  struct _ERESOURCE *v35; // [rsp+A8h] [rbp-C0h]
  __int64 v36; // [rsp+B0h] [rbp-B8h]
  __int64 v37; // [rsp+B8h] [rbp-B0h]
  __int64 v38; // [rsp+C0h] [rbp-A8h]
  __int64 v39[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v40; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v41; // [rsp+180h] [rbp+18h]
  _QWORD *v42; // [rsp+188h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v22 = 0;
  v21 = 0;
  v9 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v23 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  v32 = v10;
  v34 = v10;
  v35 = *(struct _ERESOURCE **)(a2 + 176);
  Resource = v35 + 21;
  if ( !ExIsResourceAcquiredSharedLite(v35 + 21) )
  {
    NtfsAcquireSharedVcb(a1, v35, 1);
    v22 = 1;
  }
  if ( (HIDWORD(v35->SystemResourcesList.Flink) & 1) == 0 )
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 74247LL);
    goto LABEL_24;
  }
  NtfsAcquireExclusiveFcb(a1, v10, a2, 8);
  v21 = 1;
  v12 = *(_DWORD *)(a2 + 496);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v24 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 74262LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 74262LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
  {
    memset(v39, 0, 0x58uLL);
    v23 = 1;
    LODWORD(v20) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v20,
            (__int64)v39) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 74306, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A900012242LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 74306LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 74306LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_23;
      v18 = 74314LL;
      goto LABEL_41;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v39[0], v17);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v18 = 74334LL;
    goto LABEL_41;
  }
  LOBYTE(v11) = v35[4].ActiveEntries;
  v14 = (*(__int64 *)(a2 + 24) >> v11) - 1;
  if ( v14 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v18 = 74350LL;
    goto LABEL_41;
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0, v14, 0LL);
  v15 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v31, &v27, &v25, &v30, &v40) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_23:
      v13 = -1073741807;
LABEL_24:
      v24 = v13;
      goto LABEL_46;
    }
    v18 = 74383LL;
LABEL_41:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v18);
    goto LABEL_23;
  }
  v29 = *(_QWORD *)v31 - v25;
  while ( 1 )
  {
    if ( v27 < 0 )
    {
      v16 = v26;
    }
    else
    {
      v9 += v25;
      v36 = v9;
      v16 = v26 + 1;
      v26 = v16;
      v37 = v16;
    }
    v38 = ++v28;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v15, &v30, ++v40, &v29, &v27, &v25) )
    {
      v40 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v15, &v30, 0xFFFFFFFF, &v29, &v27, &v25) )
        break;
    }
  }
  v40 = -1;
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v16;
  if ( a5 )
  {
    v11 = v28;
    *a5 = v28;
  }
LABEL_46:
  if ( v13 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( v21 )
    NtfsReleaseFcb(a1, v32);
  if ( v22 )
    ExReleaseResourceLite(Resource);
  if ( v23 )
    NtfsCleanupAttributeContext(v11, v39);
  if ( NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 74454LL);
  return v24;
}
