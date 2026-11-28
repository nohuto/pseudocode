/*
 * XREFs of NtfsRenameOplockPrePostIrp @ 0x1C01ADA60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrp @ 0x1C0050D40 (NtfsPrePostIrp.c)
 *     NtfsRenameCleanup @ 0x1C00EC8D0 (NtfsRenameCleanup.c)
 */

void __fastcall NtfsRenameOplockPrePostIrp(__int64 *Context, __int64 Irp, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // rbx

  v3 = (_QWORD *)Context[1];
  Context[1] = 0LL;
  v5 = *Context;
  NtfsRenameCleanup((__int64)v3, Irp, a3);
  NtfsPrePostIrp(v5, Irp);
  *v3 = 0LL;
}
