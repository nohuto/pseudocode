/*
 * XREFs of CreateSemaphoreW @ 0x18005A830
 * Callers:
 *     <none>
 * Callees:
 *     CreateSemaphoreExW @ 0x18005A860 (CreateSemaphoreExW.c)
 */

HANDLE __stdcall CreateSemaphoreW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName)
{
  return CreateSemaphoreExW(lpSemaphoreAttributes, lInitialCount, lMaximumCount, lpName, 0, 0x1F0003u);
}
