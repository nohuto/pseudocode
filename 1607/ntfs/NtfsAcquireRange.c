/*
 * XREFs of NtfsAcquireRange @ 0x1C001F26C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001870 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00043B0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareBuffers @ 0x1C0008138 (NtfsPrepareBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0144190 (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     FsLibLockRange @ 0x1C001F3B4 (FsLibLockRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v7; // r9
  int v10; // edx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rbx
  int v15; // esi
  char result; // al
  __int64 v17; // rcx

  v7 = 0LL;
  if ( (a5 & 2) == 0 && ((a5 & 4) != 0 || (*(_DWORD *)(a1 + 8) & 1) != 0) )
    v7 = 0x80000000LL;
  if ( (a5 & 0x10) == 0 )
    v7 = (unsigned int)v7 | 1;
  if ( (a5 & 0x20) != 0 )
    v7 = (unsigned int)v7 | 2;
  v10 = *(_DWORD *)(a2 + 436);
  if ( v10 )
  {
    v11 = -v10;
    v12 = v11 & (a4 + a3 + v10 - 1);
  }
  else
  {
    v11 = -*(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    v12 = v11 & (a4 + a3 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL) - 1);
  }
  v13 = a3 & v11;
  v14 = v12 - v13;
  *(_DWORD *)a6 &= 0xFFFFFFFC;
  v15 = FsLibLockRange(*(_QWORD *)(a2 + 272) + 48LL, v13, v14, v7);
  if ( v15 == -1073741739 )
  {
    v15 = -1073741608;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902757LL);
  }
  if ( v15 < 0 )
  {
    if ( (a5 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1902785LL);
      NtfsRaiseStatusInternal(a1, v15, 0, 0, 1902785LL);
    }
    return 0;
  }
  else
  {
    result = 1;
    *(_DWORD *)a6 |= 2 - ((a5 & 0x10) != 0);
    v17 = *(_QWORD *)(a2 + 272);
    *(_QWORD *)(a6 + 16) = v13;
    *(_QWORD *)(a6 + 8) = v17 + 48;
    *(_QWORD *)(a6 + 24) = v14;
  }
  return result;
}
