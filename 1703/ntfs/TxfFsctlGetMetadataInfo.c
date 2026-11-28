/*
 * XREFs of TxfFsctlGetMetadataInfo @ 0x1C0156B78
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ecx

  v8 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    memset(a4, 0, 0x30uLL);
    v9 = *(_QWORD *)(a2 + 24);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), 0LL, 0);
    v10 = *(_QWORD *)(v9 + 168);
    v11 = *(unsigned int *)(v10 + 8);
    if ( (_DWORD)v11 == 5 || *(_DWORD *)(*(_QWORD *)(v10 + 288) + 88LL) == v11 )
    {
      *a4 = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x40000) == 0 )
      {
        v8 = -2145845207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 2692510LL);
        goto LABEL_21;
      }
      *a4 = *(_QWORD *)(v10 + 296);
    }
    a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 224LL);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 240LL),
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 224LL)) )
    {
      a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 240LL);
    }
    *((_DWORD *)a4 + 10) = 0;
    v13 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL);
    if ( v13 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
      v14 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        *((_OWORD *)a4 + 1) = *(_OWORD *)(*(_QWORD *)(v14 + 24) + 256LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 24LL) + 16LL) & 2) != 0 )
          v15 = 3;
        else
          v15 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 24LL) + 16LL) & 1) + 1;
        *((_DWORD *)a4 + 10) = v15;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 136LL));
    }
LABEL_21:
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v11);
    if ( v8 >= 0 )
      *a5 = 48;
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2692468LL);
  return 3221225507LL;
}
