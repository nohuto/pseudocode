/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x1C020AF98
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C020AE54 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C020B5F0 (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x1C020BA70 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C020BE94 (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  void *v5; // r12
  BOOLEAN v6; // bl
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rax
  char *PoolWithTag; // rdi
  __int64 v11; // r10
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rdx
  BASE_MCB *v18; // rdi
  __int64 v19; // rdi
  BASE_MCB *v20; // r14
  BOOLEAN v21; // al
  LONGLONG v22; // r14
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-B0h] BYREF
  PBASE_MCB Mcb; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v26; // [rsp+58h] [rbp-A0h]
  char *v27; // [rsp+60h] [rbp-98h]
  __int64 v28; // [rsp+68h] [rbp-90h]
  LONGLONG v29; // [rsp+70h] [rbp-88h] BYREF
  __int64 v30; // [rsp+78h] [rbp-80h]
  LONGLONG Vbn; // [rsp+80h] [rbp-78h] BYREF
  LONGLONG v32; // [rsp+88h] [rbp-70h]
  LONGLONG v33; // [rsp+90h] [rbp-68h]
  __int64 v34; // [rsp+98h] [rbp-60h]
  __int64 v35; // [rsp+A0h] [rbp-58h]
  LONGLONG SectorCount; // [rsp+A8h] [rbp-50h] BYREF
  LONGLONG Lbn[9]; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+108h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+20h]

  v38 = a2;
  v3 = a3;
  v5 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v6 = 0;
  v7 = a2;
  v34 = a2;
  v26 = a3;
  while ( v7 < (__int64)(a2 + v3) )
  {
    v8 = (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v7);
    v9 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v9 + 24 * v8 + 16);
    v11 = *(_QWORD *)(v9 + 24 * v8);
    v40 = v11;
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v9 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
        v5 = PoolWithTag;
        v27 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_43;
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 24 * v8;
      v6 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v6 )
        goto LABEL_43;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v8 + 16) = PoolWithTag;
      v5 = 0LL;
      v27 = 0LL;
      v11 = v40;
    }
    v12 = v26;
    v13 = v7 + v26 - 1;
    v14 = *(_QWORD *)(a1 + 48);
    v15 = *(_QWORD *)(v14 + 24 * v8 + 8);
    if ( v13 > v15 && (_DWORD)v8 + 1 == *(_DWORD *)a1 )
    {
      v28 = *(_QWORD *)(v14 + 24 * v8 + 8);
      v35 = v15;
      *(_QWORD *)(v14 + 24 * v8 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v14 + 24 * v8 + 8);
    }
    v16 = v13 - v7 + 1;
    if ( v16 > v12 )
      v16 = v12;
    if ( v13 - v11 >= 0xFFFFFFFFLL )
    {
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 16)) )
      {
        v17 = v28 + 1;
      }
      else if ( v7 == v40 )
      {
        v17 = v40 + 0xFFFFFFFFLL;
      }
      else
      {
        v17 = v7;
      }
      if ( !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v17, (unsigned int)v8) )
        goto LABEL_43;
LABEL_22:
      v16 = 0LL;
      goto LABEL_41;
    }
    v18 = (BASE_MCB *)(PoolWithTag + 16);
    Mcb = v18;
    if ( FsRtlNumberOfRunsInBaseMcb(v18) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry(v18, 0x400u, &Vbn, Lbn, &SectorCount)
        || !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v40 + Vbn, (unsigned int)v8) )
      {
LABEL_25:
        v6 = 0;
        goto LABEL_43;
      }
      goto LABEL_22;
    }
    v19 = 0LL;
    v30 = 0LL;
    v20 = Mcb;
    while ( v19 < v16 )
    {
      v33 = v7 + v19 - v40;
      v21 = FsRtlLookupBaseMcbEntry(v20, v33, &v29, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v6 = v21;
      if ( !v21 || v29 == -1 )
      {
        v22 = v16 - v19;
        v32 = v16 - v19;
        if ( v21 && v29 == -1 )
        {
          if ( SectorCountFromLbn < v22 )
            v22 = SectorCountFromLbn;
          v32 = v22;
        }
        if ( FsRtlAddBaseMcbEntryEx(Mcb, v33, v33, v22) < 0 )
          goto LABEL_25;
        v19 += v22;
        v20 = Mcb;
      }
      else
      {
        v19 += SectorCountFromLbn;
      }
      v30 = v19;
    }
LABEL_41:
    v7 += v16;
    v34 = v7;
    v26 -= v16;
    v3 = a3;
    a2 = v38;
  }
  v6 = 1;
LABEL_43:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v6;
}
