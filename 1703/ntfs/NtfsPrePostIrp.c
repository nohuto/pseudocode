/*
 * XREFs of NtfsPrePostIrp @ 0x1C0050D40
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C01ADA60 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
