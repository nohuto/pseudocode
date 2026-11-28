/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C00E4178
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C00E3080 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edi
  __int64 v13; // r9
  LONGLONG v14; // rsi
  __int64 v15; // r13
  int v16; // r9d
  __int64 v17; // r8
  char v19; // [rsp+50h] [rbp-128h]
  char v20; // [rsp+51h] [rbp-127h]
  char v21; // [rsp+52h] [rbp-126h]
  unsigned int v22; // [rsp+54h] [rbp-124h]
  LONGLONG v23; // [rsp+58h] [rbp-120h] BYREF
  LONGLONG v24; // [rsp+60h] [rbp-118h]
  __int64 v25; // [rsp+68h] [rbp-110h]
  LONGLONG v26; // [rsp+70h] [rbp-108h] BYREF
  __int64 v27; // [rsp+78h] [rbp-100h]
  LONGLONG v28; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+90h] [rbp-E8h]
  int v31[2]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+A8h] [rbp-D0h]
  __int64 v34; // [rsp+B0h] [rbp-C8h]
  __int64 v35; // [rsp+B8h] [rbp-C0h]
  LONGLONG v36; // [rsp+C0h] [rbp-B8h]
  __int64 v37; // [rsp+C8h] [rbp-B0h]
  __int64 v38; // [rsp+D0h] [rbp-A8h]
  __int64 v39[19]; // [rsp+E0h] [rbp-98h] BYREF
  ULONG v40; // [rsp+188h] [rbp+10h] BYREF
  _QWORD *v41; // [rsp+190h] [rbp+18h]
  _QWORD *v42; // [rsp+198h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v20 = 0;
  v19 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v21 = 0;
  v9 = *(_QWORD *)(a2 + 168);
  v32 = v9;
  v34 = v9;
  v35 = *(_QWORD *)(a2 + 176);
  Resource = (PERESOURCE)(v35 + 2232);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v35 + 2232)) )
  {
    NtfsAcquireSharedVcb(a1, v35, 1);
    v20 = 1;
  }
  if ( (*(_DWORD *)(v35 + 4) & 1) == 0 )
  {
    v12 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 74407LL);
    goto LABEL_24;
  }
  NtfsAcquireExclusiveFcb(a1, v9, a2, 8);
  v19 = 1;
  v11 = *(_DWORD *)(a2 + 496);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v22 = v12;
  if ( v12 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 74422LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 74422LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
  {
    memset(v39, 0, 0x58uLL);
    v21 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v39) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 74466, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A9000122E2LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 74466LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 74466LL);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_23;
      v17 = 74474LL;
      goto LABEL_41;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v39[0], v16);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_23;
    v17 = 74495LL;
    goto LABEL_41;
  }
  LOBYTE(v10) = *(_BYTE *)(v35 + 480);
  v13 = (*(__int64 *)(a2 + 24) >> v10) - 1;
  if ( v13 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_23;
    v17 = 74511LL;
    goto LABEL_41;
  }
  NtfsPreloadAllocation(a1, a2, 0LL, v13);
  v30 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v31, &v26, &v23, &v29, &v40) )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_23:
      v12 = -1073741807;
LABEL_24:
      v22 = v12;
      goto LABEL_46;
    }
    v17 = 74545LL;
LABEL_41:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v17);
    goto LABEL_23;
  }
  v28 = *(_QWORD *)v31 - v23;
  while ( 1 )
  {
    v14 = v24;
    if ( v26 < 0 )
    {
      v15 = v25;
    }
    else
    {
      v14 = v23 + v24;
      v24 = v14;
      v36 = v14;
      v15 = v25 + 1;
      v25 = v15;
      v37 = v15;
    }
    v38 = ++v27;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v30, &v29, ++v40, &v28, &v26, &v23) )
    {
      v40 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v30, &v29, 0xFFFFFFFF, &v28, &v26, &v23) )
        break;
    }
  }
  v40 = -1;
  if ( a3 )
    *a3 = v14;
  if ( a4 )
    *a4 = v15;
  if ( a5 )
  {
    v10 = v27;
    *a5 = v27;
  }
LABEL_46:
  if ( v19 )
    NtfsReleaseFcb(a1, v32);
  if ( v20 )
    ExReleaseResourceLite(Resource);
  if ( v21 )
    NtfsCleanupAttributeContext(v10, v39);
  if ( v12 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 74663LL);
  return v22;
}
