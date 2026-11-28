/*
 * XREFs of FsLibRangeTrackInsertNewRange @ 0x1C0227364
 * Callers:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C0226864 (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     FsLibRangeTrackGrowArray @ 0x1C0227178 (FsLibRangeTrackGrowArray.c)
 */

char __fastcall FsLibRangeTrackInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r15
  BOOLEAN v7; // di
  char result; // al
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  char v13; // r12
  char *PoolWithTag; // rax
  char *v15; // r14
  __int64 v16; // r15
  ULONG v17; // r15d
  LONGLONG v18; // r8
  __int64 v19; // [rsp+48h] [rbp-80h]
  LONGLONG Lbn; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+60h] [rbp-68h] BYREF
  char *v22; // [rsp+68h] [rbp-60h]
  __int64 v23; // [rsp+70h] [rbp-58h]
  __int64 v24; // [rsp+78h] [rbp-50h]
  __int64 v25; // [rsp+80h] [rbp-48h]
  LONGLONG Vbn[8]; // [rsp+88h] [rbp-40h] BYREF
  ULONG Index; // [rsp+E8h] [rbp+20h] BYREF

  LOBYTE(Index) = a4;
  v4 = a3;
  v22 = 0LL;
  v7 = 1;
  if ( *(_DWORD *)a1 < *(_DWORD *)(a1 + 4) || (result = FsLibRangeTrackGrowArray(a1)) != 0 )
  {
    v9 = (unsigned int)(v4 + 2);
    if ( (unsigned int)v9 <= *(_DWORD *)a1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 48) + 24 * v9),
        (const void *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1)),
        24LL * (unsigned int)(*(_DWORD *)a1 - v4 - 1));
      while ( (unsigned int)v9 < *(_DWORD *)a1 + 1 )
      {
        v10 = *(_QWORD *)(a1 + 48) + 24 * v9;
        v11 = *(_QWORD *)(v10 + 16);
        if ( v11 )
          *(_QWORD *)(v11 + 8) = v10;
        v9 = (unsigned int)(v9 + 1);
      }
    }
    ++*(_DWORD *)a1;
    v23 = (unsigned int)(v4 + 1);
    v12 = 3 * v23;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v12) = a2;
    v25 = v4;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v12 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v12 + 16) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8) = a2 - 1;
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 16);
    v19 = v24;
    if ( v24 )
    {
      v13 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
      v15 = PoolWithTag;
      v22 = PoolWithTag;
      if ( PoolWithTag )
      {
        v13 = 1;
        *(_QWORD *)PoolWithTag = a1;
        v16 = v23;
        *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 24 * v23;
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
        if ( v7 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v16 + 16) = v15;
          v13 = 0;
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v19 + 16),
                 a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v25),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v15 + 16), 0LL, 0LL, SectorCountFromLbn) )
            {
              v17 = Index;
              while ( FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v19 + 16), ++v17, Vbn, &Lbn, &SectorCountFromLbn) )
              {
                if ( Lbn != -1 )
                {
                  v18 = Vbn[0] + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * a3) - a2;
                  if ( !FsRtlAddBaseMcbEntry((PBASE_MCB)(v15 + 16), v18, v18, SectorCountFromLbn) )
                    goto LABEL_22;
                }
              }
              FsRtlTruncateBaseMcb((PBASE_MCB)(v19 + 16), a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * a3));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_22:
      if ( v13 )
        ExFreePoolWithTag(v15, 0);
    }
    return v7;
  }
  return result;
}
