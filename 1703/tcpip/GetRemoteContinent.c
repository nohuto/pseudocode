/*
 * XREFs of GetRemoteContinent @ 0x1C016DCA8
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x1C0052414 (IppFillSortingElement.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall GetRemoteContinent(const IN6_ADDR *a1)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  if ( IN6_IS_ADDR_V4MAPPED(a1) )
    return dword_1C01B68E0[*(unsigned __int8 *)(v1 + 12)];
  if ( (int)PtGetLongestMatch(qword_1C01E50C0, v1, &v3) < 0 )
    return 0LL;
  return *(unsigned int *)(v3 + 8);
}
