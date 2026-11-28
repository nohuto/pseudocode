/*
 * XREFs of NtfsDeleteUsnWorker @ 0x1C021AF80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000E178 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     FsLibRangeTrackUninitialize @ 0x1C0227C08 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsDeleteUsnWorker(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  PVOID v8; // rax
  __int64 v9; // rcx
  PVOID v11[3]; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v12[12]; // [rsp+70h] [rbp-C8h] BYREF
  _OWORD v13[4]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v14; // [rsp+110h] [rbp-28h]

  v11[1] = a1;
  memset(v12, 0, 0x58uLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      v4 = *(unsigned __int16 *)(v12[0] + 20);
      if ( *(_QWORD *)(v4 + v12[0] + 64) )
      {
        v13[0] = *(_OWORD *)(v4 + v12[0]);
        v13[1] = *(_OWORD *)(v4 + v12[0] + 16);
        v13[2] = *(_OWORD *)(v4 + v12[0] + 32);
        v13[3] = *(_OWORD *)(v4 + v12[0] + 48);
        v14 = 0LL;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          (__int64)a1,
          a2,
          0,
          (char *)v13,
          0x48u,
          0,
          0,
          0,
          0,
          v12);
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
    v11[0] = *(PVOID *)(a2 + 272);
    v8 = v11[0];
    *(_QWORD *)(a2 + 272) = 0LL;
    if ( v8 )
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v11);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  NtfsCleanupAttributeContext(v9, v12);
  a1[4] = 0;
  return 0LL;
}
