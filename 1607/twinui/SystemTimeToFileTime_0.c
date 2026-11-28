/*
 * XREFs of SystemTimeToFileTime_0 @ 0x1801CECC2
 * Callers:
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x180576268 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SystemTimeToFileTime_0(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  return SystemTimeToFileTime(lpSystemTime, lpFileTime);
}
