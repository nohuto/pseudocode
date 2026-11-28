/*
 * XREFs of NtfsInitializeMftZone @ 0x1C011BD1C
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C011BA5C (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00E216C (NtfsLookupCachedLcnByLength.c)
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00E670C (NtfsLookupCachedLcn.c)
 *     NtfsFindFreeBitmapRun @ 0x1C017BE18 (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  LONGLONG v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF
  LONGLONG v22; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a2 + 288);
  v3 = *(unsigned int *)(a2 + 348);
  v4 = v2 >> 4;
  v20 = 0LL;
  if ( (v2 >> 4) * v3 > 209715200 )
    v4 = 0xC800000 / (unsigned int)v3;
  v7 = v2 >> 3;
  if ( v7 * v3 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v3;
  v8 = *(_QWORD *)(a2 + 48);
  v9 = (unsigned int)NtfsMftZoneMultiplier * v7;
  v10 = *(__int64 *)(v8 + 24) >> *(_BYTE *)(a2 + 480);
  if ( v9 > v10 + v4 )
    v11 = v9 - v10;
  else
    v11 = v4;
  NtfsLookupLastNtfsMcbEntry(v8 + 384, v19, &v22);
  if ( NtfsLookupCachedLcn(v12, a2, ++v22, &v20, &v21, 0LL) )
    goto LABEL_8;
  if ( !*(_WORD *)(a2 + 4966) )
  {
    v13 = v22;
    v20 = v22;
    v21 = v11;
    goto LABEL_12;
  }
  NtfsFindFreeBitmapRun(a1, a2, 1, 1, (__int64)&v20, (__int64)&v21);
  v13 = v20;
  if ( v20 != v22 )
  {
    v21 = v11;
    NtfsLookupCachedLcnByLength((__int64)&v20, a2, v11, 1, v22, &v20, &v21, 0LL);
LABEL_8:
    v13 = v20;
  }
  v14 = v21;
  if ( v21 > v11 )
    v14 = v11;
  v11 = v14;
  v21 = v14;
LABEL_12:
  *(_QWORD *)(a2 + 1504) = v13 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = v13 + 31;
  v16 = *(_QWORD *)(a2 + 288);
  v17 = (v11 + v15) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1512) = v17;
  if ( v17 > v16 )
    *(_QWORD *)(a2 + 1512) = (v16 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFBFFF);
  NtfsRemoveCachedLcn(a1, a2, *(_QWORD *)(a2 + 1504), *(_QWORD *)(a2 + 1512) - *(_QWORD *)(a2 + 1504));
  return v20;
}
