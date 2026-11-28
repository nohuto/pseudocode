/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C00542D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  int v4; // r8d
  char v5; // si

  v4 = *Context[21] & 8;
  v5 = v4 != 0;
  if ( !v4 )
    NtfsFreeIoContext((__int64)Context);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v5, 1);
}
