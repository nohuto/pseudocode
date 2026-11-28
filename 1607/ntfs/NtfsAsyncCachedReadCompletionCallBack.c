/*
 * XREFs of NtfsAsyncCachedReadCompletionCallBack @ 0x1C0017560
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00170C0 (NtfsTelemetryCollectReadWritePerfData.c)
 */

char __fastcall NtfsAsyncCachedReadCompletionCallBack(_QWORD *Entry)
{
  __int64 v1; // rdi
  ERESOURCE_THREAD v3; // r14
  char v4; // bp
  struct _ERESOURCE *v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v1 = Entry[1];
  v3 = Entry[3];
  v4 = Entry[8] & 1;
  v5 = (struct _ERESOURCE *)Entry[2];
  v6 = *(_QWORD *)(v1 + 72);
  if ( *(int *)(v6 + 48) >= 0 )
  {
    v7 = *(_QWORD *)(v1 + 64);
    if ( *(_QWORD *)(v7 + 8448) )
    {
      if ( (*(_DWORD *)(v1 + 8) & 0x80000010) != 0 )
        NtfsTelemetryCollectReadWritePerfData(v7, *(_QWORD *)(v1 + 72), *(_QWORD *)(v1 + 168));
    }
  }
  ExReleaseResourceForThreadLite(v5, v3);
  NtfsCleanupIrpContext(v1, 0LL);
  ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, Entry);
  if ( *(int *)(v6 + 48) < 0 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    if ( v8 )
    {
      if ( (*(_BYTE *)(v8 + 10) & 2) == 0 && v4 )
      {
        IoFreeMdl((PMDL)v8);
        *(_QWORD *)(v6 + 8) = 0LL;
      }
    }
  }
  IofCompleteRequest((PIRP)v6, 1);
  return 1;
}
