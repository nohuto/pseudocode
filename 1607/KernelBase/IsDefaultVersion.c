/*
 * XREFs of IsDefaultVersion @ 0x18001F77C
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001FB1C (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // ebx

  v2 = 0;
  if ( !a1 )
    return 1LL;
  v3 = *(_DWORD *)(a1 + 4);
  LOBYTE(v2) = ((v3 ^ *(_DWORD *)(DefaultSortVersion(a1, a2) + 4)) & 0xFFFFFF00) == 0;
  return v2;
}
