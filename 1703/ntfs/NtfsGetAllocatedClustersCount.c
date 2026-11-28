/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C010B3BC
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  signed int v13; // edi
  LONGLONG v14; // r9
  LONGLONG v15; // rsi
  __int64 v16; // r13
  int v17; // r9d
  __int64 v18; // r8
  size_t v20; // [rsp+40h] [rbp-138h]
  char v21; // [rsp+50h] [rbp-128h]
  char v22; // [rsp+51h] [rbp-127h]
  char v23; // [rsp+52h] [rbp-126h]
  unsigned __int32 v24; // [rsp+54h] [rbp-124h]
  LONGLONG v25; // [rsp+58h] [rbp-120h] BYREF
  LONGLONG v26; // [rsp+60h] [rbp-118h]
  __int64 v27; // [rsp+68h] [rbp-110h]
  LONGLONG v28; // [rsp+70h] [rbp-108h] BYREF
  __int64 v29; // [rsp+78h] [rbp-100h]
  LONGLONG v30; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-E8h]
  int v33[2]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+A8h] [rbp-D0h]
  __int64 v36; // [rsp+B0h] [rbp-C8h]
  __int64 v37; // [rsp+B8h] [rbp-C0h]
  LONGLONG v38; // [rsp+C0h] [rbp-B8h]
  __int64 v39; // [rsp+C8h] [rbp-B0h]
  __int64 v40; // [rsp+D0h] [rbp-A8h]
  __int64 v41[19]; // [rsp+E0h] [rbp-98h] BYREF
  ULONG v42; // [rsp+188h] [rbp+10h] BYREF
  _QWORD *v43; // [rsp+190h] [rbp+18h]
  _QWORD *v44; // [rsp+198h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v22 = 0;
  v21 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v23 = 0;
  v9 = *(_QWORD *)(a2 + 168);
  v34 = v9;
  v36 = v9;
  v37 = *(_QWORD *)(a2 + 176);
  Resource = (PERESOURCE)(v37 + 2232);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v37 + 2232)) )
  {
    NtfsAcquireSharedVcb(a1, v37, 1);
    v22 = 1;
  }
  if ( (*(_DWORD *)(v37 + 4) & 1) == 0 )
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 74200LL);
    goto LABEL_24;
  }
  NtfsAcquireExclusiveFcb(a1, v9, a2, 8);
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
      NtfsStatusTraceAndDebugInternal(a1, v13, 74215LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 74215LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
  {
    memset(v41, 0, 0x58uLL);
    v23 = 1;
    LODWORD(v20) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            v20,
            (__int64)v41) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 74259, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A900012213LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 74259LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 74259LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_23;
      v18 = 74267LL;
      goto LABEL_40;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v41[0], v17);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v18 = 74288LL;
    goto LABEL_40;
  }
  LOBYTE(v10) = *(_BYTE *)(v37 + 480);
  v14 = (*(__int64 *)(a2 + 24) >> v10) - 1;
  if ( v14 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v18 = 74304LL;
    goto LABEL_40;
  }
  NtfsPreloadAllocation(a1, a2, 0LL, v14);
  v32 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v33, &v28, &v25, &v31, &v42) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_23:
      v13 = -1073741807;
LABEL_24:
      v24 = v13;
      goto LABEL_46;
    }
    v18 = 74338LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v18);
    goto LABEL_23;
  }
  v30 = *(_QWORD *)v33 - v25;
  while ( 1 )
  {
    v15 = v26;
    if ( v28 < 0 )
    {
      v16 = v27;
    }
    else
    {
      v15 = v25 + v26;
      v26 = v15;
      v38 = v15;
      v16 = v27 + 1;
      v27 = v16;
      v39 = v16;
    }
    v40 = ++v29;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v32, &v31, ++v42, &v30, &v28, &v25) )
    {
      v42 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v32, &v31, 0xFFFFFFFF, &v30, &v28, &v25) )
        break;
    }
  }
  v42 = -1;
  if ( a3 )
    *a3 = v15;
  if ( a4 )
    *a4 = v16;
  if ( a5 )
  {
    v10 = v29;
    *a5 = v29;
  }
LABEL_46:
  if ( v21 )
    NtfsReleaseFcb(a1, v34, v11);
  if ( v22 )
    ExReleaseResourceLite(Resource);
  if ( v23 )
    NtfsCleanupAttributeContext(v10, v41);
  if ( v13 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 74456LL);
  return v24;
}
