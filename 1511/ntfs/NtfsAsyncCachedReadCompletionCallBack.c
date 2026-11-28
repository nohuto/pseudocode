/*
 * XREFs of NtfsAsyncCachedReadCompletionCallBack @ 0x1C00047C0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectPerfData @ 0x1C0014DC0 (NtfsTelemetryCollectPerfData.c)
 */

char __fastcall NtfsAsyncCachedReadCompletionCallBack(_QWORD *Entry)
{
  __int64 v1; // rdi
  ERESOURCE_THREAD v3; // rbp
  struct _ERESOURCE *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v8; // rcx

  v1 = Entry[1];
  v3 = Entry[3];
  v4 = (struct _ERESOURCE *)Entry[2];
  v5 = *(_QWORD *)(v1 + 72);
  if ( *(int *)(v5 + 48) >= 0 )
  {
    v6 = *(_QWORD *)(v1 + 64);
    if ( *(_QWORD *)(v6 + 8424) )
    {
      if ( (*(_DWORD *)(v1 + 8) & 0x80000010) != 0 )
        NtfsTelemetryCollectPerfData(v6, *(_QWORD *)(v1 + 72), *(_QWORD *)(v1 + 168));
    }
  }
  ExReleaseResourceForThreadLite(v4, v3);
  NtfsCleanupIrpContext(v1, 0LL);
  ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, Entry);
  if ( *(int *)(v5 + 48) < 0 )
  {
    v8 = *(_QWORD *)(v5 + 8);
    if ( v8 )
    {
      if ( (*(_BYTE *)(v8 + 10) & 6) == 0 )
      {
        IoFreeMdl((PMDL)v8);
        *(_QWORD *)(v5 + 8) = 0LL;
      }
    }
  }
  IofCompleteRequest((PIRP)v5, 1);
  return 1;
}
