/*
 * XREFs of NtfsPrePostIrp @ 0x1C004CFC0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C0195590 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00151A8 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
