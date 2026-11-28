/*
 * XREFs of FsLibCleanupPeriodicPerfData @ 0x1C01117BC
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     FsLibPrepareToSendPerfData @ 0x1C01115B8 (FsLibPrepareToSendPerfData.c)
 * Callees:
 *     <none>
 */

void FsLibCleanupPeriodicPerfData()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v0 = (void *)_InterlockedExchange64(&qword_1C0079450, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C0079458, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  v2 = (void *)_InterlockedExchange64(&qword_1C0079460, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64(&qword_1C0079468, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  qword_1C0079498 = 0LL;
  v4 = (void *)_InterlockedExchange64(&qword_1C0079470, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  qword_1C00794A0 = 0LL;
  v5 = (void *)_InterlockedExchange64(&qword_1C0079478, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  qword_1C00794A8 = 0LL;
  v6 = (void *)_InterlockedExchange64(&qword_1C0079480, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  qword_1C00794B0 = 0LL;
  v7 = (void *)_InterlockedExchange64(&qword_1C0079488, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  qword_1C0079490 = 0LL;
  byte_1C0079448 = 0;
}
