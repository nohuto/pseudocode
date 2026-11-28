/*
 * XREFs of FsLibRangeTrackAddEntry @ 0x1C022671C
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C011251C (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C0226864 (FsLibRangeTrackAddEntryByChunk.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C0227984 (FsLibRangeTrackPromoteChunkSize.c)
 */

__int64 __fastcall FsLibRangeTrackAddEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // r12
  ULONG v10; // r14d
  unsigned int v11; // r13d
  _QWORD *v12; // rdx
  __int64 v13; // rbp
  bool v14; // cc
  __int64 v15; // r13
  LONGLONG Vbn; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h]
  __int64 v19; // [rsp+80h] [rbp+18h]
  LONGLONG Lbn; // [rsp+88h] [rbp+20h] BYREF

  v19 = a3;
  v18 = a2;
  LOBYTE(a4) = 0;
  if ( a3 + a2 > *(_QWORD *)(a1 + 40) )
  {
    FsLibRangeTrackPromoteChunkSize(a1, a2, a3, a4);
    LOBYTE(a4) = 1;
  }
  v7 = a2 >> *(_BYTE *)(a1 + 16);
  v8 = ((a3 + a2 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v7;
  if ( !(_BYTE)a4 )
  {
    LODWORD(Vbn) = 0;
    v9 = 0LL;
    if ( *(_DWORD *)a1 )
    {
      v10 = v18;
      v11 = Vbn;
      while ( 1 )
      {
        v12 = *(_QWORD **)(a1 + 48);
        v13 = v12[3 * v9 + 2];
        if ( v13 )
          break;
LABEL_15:
        v9 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v9 >= *(_DWORD *)a1 )
        {
          v14 = v11 <= 0x4000;
          v15 = v18;
          if ( !v14 )
          {
            FsLibRangeTrackPromoteChunkSize(a1, v12, a3, a4);
            v7 = v15 >> *(_BYTE *)(a1 + 16);
            v8 = ((v19 + v15 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v7;
          }
          return FsLibRangeTrackAddEntryByChunk(a1, v7, v8);
        }
      }
      if ( v13 != 1 || (v13 = v12[2]) != 0 )
      {
        v10 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v13 + 16));
        if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v13 + 16), &Vbn, &Lbn) )
        {
          v12 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) - **(_QWORD **)(v13 + 8));
          if ( (_QWORD *)Vbn != v12 )
LABEL_13:
            ++v10;
        }
        else
        {
          v12 = *(_QWORD **)(v13 + 8);
          if ( v12[1] >= *v12 )
            goto LABEL_13;
        }
      }
      v11 += v10;
      goto LABEL_15;
    }
  }
  return FsLibRangeTrackAddEntryByChunk(a1, v7, v8);
}
