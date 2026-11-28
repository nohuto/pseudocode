/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C01986D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLcnMatchToList @ 0x1C0191478 (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r12
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int8 v9; // cl
  PSLIST_ENTRY Scb; // rax
  signed __int64 v11; // r9
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r15
  __int64 v15; // r15
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r12
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  size_t v25; // [rsp+40h] [rbp-F8h]
  size_t v26; // [rsp+40h] [rbp-F8h]
  __int64 v27; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-D8h]
  __int64 v29; // [rsp+68h] [rbp-D0h]
  __int64 v30; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+80h] [rbp-B8h]
  const void *v33[3]; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v34[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v35; // [rsp+150h] [rbp+18h]
  PVOID Bcb; // [rsp+158h] [rbp+20h] BYREF

  v32 = a3;
  Bcb = 0LL;
  v30 = 0LL;
  v5 = 0;
  v35 = 0;
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 1, &Bcb, &v30, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (*(_BYTE *)(v30 + 22) & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v34, 0, 0x58uLL);
    LODWORD(v25) = 0;
    v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v25, (__int64)v34);
    while ( v6 )
    {
      v8 = v34[0];
      if ( *(_BYTE *)(v34[0] + 8) && !*(_QWORD *)(v34[0] + 16) )
      {
        v9 = *(_BYTE *)(v34[0] + 9);
        WORD1(v33[0]) = 2 * v9;
        LOWORD(v33[0]) = WORD1(v33[0]);
        if ( v9 )
          v33[1] = (const void *)(v34[0] + *(unsigned __int16 *)(v34[0] + 10));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v34[0], v33, 0, 0LL, 0LL);
        v12 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v8, v11);
        v13 = 0LL;
        v29 = 0LL;
        v7 = *(_QWORD *)(a2 + 88);
        v14 = *(_QWORD *)(v8 + 40) + *(unsigned int *)(v7 + 472);
        LOBYTE(v7) = *(_BYTE *)(v7 + 480);
        v15 = v14 >> v7;
        while ( v13 <= v15 )
        {
          v16 = 0;
          v27 = 0LL;
          if ( NtfsLookupRealAllocationInternal(a1, v12, 0, v13, &v31, &v27, 0LL, 0LL) )
          {
            v17 = v31;
            v7 = v27;
            v18 = v31 + v27 - 1;
            if ( !v27 )
              v18 = v31;
            v19 = v32;
            while ( 1 )
            {
              v28 = v16;
              v20 = *(_QWORD *)(v19 + 24);
              if ( v16 >= *(_DWORD *)(v20 + 4) )
                break;
              v21 = *(_QWORD *)(v20 + 8LL * v16 + 8);
              if ( v21 >= v17 && v21 <= v18 )
              {
                NtfsAddLcnMatchToList(a1, v19, v12, v21);
                v7 = v27;
                v17 = v31;
                v19 = v32;
              }
              ++v16;
            }
            v13 += v7;
          }
          else if ( v27 <= 0 )
          {
            ++v13;
          }
          else
          {
            v13 += v27;
          }
          v29 = v13;
        }
        v5 = v35;
      }
      if ( v5 )
      {
        v6 = 0;
      }
      else
      {
        if ( v34[5] )
        {
          LODWORD(Size) = 0;
          v6 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v34);
        }
        else
        {
          LODWORD(v26) = 0;
          v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v26, (__int64)v34);
        }
        if ( !v6 )
        {
          v5 = 1;
          v35 = 1;
          NtfsCleanupAttributeContext(v7, v34);
          memset(v34, 0, 0x58uLL);
          LODWORD(v26) = 0;
          v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v26, (__int64)v34);
        }
      }
    }
    NtfsCleanupAttributeContext(v7, v34);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v22 = *(_QWORD *)(a2 + 88);
    if ( *(_QWORD *)(*(_QWORD *)(v22 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v22 + 72) + 168LL) == a2 )
      NtfsReleaseFcb(a1, a2);
  }
  return 0LL;
}
