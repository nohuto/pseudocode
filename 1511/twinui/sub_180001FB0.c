/*
 * XREFs of sub_180001FB0 @ 0x180001FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_180001FB0()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit(sub_180176C70);
}
