/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C0054260
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  ExReleaseResourceLite((PERESOURCE)(Context[8] + 2232LL));
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
