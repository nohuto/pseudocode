/*
 * XREFs of FileTimeToSystemTime_0 @ 0x1801CE992
 * Callers:
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1805763A0 (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FileTimeToSystemTime_0(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  return FileTimeToSystemTime(lpFileTime, lpSystemTime);
}
