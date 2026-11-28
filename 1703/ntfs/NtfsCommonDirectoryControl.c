/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00B5E18
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B5D20 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0113678 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 FsContext; // r8
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  unsigned __int32 v14; // ebx
  __int64 v16; // r8
  int v17; // [rsp+48h] [rbp+10h]

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    FsContext = *(_QWORD *)(v5 + 32);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!FsContext || *(_BYTE *)(FsContext + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !FsContext )
    {
      v10 = 5;
      goto LABEL_6;
    }
    v10 = *(unsigned __int8 *)(FsContext + 88);
  }
  else
  {
    LODWORD(v7) = v17;
    FsContext = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 852230LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852231LL;
    goto LABEL_54;
  }
LABEL_6:
  v11 = *(unsigned __int8 *)(v4 + 1) - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
      {
        v14 = -1073741816;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 852306LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v14;
        v16 = 852307LL;
      }
      else
      {
        if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(FsContext + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
          return (unsigned __int32)NtfsNotifyChangeDirectory(a1, (int)a2, v7, v6, (PVOID)FsContext);
        v14 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 852321LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v14;
        v16 = 852322LL;
      }
    }
    else
    {
      v14 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 852330LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852331LL;
    }
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    return v14;
  }
  v12 = *(_DWORD *)(v6 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    v14 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 852269LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852270LL;
    goto LABEL_54;
  }
  if ( v10 == 6 )
  {
    if ( (v12 & 4) != 0 )
      return (unsigned __int32)NtfsQueryViewIndex(a1, (_DWORD)a2, v7, v6, FsContext);
  }
  else if ( v10 == 3 && (v12 & 4) == 0 )
  {
    return (unsigned __int32)NtfsQueryDirectory(a1, (_DWORD)a2, v7, v6, FsContext);
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 852289LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 852290LL;
    goto LABEL_54;
  }
  return v14;
}
