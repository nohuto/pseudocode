/*
 * XREFs of LfsExceptionFilter @ 0x1C004D130
 * Callers:
 *     LfsPinOrMapData @ 0x1C00FCFD4 (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C013C848 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C013F714 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
