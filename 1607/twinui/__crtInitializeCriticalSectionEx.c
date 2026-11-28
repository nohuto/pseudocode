/*
 * XREFs of __crtInitializeCriticalSectionEx @ 0x1801AC900
 * Callers:
 *     _Mtxinit @ 0x1801B1A10 (_Mtxinit.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall _crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}
