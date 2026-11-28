/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C00A52A0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 NextParentLcb; // rax
  int v6; // r8d
  __int64 Scb; // rsi
  int v8; // eax
  __int64 Fcb; // rax
  __int64 v11; // rsi
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  char v16; // r14
  char v17; // r15
  __int64 v18; // rcx
  char v19; // [rsp+79h] [rbp-E7h]
  char v20; // [rsp+7Ah] [rbp-E6h]
  __int64 v21; // [rsp+80h] [rbp-E0h]
  __int64 v22; // [rsp+90h] [rbp-D0h]
  __int64 *v23; // [rsp+98h] [rbp-C8h]
  _WORD v24[4]; // [rsp+A0h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-B8h]
  __int64 v26; // [rsp+B0h] [rbp-B0h]
  __int64 v27; // [rsp+B8h] [rbp-A8h]
  _BYTE v28[96]; // [rsp+C8h] [rbp-98h] BYREF
  char v29; // [rsp+178h] [rbp+18h]
  char v30; // [rsp+180h] [rbp+20h] BYREF

  v4 = 0LL;
  v21 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a1, a2, 0LL);
  v26 = NextParentLcb;
  if ( NextParentLcb )
  {
    v4 = *(_QWORD *)(NextParentLcb + 24);
  }
  else if ( *(_DWORD *)(a2 + 8) > 0xBu )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x8000) == 0 )
      goto LABEL_4;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 96LL);
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
  }
  v21 = v4;
LABEL_4:
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v20 = 0;
    v29 = 0;
    memset(v28, 0, 0x58uLL);
    v19 = 1;
    NtfsLookupPrimaryLink(a1, a2, (__int64)v28);
    v27 = *v23;
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v27, 34, (__int64)&v30);
    v11 = Fcb;
    v22 = Fcb;
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(Fcb + 4) & 0x100) == 0 || (v13 = 0, (v12 & 0x8000) != 0) )
        v13 = 1;
    }
    else
    {
      v13 = 0;
    }
    if ( v13 )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 3) )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        v20 = 1;
        NtfsCleanupAttributeContext(v14, v28);
        v19 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        v11 = v22;
        NtfsAcquireExclusiveFcb(a1, v22, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v29 = 1;
    }
    else if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 3) )
    {
      NtfsCleanupAttributeContext(v15, v28);
      v19 = 0;
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 5);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    v16 = v20;
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v16 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
    v17 = 0;
    Scb = NtfsCreateScb(a1, v22, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !*(_WORD *)(Scb + 640) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 640);
    if ( !v19 )
    {
      memset(v28, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, (__int64)v28);
    }
    v25 = (__int64)v23 + 66;
    v24[0] = 2 * *((unsigned __int8 *)v23 + 64);
    v24[1] = v24[0];
    NtfsCreateLcb(a1, Scb, a2, (unsigned int)v24, *((_BYTE *)v23 + 65), 0LL);
    NtfsCleanupAttributeContext(v18, v28);
    if ( !v29 )
      NtfsReleaseFcb(a1, v22);
    if ( v16 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v17 = 1;
    }
    if ( v17 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
    Scb = v21;
    if ( (v6 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v21 + 168) + 4LL) & 0x100) == 0 || (v8 = 0, (v6 & 0x8000) != 0) )
        v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    if ( v8 && !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v21 + 168), 0LL, 3) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      NtfsReleaseFcbWithPaging(a1, a2);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v21 + 168), 0LL, 1);
      NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      return v21;
    }
  }
  return Scb;
}
