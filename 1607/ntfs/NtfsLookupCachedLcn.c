/*
 * XREFs of NtfsLookupCachedLcn @ 0x1C00E670C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00E684C (NtfsInsertCachedLcn.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0114F90 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C011BD1C (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsPositionCachedLcn @ 0x1C00E6BB0 (NtfsPositionCachedLcn.c)
 */

char __fastcall NtfsLookupCachedLcn(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, unsigned __int16 *a6)
{
  __int64 *v6; // rbx
  char result; // al
  unsigned __int16 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  v6 = (__int64 *)(a2 + 4912);
  result = NtfsPositionCachedLcn(a2 + 4912, a3, &v11);
  v9 = v11;
  if ( result )
  {
    v10 = *v6;
    *a4 = *(_QWORD *)(*v6 + 24LL * (unsigned __int16)v11);
    *a5 = *(_QWORD *)(v10 + 24LL * v9 + 8);
  }
  if ( a6 )
    *a6 = v9;
  return result;
}
