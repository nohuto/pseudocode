/*
 * XREFs of NtfsWaitForCreateEvent @ 0x1C014B7B4
 * Callers:
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsWaitForCreateEvent(PIRP Irp, __int64 a2)
{
  struct _KEVENT *v2; // rbx
  unsigned __int32 v4; // eax

  v2 = (struct _KEVENT *)(a2 + 8);
  v4 = FsRtlCancellableWaitForSingleObject((PVOID)(a2 + 8), 0LL, Irp);
  if ( v4 == -1073741749 || v4 == -1073741536 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 656214LL);
    IoCancelIrp(Irp);
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  }
  KeClearEvent(v2);
}
