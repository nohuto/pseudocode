/*
 * XREFs of LfsExceptionFilter @ 0x1C0050EF0
 * Callers:
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C0155EF8 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C020E4E0 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
