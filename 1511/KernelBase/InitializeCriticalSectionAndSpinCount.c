/*
 * XREFs of InitializeCriticalSectionAndSpinCount @ 0x180058360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitializeCriticalSectionAndSpinCount(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount)
{
  RtlInitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
  return 1;
}
