/*
 * XREFs of Sleep @ 0x180055F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall Sleep(DWORD dwMilliseconds)
{
  SleepEx(dwMilliseconds, 0);
}
