/*
 * XREFs of NeedCurrentDirectoryForExePathW @ 0x18006AC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathW(LPCWSTR ExeName)
{
  if ( wcschr(ExeName, 0x5Cu) )
    return 1;
  else
    return BasepIsCurDirAllowedForPlainExeNames();
}
