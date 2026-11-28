/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C0095BC8
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C0094D98 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  NTSTATUS v14; // ebx
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 v17; // rdi
  int v18; // r9d
  int v19; // r8d
  char v21; // [rsp+50h] [rbp-118h]
  char v22; // [rsp+51h] [rbp-117h]
  char v23; // [rsp+52h] [rbp-116h]
  unsigned __int32 v24; // [rsp+54h] [rbp-114h]
  LONGLONG v25; // [rsp+58h] [rbp-110h] BYREF
  __int64 v26; // [rsp+60h] [rbp-108h]
  LONGLONG v27; // [rsp+68h] [rbp-100h] BYREF
  __int64 v28; // [rsp+70h] [rbp-F8h]
  __int64 v29; // [rsp+78h] [rbp-F0h] BYREF
  LONGLONG v30[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+90h] [rbp-D8h]
  int v32[2]; // [rsp+98h] [rbp-D0h] BYREF
  PERESOURCE Resource; // [rsp+A0h] [rbp-C8h]
  __int64 v34; // [rsp+A8h] [rbp-C0h]
  __int64 v35; // [rsp+B0h] [rbp-B8h]
  __int64 v36; // [rsp+B8h] [rbp-B0h]
  __int64 v37; // [rsp+C0h] [rbp-A8h]
  _QWORD v38[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v39; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v40; // [rsp+180h] [rbp+18h]
  _QWORD *v41; // [rsp+188h] [rbp+20h]

  v41 = a4;
  v40 = a3;
  v21 = 0;
  v22 = 0;
  v9 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v23 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  v34 = v10;
  v30[1] = v10;
  v31 = *(_QWORD *)(a2 + 176);
  Resource = (PERESOURCE)(v31 + 2176);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v31 + 2176)) )
  {
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v31, v12);
    v21 = 1;
  }
  if ( (*(_DWORD *)(v31 + 4) & 1) == 0 )
  {
    v14 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 74080);
    goto LABEL_24;
  }
  NtfsAcquireExclusiveFcb(a1, v10, a2, 8);
  v22 = 1;
  v13 = *(_DWORD *)(a2 + 496);
  if ( (v13 & 0x10000) != 0 )
    v14 = -1073741202;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v24 = v14;
  if ( v14 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v14, 74095);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 74095LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
  {
    memset(v38, 0, 0x58uLL);
    v23 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v38) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 74139, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1050001219BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 74139);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 74139LL);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_23;
      v19 = 74147;
      goto LABEL_41;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v38[0]);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_23;
    v19 = 74167;
    goto LABEL_41;
  }
  LOBYTE(v11) = *(_BYTE *)(v31 + 472);
  v15 = (*(__int64 *)(a2 + 24) >> v11) - 1;
  if ( v15 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_23;
    v19 = 74183;
    goto LABEL_41;
  }
  NtfsPreloadAllocation(a1, a2, 0LL, v15);
  v16 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v32, &v27, &v25, &v29, &v39) )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_23:
      v14 = -1073741807;
LABEL_24:
      v24 = v14;
      goto LABEL_46;
    }
    v19 = 74216;
LABEL_41:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741807, v19);
    goto LABEL_23;
  }
  v30[0] = *(_QWORD *)v32 - v25;
  while ( 1 )
  {
    if ( v27 < 0 )
    {
      v17 = v26;
    }
    else
    {
      v9 += v25;
      v35 = v9;
      v17 = v26 + 1;
      v26 = v17;
      v37 = v17;
    }
    v36 = ++v28;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v16, &v29, ++v39, v30, &v27, &v25) )
    {
      v39 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v16, &v29, 0xFFFFFFFF, v30, &v27, &v25) )
        break;
    }
  }
  v39 = -1;
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v17;
  if ( a5 )
  {
    v11 = v28;
    *a5 = v28;
  }
LABEL_46:
  if ( v14 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( v22 )
    NtfsReleaseFcb(a1, v34);
  if ( v21 )
    ExReleaseResourceLite(Resource);
  if ( v23 )
    NtfsCleanupAttributeContext(v11, v38);
  if ( (_BYTE)NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 74287);
  return v24;
}
