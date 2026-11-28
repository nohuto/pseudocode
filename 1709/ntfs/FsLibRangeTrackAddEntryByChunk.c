/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x1C0226864
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C022671C (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C0226ED0 (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x1C0227364 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C02277A4 (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  BOOLEAN v5; // bl
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // rax
  char *PoolWithTag; // r12
  __int64 v11; // r9
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdi
  BOOLEAN v20; // al
  LONGLONG v21; // r15
  PVOID P; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v24; // [rsp+50h] [rbp-98h]
  LONGLONG SectorCountFromLbn; // [rsp+58h] [rbp-90h] BYREF
  PBASE_MCB Mcb; // [rsp+60h] [rbp-88h]
  __int64 v27; // [rsp+68h] [rbp-80h]
  LONGLONG v28; // [rsp+70h] [rbp-78h] BYREF
  __int64 v29; // [rsp+78h] [rbp-70h]
  LONGLONG Vbn; // [rsp+80h] [rbp-68h] BYREF
  LONGLONG v31; // [rsp+88h] [rbp-60h]
  __int64 v32; // [rsp+90h] [rbp-58h]
  __int64 v33; // [rsp+98h] [rbp-50h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-48h] BYREF
  LONGLONG Lbn[8]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+10h]
  __int64 v38; // [rsp+108h] [rbp+20h]

  v36 = a2;
  v3 = a3;
  P = 0LL;
  v27 = 0LL;
  v5 = 0;
  v6 = a2;
  v32 = a2;
  v7 = a3;
  v24 = a3;
  while ( v6 < (__int64)(a2 + v3) )
  {
    v8 = (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v6);
    v9 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v9 + 24 * v8 + 16);
    v11 = *(_QWORD *)(v9 + 24 * v8);
    v38 = v11;
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v9 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
        v12 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_45;
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 24 * v8;
      v5 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v5 )
        goto LABEL_44;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v8 + 16) = PoolWithTag;
      P = 0LL;
      v11 = v38;
    }
    v13 = v7 + v6 - 1;
    v14 = *(_QWORD *)(a1 + 48);
    v15 = *(_QWORD *)(v14 + 24 * v8 + 8);
    if ( v13 > v15 && (_DWORD)v8 + 1 == *(_DWORD *)a1 )
    {
      v27 = *(_QWORD *)(v14 + 24 * v8 + 8);
      v33 = v15;
      *(_QWORD *)(v14 + 24 * v8 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v14 + 24 * v8 + 8);
    }
    v16 = v13 - v6 + 1;
    v17 = v24;
    if ( v16 > v24 )
      v16 = v24;
    if ( v13 - v11 >= 0xFFFFFFFFLL )
    {
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 16)) )
      {
        v18 = v27 + 1;
      }
      else if ( v6 == v38 )
      {
        v18 = v38 + 0xFFFFFFFFLL;
      }
      else
      {
        v18 = v6;
      }
      if ( !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v18, (unsigned int)v8) )
        goto LABEL_44;
LABEL_22:
      v16 = 0LL;
      goto LABEL_42;
    }
    Mcb = (PBASE_MCB)(PoolWithTag + 16);
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 16)) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry(Mcb, 0x400u, &Vbn, Lbn, &SectorCount)
        || !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v38 + Vbn, (unsigned int)v8) )
      {
LABEL_25:
        v5 = 0;
        goto LABEL_44;
      }
      goto LABEL_22;
    }
    v19 = 0LL;
    v29 = 0LL;
    while ( v19 < v16 )
    {
      Mcb = (PBASE_MCB)(v6 + v19 - v38);
      v20 = FsRtlLookupBaseMcbEntry(
              (PBASE_MCB)(PoolWithTag + 16),
              (LONGLONG)Mcb,
              &v28,
              &SectorCountFromLbn,
              0LL,
              0LL,
              0LL);
      v5 = v20;
      if ( !v20 || v28 == -1 )
      {
        v21 = v16 - v19;
        v31 = v16 - v19;
        if ( v20 && v28 == -1 )
        {
          if ( SectorCountFromLbn < v21 )
            v21 = SectorCountFromLbn;
          v31 = v21;
        }
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 16), (LONGLONG)Mcb, (LONGLONG)Mcb, v21) < 0 )
          goto LABEL_25;
        v19 += v21;
      }
      else
      {
        v19 += SectorCountFromLbn;
      }
      v29 = v19;
    }
    v17 = v24;
LABEL_42:
    v6 += v16;
    v32 = v6;
    v24 = v17 - v16;
    v7 = v17 - v16;
    v3 = a3;
    a2 = v36;
  }
  v5 = 1;
LABEL_44:
  v12 = P;
LABEL_45:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  return v5;
}
