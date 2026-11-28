/*
 * XREFs of TxfFsctlGetMetadataInfo @ 0x1C01D6F4C
 * Callers:
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // eax

  v8 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    memset(a4, 0, 0x30uLL);
    v9 = *(_QWORD *)(a2 + 24);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), 0LL, 0);
    v10 = *(_QWORD *)(v9 + 168);
    v11 = *(_DWORD *)(v10 + 8);
    if ( v11 == 5 || *(_DWORD *)(*(_QWORD *)(v10 + 280) + 88LL) == v11 )
    {
      *a4 = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x40000) == 0 )
      {
        v8 = -2145845207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 2692509LL);
        goto LABEL_19;
      }
      *a4 = *(_QWORD *)(v10 + 288);
    }
    a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 216LL);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 232LL),
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 216LL)) )
    {
      a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 232LL);
    }
    *((_DWORD *)a4 + 10) = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 296LL);
    if ( v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v13 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 296LL);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *((_OWORD *)a4 + 1) = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 256LL);
        v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 296LL) + 24LL) + 16LL);
        if ( (v14 & 2) != 0 )
          v15 = 3;
        else
          v15 = ((v14 & 1) != 0) + 1;
        *((_DWORD *)a4 + 10) = v15;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 296LL) + 136LL));
    }
LABEL_19:
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
    if ( v8 >= 0 )
      *a5 = 48;
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2692467LL);
  return 3221225507LL;
}
