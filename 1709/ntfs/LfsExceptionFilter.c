/*
 * XREFs of LfsExceptionFilter @ 0x1C00543F8
 * Callers:
 *     LfsCloseLogFile @ 0x1C012A5C4 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C0133B04 (LfsDeleteLogHandle.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
