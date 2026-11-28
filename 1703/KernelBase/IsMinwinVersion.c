/*
 * XREFs of IsMinwinVersion @ 0x1800214D4
 * Callers:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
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
