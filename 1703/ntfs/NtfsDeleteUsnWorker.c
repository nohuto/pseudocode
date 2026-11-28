/*
 * XREFs of NtfsDeleteUsnWorker @ 0x1C020C210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C00120B8 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     FsLibRangeTrackUninitialize @ 0x1C0217D9C (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsDeleteUsnWorker(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  PVOID v8; // rax
  __int64 v9; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  size_t v12; // [rsp+40h] [rbp-108h]
  PVOID v13[5]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v14[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v15[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v16; // [rsp+F0h] [rbp-58h]
  __int128 v17; // [rsp+100h] [rbp-48h]
  __int128 v18; // [rsp+110h] [rbp-38h]
  __int64 v19; // [rsp+120h] [rbp-28h]

  v13[1] = a1;
  memset(v14, 0, 0x58uLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    LODWORD(v12) = 0;
    if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v12, (__int64)v14) )
    {
      v13[2] = (PVOID)v14[0];
      v4 = *(unsigned __int16 *)(v14[0] + 20);
      if ( *(_QWORD *)(v4 + v14[0] + 64) )
      {
        *(_OWORD *)v15 = *(_OWORD *)(v4 + v14[0]);
        v16 = *(_OWORD *)(v4 + v14[0] + 16);
        v17 = *(_OWORD *)(v4 + v14[0] + 32);
        v18 = *(_OWORD *)(v4 + v14[0] + 48);
        v19 = 0LL;
        LODWORD(Length) = 72;
        NtfsChangeAttributeValue((__int64)a1, a2, 0, v15, Length, 0, 0, 0, 0, v14);
      }
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v5 = *(_QWORD *)(a2 + 272);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 48);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 144) & 1) != 0 )
      {
        FsLibRangeTrackUninitialize(v6);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 272) + 48LL) + 144LL) &= ~1u;
      }
    }
  }
  *(_QWORD *)(a2 + 264) = 0LL;
  v7 = *(_QWORD *)(a2 + 304);
  if ( !v7 || !*(_QWORD *)(v7 + 24) )
  {
    v13[0] = *(PVOID *)(a2 + 272);
    v8 = v13[0];
    *(_QWORD *)(a2 + 272) = 0LL;
    if ( v8 )
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v13);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  NtfsCleanupAttributeContext(v9, v14);
  a1[4] = 0;
  return 0LL;
}
