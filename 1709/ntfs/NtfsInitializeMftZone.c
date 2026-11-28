/*
 * XREFs of NtfsInitializeMftZone @ 0x1C0131918
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsTieredLcnLength @ 0x1C010C8E8 (NtfsTieredLcnLength.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C010CE48 (NtfsLookupCachedLcnByLength.c)
 *     NtfsLookupCachedLcn @ 0x1C0131DBC (NtfsLookupCachedLcn.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01521A0 (NtfsFindFreeBitmapRun.c)
 */

LONGLONG __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // r15
  __int64 v4; // r14
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r10
  LONGLONG v10; // rbx
  unsigned int v11; // r9d
  LONGLONG v12; // r12
  _QWORD *i; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v22; // rax
  LONGLONG v23; // rcx
  LONGLONG v24; // rax
  signed __int64 v25; // rcx
  signed __int64 v26; // rax
  LONGLONG v28; // rax
  LONGLONG v29; // rax
  __int64 v30; // rcx
  _QWORD *j; // rax
  int v32; // [rsp+28h] [rbp-48h]
  int v33; // [rsp+30h] [rbp-40h]
  __int64 v34; // [rsp+50h] [rbp-20h] BYREF
  char v35; // [rsp+58h] [rbp-18h] BYREF
  LONGLONG v36; // [rsp+60h] [rbp-10h] BYREF
  __int64 v37; // [rsp+68h] [rbp-8h] BYREF
  LONGLONG v38; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp+50h] BYREF
  LONGLONG v40; // [rsp+C8h] [rbp+58h] BYREF

  v40 = 0LL;
  v3 = (__int64 *)&v35;
  v4 = *(_QWORD *)(a2 + 528);
  if ( a3 )
    v3 = a3;
  v7 = *(_QWORD *)(a2 + 528);
  if ( !v4 )
    v7 = *(_QWORD *)(a2 + 520);
  v8 = v38;
  v9 = 0LL;
  v10 = v38;
  v11 = 0;
  v12 = v38;
  do
  {
    if ( v11 == 1 )
    {
      if ( !*(_QWORD *)(a2 + 520) || !v4 )
        break;
      v7 = *(_QWORD *)(a2 + 520);
    }
    v8 = 0LL;
    for ( i = *(_QWORD **)(v7 + 64); i != (_QWORD *)(v7 + 64); i = (_QWORD *)*i )
    {
      v14 = i[4];
      if ( v14 )
      {
        if ( v8 < v14 >> 4 )
        {
          v8 = (unsigned __int64)v14 >> 4;
          v10 = (unsigned __int64)v14 >> 3;
        }
        if ( v7 == v4 && v9 < v8 )
        {
          v9 = v8;
          v12 = v10;
        }
        if ( v8 * *(unsigned int *)(a2 + 348) >= 209715200 )
          goto LABEL_14;
      }
    }
    ++v11;
  }
  while ( v11 < 2 );
LABEL_14:
  if ( v9 > v8 && v4 )
  {
    v7 = v4;
    v8 = v9;
    v10 = v12;
  }
  if ( v4 == v7 )
    v4 = *(_QWORD *)(a2 + 520);
  v15 = *(unsigned int *)(a2 + 348);
  if ( v8 * v15 > 209715200 )
    v8 = 0xC800000 / (unsigned int)v15;
  if ( v10 * v15 > 209715200 )
    v10 = 0xC800000 / (unsigned int)v15;
  v16 = *(_QWORD *)(a2 + 48);
  v17 = (unsigned int)NtfsMftZoneMultiplier * v10;
  v18 = *(__int64 *)(v16 + 24) >> *(_BYTE *)(a2 + 480);
  if ( v17 > v18 + v8 )
    v19 = v17 - v18;
  else
    v19 = v8;
  NtfsLookupLastNtfsMcbEntry(v16 + 384, &v36, &v38);
  NtfsTieredLcnLength(v20, v7, ++v38, 1LL, &v34, &v37, 0LL);
  if ( (unsigned __int8)NtfsLookupCachedLcn(v21, v7, v38, (unsigned int)&v40, (__int64)&v39, 0LL) )
  {
LABEL_24:
    *v3 = v7;
    goto LABEL_25;
  }
  if ( v34 == -1 )
  {
    for ( j = *(_QWORD **)(v7 + 64); j != (_QWORD *)(v7 + 64); j = (_QWORD *)*j )
    {
      if ( j[4] )
      {
        v28 = j[2];
        goto LABEL_33;
      }
    }
  }
  v28 = v38;
LABEL_33:
  if ( !v28 )
    v28 = 32LL;
  v38 = v28;
  if ( !*(_WORD *)(v7 + 134) )
  {
    v40 = v28;
    v39 = v19;
    *v3 = v7;
    goto LABEL_28;
  }
  LOBYTE(v33) = 1;
  LOBYTE(v32) = 1;
  NtfsFindFreeBitmapRun(a1, a2, v7, v19, v28, v32, v33, 0, &v40, &v39);
  v29 = v38;
  *v3 = v7;
  if ( v40 != v29 )
  {
    v39 = v19;
    if ( !NtfsLookupCachedLcnByLength((__int64)&v40, v7, v19, 1, v29, &v40, &v39, 0LL) )
    {
      if ( v4 && NtfsLookupCachedLcnByLength(v30, v4, v39, 1, v38, &v40, &v39, 0LL) )
        *v3 = v4;
      goto LABEL_25;
    }
    goto LABEL_24;
  }
LABEL_25:
  v22 = v39;
  if ( v39 > v19 )
    v22 = v19;
  v19 = v22;
  v39 = v22;
LABEL_28:
  v23 = v40;
  *(_QWORD *)(a2 + 1552) = v40 & 0xFFFFFFFFFFFFFFE0uLL;
  v24 = v23 + 31;
  v25 = *(_QWORD *)(a2 + 288);
  v26 = (v19 + v24) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1560) = v26;
  if ( v26 > v25 )
    *(_QWORD *)(a2 + 1560) = (v25 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFBFFF);
  NtfsRemoveCachedLcn(a1, a2, *(_QWORD *)(a2 + 1552), *(_QWORD *)(a2 + 1560) - *(_QWORD *)(a2 + 1552));
  return v40;
}
