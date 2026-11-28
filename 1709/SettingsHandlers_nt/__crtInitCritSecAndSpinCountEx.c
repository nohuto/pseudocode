/*
 * XREFs of __crtInitCritSecAndSpinCountEx @ 0x1800164B4
 * Callers:
 *     __scrt_initialize_thread_safe_statics @ 0x180015EA0 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall _crtInitCritSecAndSpinCountEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount)
{
  return InitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
}
