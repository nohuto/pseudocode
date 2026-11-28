/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00B3B70
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B3A80 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010DF24 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, _IRP *a2)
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
  __int64 v15; // r8

  v2 = *((_QWORD *)a2 + 23);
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 852230LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 852231LL;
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
          return (unsigned int)NtfsQueryViewIndex(a1, (_DWORD)a2, v7, v6, *(_QWORD *)(v5 + 32));
      }
      else if ( v10 == 3 && (v11 & 4) == 0 )
      {
        return (unsigned int)NtfsQueryDirectory(a1, *(_QWORD *)(v5 + 32));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 852289LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 852290LL;
      goto LABEL_53;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 852269LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 852270LL);
    return 3221225480LL;
  }
  if ( *(_BYTE *)(v2 + 1) != 2 )
  {
    v13 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 852330LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 852331LL);
    return v13;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 852306LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 852307LL);
      return 3221225480LL;
    }
    return 3221225480LL;
  }
  if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(v8 + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
    return (unsigned int)NtfsNotifyChangeDirectory(a1, (int)a2, v7, v6, *(PVOID *)(v5 + 32));
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 852321LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v15 = 852322LL;
LABEL_53:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
  return 3221225485LL;
}
