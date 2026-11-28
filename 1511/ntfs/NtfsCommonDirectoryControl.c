/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00CD6C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00CD5C0 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010279C (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  unsigned int v13; // ebx
  int v15; // r8d

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_49;
  v7 = *(_QWORD *)(v6 + 176);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  if ( !v8 )
  {
    v10 = 5;
    goto LABEL_5;
  }
  v10 = *(unsigned __int8 *)(v8 + 88);
  if ( v10 == 1 )
  {
LABEL_49:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 852230);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 852231;
    goto LABEL_53;
  }
LABEL_5:
  if ( *(_BYTE *)(v2 + 1) == 1 )
  {
    v11 = *(_DWORD *)(v6 + 496);
    if ( (v11 & 0x1000000) == 0 )
    {
      if ( v10 == 6 )
      {
        if ( (v11 & 4) != 0 )
          return (unsigned int)NtfsQueryViewIndex(a1, a2, v7, v6, *(_QWORD *)(v5 + 32));
      }
      else if ( v10 == 3 && (v11 & 4) == 0 )
      {
        return (unsigned int)NtfsQueryDirectory(a1, a2, v7, v6, *(_QWORD *)(v5 + 32));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 852289);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 852290;
      goto LABEL_53;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 852269);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 852270);
    return 3221225480LL;
  }
  if ( *(_BYTE *)(v2 + 1) != 2 )
  {
    v13 = -1073741808;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741808, 852330);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 852331);
    return v13;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 852306);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 852307);
      return 3221225480LL;
    }
    return 3221225480LL;
  }
  if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(v8 + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
    return (unsigned int)NtfsNotifyChangeDirectory(a1, a2, v7, v6, *(PVOID *)(v5 + 32));
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 852321);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 3221225485LL;
  v15 = 852322;
LABEL_53:
  NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v15);
  return 3221225485LL;
}
