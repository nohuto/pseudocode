/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1C00451C0
 * Callers:
 *     NtfsQueryLinksInfo @ 0x1C0194FE4 (NtfsQueryLinksInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C013D540 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 Fcb; // r12
  char v8; // bl
  char v9; // r13
  __int64 Scb; // rsi
  __int64 v11; // rcx
  _BYTE *i; // rax
  __int64 v13; // r8
  __int16 v15; // [rsp+50h] [rbp-68h] BYREF
  char v16; // [rsp+52h] [rbp-66h]
  char v17; // [rsp+53h] [rbp-65h]
  __int64 v18; // [rsp+58h] [rbp-60h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  _BYTE v20[8]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v21[72]; // [rsp+70h] [rbp-48h] BYREF

  Fcb = 0LL;
  v19 = 0LL;
  v8 = 1;
  v9 = 0;
  if ( *(_DWORD *)a3 != *(_DWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(a3 + 65) == 2
      || *(_DWORD *)a3 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 616LL));
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 88), 0, *(_QWORD *)a3, 2, 0LL);
      NtfsAcquireExclusiveFcbHoldingFcbTable(a1, Fcb);
      v9 = 1;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 616LL));
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v19 = Scb;
      v11 = *(_QWORD *)(Scb + 512);
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 64) + 136LL), 1u);
        v15 = 4;
        v16 = *(_BYTE *)(a3 + 64);
        v17 = 0;
        v18 = a3 + 66;
        for ( i = (_BYTE *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v15, 0LL, v21, v20);
              i;
              i = (_BYTE *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v15, v13, v21, v20) )
        {
          if ( (*i & 0x20) != 0 )
          {
            v8 = 1;
            break;
          }
          v8 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
      }
      if ( a4 && v8 && !*(_WORD *)(Scb + 632) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 632);
    }
  }
  if ( v9 )
    NtfsReleaseFcb(a1, Fcb);
  return v8;
}
