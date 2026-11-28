/*
 * XREFs of IsMinwinVersion @ 0x180037CA0
 * Callers:
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 * Callees:
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 */

__int64 __fastcall IsMinwinVersion(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
    v2 = *(_DWORD *)(a1 + 4);
  else
    v2 = DefaultSortVersion()[1];
  LOBYTE(v1) = (v2 & 0xFFFFFF00) == 256;
  return v1;
}
