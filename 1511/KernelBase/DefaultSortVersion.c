/*
 * XREFs of DefaultSortVersion @ 0x180015CB0
 * Callers:
 *     StrCmpIW @ 0x1800130D0 (StrCmpIW.c)
 *     StrCmpNIW @ 0x180013290 (StrCmpNIW.c)
 *     StrCmpNW @ 0x180013460 (StrCmpNW.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     StrCmpW @ 0x1800137D0 (StrCmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     VersionValue @ 0x1800173A0 (VersionValue.c)
 *     InitializeInvariantSort @ 0x180037B70 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     GetNLSVersionHelper @ 0x18006708C (GetNLSVersionHelper.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x18002C974 (QueryRegDefaultSortingVersion.c)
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
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v3);
      v2 = HIDWORD(v3[0]);
      if ( !RegDefaultSortingVersion )
        v2 = 256;
      HIDWORD(v3[0]) = v2;
      dword_1801BF1FC = v2 | 0xFF;
      dword_1801BF200 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
