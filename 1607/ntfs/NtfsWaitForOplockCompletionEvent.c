/*
 * XREFs of NtfsWaitForOplockCompletionEvent @ 0x1C014B24C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitForOplockCompletionEvent(PIRP Irp, struct _KEVENT *Object)
{
  NTSTATUS v4; // eax

  v4 = FsRtlCancellableWaitForSingleObject(Object, 0LL, Irp);
  if ( v4 == -1073741749 || v4 == -1073741536 )
  {
    IoCancelIrp(Irp);
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  }
  KeClearEvent(Object);
}
