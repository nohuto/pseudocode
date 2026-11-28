/*
 * XREFs of IsMinwinVersion @ 0x18002AFC0
 * Callers:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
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
