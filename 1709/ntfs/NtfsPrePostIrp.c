/*
 * XREFs of NtfsPrePostIrp @ 0x1C00542B0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C01C10A0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
