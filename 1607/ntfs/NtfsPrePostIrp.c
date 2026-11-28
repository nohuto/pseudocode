/*
 * XREFs of NtfsPrePostIrp @ 0x1C00507B0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C018EC10 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
