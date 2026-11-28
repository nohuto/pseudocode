/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C009DE00
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupPrimaryLink @ 0x1C011352C (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 NextParentLcb; // rax
  int v6; // r8d
  __int64 Scb; // rsi
  int v8; // eax
  __int64 v10; // r8
  __int64 Fcb; // rax
  __int64 v12; // rsi
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  char v18; // r14
  char v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // [rsp+79h] [rbp-E7h]
  char v23; // [rsp+7Ah] [rbp-E6h]
  __int64 v24; // [rsp+80h] [rbp-E0h]
  __int64 v25; // [rsp+90h] [rbp-D0h]
  __int64 *v26; // [rsp+98h] [rbp-C8h]
  _WORD v27[4]; // [rsp+A0h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-B8h]
  __int64 v29; // [rsp+B0h] [rbp-B0h]
  __int64 v30; // [rsp+B8h] [rbp-A8h]
  __int64 v31[12]; // [rsp+C8h] [rbp-98h] BYREF
  char v32; // [rsp+178h] [rbp+18h]
  char v33; // [rsp+180h] [rbp+20h] BYREF

  v4 = 0LL;
  v24 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a2, 0LL);
  v29 = NextParentLcb;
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
  v24 = v4;
LABEL_4:
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v23 = 0;
    v32 = 0;
    memset(v31, 0, 0x58uLL);
    v22 = 1;
    NtfsLookupPrimaryLink(a1, a2, (__int64)v31);
    v30 = *v26;
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v30, 34, (__int64)&v33);
    v12 = Fcb;
    v25 = Fcb;
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(Fcb + 4) & 0x100) == 0 || (v14 = 0, (v13 & 0x8000) != 0) )
        v14 = 1;
    }
    else
    {
      v14 = 0;
    }
    if ( v14 )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, v12, 0LL, 3) )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        v23 = 1;
        NtfsCleanupAttributeContext(v15, v31);
        v22 = 0;
        NtfsReleaseFcbWithPaging(a1, a2, v16);
        v12 = v25;
        NtfsAcquireExclusiveFcb(a1, v25, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v32 = 1;
    }
    else if ( !NtfsAcquireExclusiveFcb(a1, v12, 0LL, 3) )
    {
      NtfsCleanupAttributeContext(v17, v31);
      v22 = 0;
      NtfsAcquireExclusiveFcb(a1, v12, 0LL, 5);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
    v18 = v23;
    if ( v23 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v18 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
    v19 = 0;
    Scb = NtfsCreateScb(a1, v25, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !*(_WORD *)(Scb + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 632);
    if ( !v22 )
    {
      memset(v31, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, (__int64)v31);
    }
    v28 = (__int64)v26 + 66;
    v27[0] = 2 * *((unsigned __int8 *)v26 + 64);
    v27[1] = v27[0];
    NtfsCreateLcb(a1, Scb, a2, (unsigned int)v27, *((_BYTE *)v26 + 65), 0LL);
    NtfsCleanupAttributeContext(v20, v31);
    if ( !v32 )
      NtfsReleaseFcb(a1, v25, v21);
    if ( v18 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v19 = 1;
    }
    if ( v19 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
    Scb = v24;
    if ( (v6 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v24 + 168) + 4LL) & 0x100) == 0 || (v8 = 0, (v6 & 0x8000) != 0) )
        v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    if ( v8 && !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v24 + 168), 0LL, 3) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      NtfsReleaseFcbWithPaging(a1, a2, v10);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v24 + 168), 0LL, 1);
      NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      return v24;
    }
  }
  return Scb;
}
