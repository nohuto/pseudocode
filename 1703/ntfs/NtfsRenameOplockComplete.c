/*
 * XREFs of NtfsRenameOplockComplete @ 0x1C01ADA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsRenameOplockComplete(void **Context, PIRP Irp)
{
  void *v2; // rbx

  v2 = *Context;
  ExFreePoolWithTag(Context, 0);
  NtfsOplockComplete(v2, Irp);
}
