/*
 * XREFs of DefaultSortVersion @ 0x180038E40
 * Callers:
 *     InitializeInvariantSort @ 0x18001F620 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     VerpQueryValue @ 0x1800361C8 (VerpQueryValue.c)
 *     StrCmpNIW @ 0x1800365F0 (StrCmpNIW.c)
 *     VersionValue @ 0x180036714 (VersionValue.c)
 *     StrCmpNW @ 0x180036750 (StrCmpNW.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     StrCmpW @ 0x180036EE0 (StrCmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     GetNLSVersionHelper @ 0x180040C5C (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x18001FEB8 (QueryRegDefaultSortingVersion.c)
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
      dword_1801F103C = v2 | 0xFF;
      dword_1801F1040 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
