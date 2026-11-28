/*
 * XREFs of IsDefaultVersion @ 0x180071E9C
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180021860 (CreateSortVersionDllTableEntry.c)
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

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v2 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((v2 ^ DefaultSortVersion()[1]) & 0xFFFFFF00) == 0;
  return v1;
}
