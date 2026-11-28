/*
 * XREFs of LfsExceptionFilter @ 0x1C0050920
 * Callers:
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 *     LfsCloseLogFile @ 0x1C0203348 (LfsCloseLogFile.c)
 *     LfsDeleteLogHandle @ 0x1C0203724 (LfsDeleteLogHandle.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
