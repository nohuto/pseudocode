/*
 * XREFs of DefaultSortVersion @ 0x18002B3B0
 * Callers:
 *     InitializeInvariantSort @ 0x1800212C0 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     StrCmpNW @ 0x180028AF0 (StrCmpNW.c)
 *     VersionValue @ 0x180028BA8 (VersionValue.c)
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     GetNLSVersionHelper @ 0x18006CB48 (GetNLSVersionHelper.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180021B60 (QueryRegDefaultSortingVersion.c)
 */

int *DefaultSortVersion()
{
  int RegDefaultSortingVersion; // eax
  int v2; // edx
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v3[0] = 32LL;
    memset(&v3[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v3);
      v2 = HIDWORD(v3[0]);
      if ( !RegDefaultSortingVersion )
        v2 = 256;
      HIDWORD(v3[0]) = v2;
      dword_18021806C = v2 | 0xFF;
      dword_180218070 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
