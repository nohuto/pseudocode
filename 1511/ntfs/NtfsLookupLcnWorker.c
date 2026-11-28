/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C019DFD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddLcnMatchToList @ 0x1C0197798 (NtfsAddLcnMatchToList.c)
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
  __int64 v22; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  __int64 v25; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-D8h]
  __int64 v27; // [rsp+68h] [rbp-D0h]
  _BYTE *v28; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-C0h]
  __int64 v30; // [rsp+80h] [rbp-B8h] BYREF
  const void *v31[3]; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v32[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v33; // [rsp+150h] [rbp+18h]
  PVOID Bcb; // [rsp+158h] [rbp+20h] BYREF

  v29 = a3;
  Bcb = 0LL;
  v28 = 0LL;
  v5 = 0;
  v33 = 0;
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 1, &Bcb, (PVOID *)&v28, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (v28[22] & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v32, 0, 0x58uLL);
    v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    while ( v6 )
    {
      v8 = v32[0];
      if ( *(_BYTE *)(v32[0] + 8) && !*(_QWORD *)(v32[0] + 16) )
      {
        v9 = *(_BYTE *)(v32[0] + 9);
        WORD1(v31[0]) = 2 * v9;
        LOWORD(v31[0]) = WORD1(v31[0]);
        if ( v9 )
          v31[1] = (const void *)(v32[0] + *(unsigned __int16 *)(v32[0] + 10));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v32[0], v31, 0, 0LL, 0LL);
        v12 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v8, v11);
        v13 = 0LL;
        v27 = 0LL;
        v7 = *(_QWORD *)(a2 + 88);
        v14 = *(_QWORD *)(v8 + 40) + *(unsigned int *)(v7 + 464);
        LOBYTE(v7) = *(_BYTE *)(v7 + 472);
        v15 = v14 >> v7;
        while ( v13 <= v15 )
        {
          v16 = 0;
          v25 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocation(a1, v12, v13, &v30, &v25, 0LL, 0LL) )
          {
            v17 = v30;
            v7 = v25;
            v18 = v30 + v25 - 1;
            if ( !v25 )
              v18 = v30;
            v19 = v29;
            while ( 1 )
            {
              v26 = v16;
              v20 = *(_QWORD *)(v19 + 24);
              if ( v16 >= *(_DWORD *)(v20 + 4) )
                break;
              v21 = *(_QWORD *)(v20 + 8LL * v16 + 8);
              if ( v21 >= v17 && v21 <= v18 )
              {
                NtfsAddLcnMatchToList(a1, v19, v12, v21);
                v7 = v25;
                v17 = v30;
                v19 = v29;
              }
              ++v16;
            }
            v13 += v7;
          }
          else if ( v25 <= 0 )
          {
            ++v13;
          }
          else
          {
            v13 += v25;
          }
          v27 = v13;
        }
        v5 = v33;
      }
      if ( v5 )
      {
        v6 = 0;
      }
      else
      {
        if ( v32[5] )
        {
          LODWORD(Size) = 0;
          v6 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v32);
        }
        else
        {
          v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
        }
        if ( !v6 )
        {
          v5 = 1;
          v33 = 1;
          NtfsCleanupAttributeContext(v7, v32);
          memset(v32, 0, 0x58uLL);
          v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
        }
      }
    }
    NtfsCleanupAttributeContext(v7, v32);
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
