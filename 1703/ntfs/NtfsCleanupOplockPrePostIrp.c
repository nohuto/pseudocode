/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C0050CF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  ExReleaseResourceLite((PERESOURCE)(Context[8] + 2232LL));
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
