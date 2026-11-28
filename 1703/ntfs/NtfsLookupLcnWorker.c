/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C01B73F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLcnMatchToList @ 0x1C01AFFF0 (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r12
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int8 v9; // cl
  PSLIST_ENTRY Scb; // rax
  int v11; // r9d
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
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  size_t v27; // [rsp+40h] [rbp-F8h]
  size_t v28; // [rsp+40h] [rbp-F8h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-D0h]
  __int64 v32; // [rsp+70h] [rbp-C8h]
  __int64 v33; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+80h] [rbp-B8h] BYREF
  const void *v35[3]; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v36[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v38; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v33 = 0LL;
  v5 = 0;
  v38 = 0;
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 1, &Bcb, &v33, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (*(_BYTE *)(v33 + 22) & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v36, 0, 0x58uLL);
    LODWORD(v27) = 0;
    v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v27, (__int64)v36);
    while ( v6 )
    {
      v8 = v36[0];
      if ( *(_BYTE *)(v36[0] + 8) && !*(_QWORD *)(v36[0] + 16) )
      {
        v9 = *(_BYTE *)(v36[0] + 9);
        WORD1(v35[0]) = 2 * v9;
        LOWORD(v35[0]) = WORD1(v35[0]);
        if ( v9 )
          v35[1] = (const void *)(v36[0] + *(unsigned __int16 *)(v36[0] + 10));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v36[0], v35, 0, 0LL, 0LL);
        v12 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v8, v11);
        v13 = 0LL;
        v32 = 0LL;
        v7 = *(_QWORD *)(a2 + 88);
        v14 = *(_QWORD *)(v8 + 40) + *(unsigned int *)(v7 + 472);
        LOBYTE(v7) = *(_BYTE *)(v7 + 480);
        v15 = v14 >> v7;
        while ( v13 <= v15 )
        {
          v16 = 0;
          v30 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocation(a1, v12, v13, (__int64)&v34, &v30, 0LL, 0LL) )
          {
            v17 = v34;
            v7 = v30;
            v18 = v34 + v30 - 1;
            if ( !v30 )
              v18 = v34;
            v19 = a3;
            while ( 1 )
            {
              v31 = v16;
              v20 = *(_QWORD *)(v19 + 24);
              if ( v16 >= *(_DWORD *)(v20 + 4) )
                break;
              v21 = *(_QWORD *)(v20 + 8LL * v16 + 8);
              if ( v21 >= v17 && v21 <= v18 )
              {
                NtfsAddLcnMatchToList(a1, v19, v12, v21);
                v7 = v30;
                v17 = v34;
                v19 = a3;
              }
              ++v16;
            }
            v13 += v7;
          }
          else if ( v30 <= 0 )
          {
            ++v13;
          }
          else
          {
            v13 += v30;
          }
          v32 = v13;
        }
        v5 = v38;
      }
      if ( v5 )
      {
        v6 = 0;
      }
      else
      {
        if ( v36[5] )
        {
          LODWORD(Size) = 0;
          v6 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v36);
        }
        else
        {
          LODWORD(v28) = 0;
          v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v28, (__int64)v36);
        }
        if ( !v6 )
        {
          v5 = 1;
          v38 = 1;
          NtfsCleanupAttributeContext(v7, v36);
          memset(v36, 0, 0x58uLL);
          LODWORD(v28) = 0;
          v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v28, (__int64)v36);
        }
      }
    }
    NtfsCleanupAttributeContext(v7, v36);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2, v22);
    v24 = *(_QWORD *)(a2 + 88);
    if ( *(_QWORD *)(*(_QWORD *)(v24 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v24 + 72) + 168LL) == a2 )
      NtfsReleaseFcb(a1, a2, v23);
  }
  return 0LL;
}
