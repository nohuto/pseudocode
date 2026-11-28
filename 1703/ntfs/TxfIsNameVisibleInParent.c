/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1C004871C
 * Callers:
 *     NtfsQueryLinksInfo @ 0x1C01AD2AC (NtfsQueryLinksInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C0154F24 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0155170 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // r8
  __int64 Fcb; // r12
  char v8; // bl
  char v9; // r13
  __int64 Scb; // rdi
  __int64 v11; // rcx
  _BYTE *i; // rax
  __int64 v13; // r8
  __int16 v15; // [rsp+58h] [rbp-60h] BYREF
  char v16; // [rsp+5Ah] [rbp-5Eh]
  char v17; // [rsp+5Bh] [rbp-5Dh]
  __int64 v18; // [rsp+60h] [rbp-58h]
  _BYTE v19[8]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v21[64]; // [rsp+78h] [rbp-40h] BYREF

  v6 = 0LL;
  Fcb = 0LL;
  v8 = 1;
  v9 = 0;
  if ( *(_DWORD *)a3 != *(_DWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(a3 + 65) == 2
      || *(_DWORD *)a3 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 88), 0, *(_QWORD *)a3, 66, (__int64)v19);
      v9 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v11 = *(_QWORD *)(Scb + 512);
      v6 = 0LL;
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
        v6 = 0LL;
      }
      if ( a4 && v8 && !*(_WORD *)(Scb + 632) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 632);
    }
  }
  if ( v9 )
    NtfsReleaseFcb(a1, Fcb, v6);
  return v8;
}
