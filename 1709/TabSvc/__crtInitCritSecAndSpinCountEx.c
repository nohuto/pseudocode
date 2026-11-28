/*
 * XREFs of __crtInitCritSecAndSpinCountEx @ 0x18000F9A0
 * Callers:
 *     __scrt_initialize_thread_safe_statics @ 0x18000F6A0 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall _crtInitCritSecAndSpinCountEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount)
{
  return InitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
}
