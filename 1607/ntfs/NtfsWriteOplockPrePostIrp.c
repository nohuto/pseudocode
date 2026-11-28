/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C00507D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(unsigned int **Context, __int64 Irp, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  char v7; // di

  v6 = *Context[21];
  if ( (v6 & 8) != 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    NtfsFreeIoContext((__int64)Context, Irp, v6, a4);
  }
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v7, 1);
}
