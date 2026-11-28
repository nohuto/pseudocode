/*
 * XREFs of GetRemoteContinent @ 0x1C00298F8
 * Callers:
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemoteContinent(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_WORD *)a1
    && !*(_WORD *)(a1 + 2)
    && !*(_WORD *)(a1 + 4)
    && !*(_WORD *)(a1 + 6)
    && !*(_WORD *)(a1 + 8)
    && *(_WORD *)(a1 + 10) == 0xFFFF )
  {
    return RegistryV4[*(unsigned __int8 *)(a1 + 12)];
  }
  if ( (int)PtGetLongestMatch(qword_1C01BAE20, a1, &v2) < 0 )
    return 0LL;
  return *(unsigned int *)(v2 + 8);
}
