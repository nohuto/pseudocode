/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1C004BE6C
 * Callers:
 *     NtfsQueryLinksInfo @ 0x1C016F4B4 (NtfsQueryLinksInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfLookupIsoName @ 0x1C0160C90 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0160EDC (TxfLookupNextIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 Fcb; // r12
  char v7; // bl
  char v8; // r13
  __int64 Scb; // rdi
  __int64 v10; // rcx
  _BYTE *i; // rax
  __int64 v12; // r8
  __int16 v14; // [rsp+58h] [rbp-60h] BYREF
  char v15; // [rsp+5Ah] [rbp-5Eh]
  char v16; // [rsp+5Bh] [rbp-5Dh]
  __int64 v17; // [rsp+60h] [rbp-58h]
  _BYTE v18[8]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v19[8]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v20[64]; // [rsp+78h] [rbp-40h] BYREF

  Fcb = 0LL;
  v7 = 1;
  v8 = 0;
  if ( *(_DWORD *)a3 != *(_DWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(a3 + 65) == 2
      || *(_DWORD *)a3 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL) + 8LL) )
    {
      v7 = 0;
    }
    else
    {
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 88), 0, *(_QWORD *)a3, 66, (__int64)v18);
      v8 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v10 = *(_QWORD *)(Scb + 512);
      if ( v10 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 64) + 136LL), 1u);
        v14 = 4;
        v15 = *(_BYTE *)(a3 + 64);
        v16 = 0;
        v17 = a3 + 66;
        for ( i = (_BYTE *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v14, 0LL, v20, v19);
              i;
              i = (_BYTE *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v14, v12, v20, v19) )
        {
          if ( (*i & 0x20) != 0 )
          {
            v7 = 1;
            break;
          }
          v7 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
      }
      if ( a4 && v7 && !*(_WORD *)(Scb + 640) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 640);
    }
  }
  if ( v8 )
    NtfsReleaseFcb(a1, Fcb);
  return v7;
}
