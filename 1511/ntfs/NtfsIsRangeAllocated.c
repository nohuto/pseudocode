/*
 * XREFs of NtfsIsRangeAllocated @ 0x1C00FBE98
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

char __fastcall NtfsIsRangeAllocated(__int64 a1, __int64 a2, LONGLONG a3, char a4, LONGLONG *a5)
{
  unsigned int v5; // r13d
  __int64 v6; // rbx
  __int64 v9; // r12
  int v11; // r13d
  int v12; // eax
  char v13; // si
  LONGLONG v14; // r8
  LONGLONG v15; // r10
  int v16; // edx
  __int64 v17; // r10
  LONGLONG v18; // rdi
  LONGLONG v19; // rcx
  LONGLONG i; // rax
  __int64 v22; // rax
  int v23[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h]
  __int64 v25[3]; // [rsp+60h] [rbp-18h] BYREF
  LONGLONG v26; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+50h]
  LONGLONG v28; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v29; // [rsp+D8h] [rbp+60h] BYREF

  v27 = a2;
  v5 = 0;
  v28 = a2;
  v6 = 0LL;
  v9 = a2;
  if ( a4 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 4756LL) - 1;
    v12 = ~v11;
    v5 = a2 & v11;
    LODWORD(v28) = a2 & v12;
    a2 = v28;
  }
  v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, a2, (LONGLONG *)v23, &v26, 0LL, 0LL, v25, &v29);
  if ( v13 )
  {
    if ( *(_QWORD *)v23 == -1LL )
    {
      v6 = v26;
      v13 = 0;
      for ( i = v26 + v28; ; i = v26 + v28 )
      {
        v14 = 0LL;
        v28 = i;
        v26 = 0LL;
        v24 = v6;
        if ( i >= a3 )
          break;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 384, v25, ++v29, &v28, (LONGLONG *)v23, &v26) )
        {
          v29 = 0;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 384, v25, 0xFFFFFFFF, &v28, (LONGLONG *)v23, &v26) )
          {
            v14 = 0x7FFFFFFFFFFFFFFFLL - v6;
            break;
          }
        }
        if ( *(_QWORD *)v23 != -1LL )
        {
          if ( !a4 )
          {
            v14 = v26;
            break;
          }
          if ( v6 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 4756LL) )
          {
            v13 = 1;
            v15 = v28 - v6;
            v14 = v6 + v26;
            v28 -= v6;
            v26 += v6;
            v6 = 0LL;
            goto LABEL_8;
          }
          v22 = *(_QWORD *)(a1 + 176);
          v14 = 0LL;
          v26 = 0LL;
          LODWORD(v24) = ~(*(_DWORD *)(v22 + 4756) - 1) & v24;
          v6 = v24;
          goto LABEL_6;
        }
        v6 += v26;
      }
    }
    else
    {
      v14 = v26;
LABEL_6:
      if ( v13 )
      {
        while ( 1 )
        {
          v15 = v28;
LABEL_8:
          if ( a4 )
          {
            v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 4756LL);
            v14 = -v16 & (unsigned __int64)(v16 - 1 + v14);
            v26 = v14;
          }
          v17 = v14 + v15;
          v6 += v14;
          v28 = v17;
          if ( v17 >= a3
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v17, (LONGLONG *)v23, &v26, 0LL, 0LL, v25, &v29)
            || *(_QWORD *)v23 == -1LL )
          {
            break;
          }
          v14 = v26;
        }
        v9 = v27;
        v14 = 0LL;
      }
    }
  }
  else
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
  }
  v18 = a3 - v9;
  v19 = v14 - v5 + v6;
  if ( v18 < v19 )
    v19 = v18;
  *a5 = v19;
  return v13;
}
