/*
 * XREFs of NtfsInitializeMftZone @ 0x1C0114DE0
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0114B20 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00AEF80 (NtfsLookupCachedLcnByLength.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B0E90 (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00B104C (NtfsLookupCachedLcn.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01861CC (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(int a1, __int64 a2)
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
  __int64 v13; // rsi
  __int64 v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  __int64 v17; // r9
  LONGLONG v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF
  LONGLONG v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a2 + 280);
  v3 = *(unsigned int *)(a2 + 340);
  v4 = v2 >> 4;
  v20 = 0LL;
  if ( (v2 >> 4) * v3 > 209715200 )
    v4 = 0xC800000 / (unsigned int)v3;
  v7 = v2 >> 3;
  if ( v7 * v3 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v3;
  v8 = *(_QWORD *)(a2 + 48);
  v9 = (unsigned int)NtfsMftZoneMultiplier * v7;
  v10 = *(__int64 *)(v8 + 24) >> *(_BYTE *)(a2 + 472);
  if ( v9 > v10 + v4 )
    v11 = v9 - v10;
  else
    v11 = v4;
  NtfsLookupLastNtfsMcbEntry(v8 + 384, v19, &v21);
  if ( NtfsLookupCachedLcn(v12, a2, ++v21, &v20, &v22, 0LL) )
    goto LABEL_8;
  if ( !*(_WORD *)(a2 + 4958) )
  {
    v13 = v21;
    goto LABEL_12;
  }
  NtfsFindFreeBitmapRun(a1, a2, 1, 1, (__int64)&v20, (__int64)&v22);
  v13 = v20;
  if ( v20 != v21 )
  {
    v22 = v11;
    NtfsLookupCachedLcnByLength((__int64)&v20, a2, v11, 1, v21, &v20, &v22, 0LL);
LABEL_8:
    v13 = v20;
  }
  v14 = v22;
  if ( v22 > v11 )
    v14 = v11;
  v11 = v14;
LABEL_12:
  v15 = *(_QWORD *)(a2 + 280);
  v16 = (v11 + v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1496) = v13 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1504) = v16;
  if ( v16 > v15 )
    *(_QWORD *)(a2 + 1504) = (v15 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  v17 = *(_QWORD *)(a2 + 1504);
  *(_DWORD *)(a2 + 4) &= ~0x4000u;
  NtfsRemoveCachedLcn(a1, a2, v13 & 0xFFFFFFFFFFFFFFE0uLL, v17 - (v13 & 0xFFFFFFFFFFFFFFE0uLL));
  return v13;
}
