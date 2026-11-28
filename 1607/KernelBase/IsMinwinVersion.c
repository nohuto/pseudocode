/*
 * XREFs of IsMinwinVersion @ 0x18001F748
 * Callers:
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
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

__int64 __fastcall IsMinwinVersion(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // ecx

  v2 = 0;
  if ( a1 )
    v3 = *(_DWORD *)(a1 + 4);
  else
    v3 = *(_DWORD *)(DefaultSortVersion(0LL, a2) + 4);
  LOBYTE(v2) = (v3 & 0xFFFFFF00) == 256;
  return v2;
}
