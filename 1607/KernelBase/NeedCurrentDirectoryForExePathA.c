/*
 * XREFs of NeedCurrentDirectoryForExePathA @ 0x1800C7710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathA(LPCSTR ExeName)
{
  return strchr(ExeName, 92) || BasepIsCurDirAllowedForPlainExeNames();
}
