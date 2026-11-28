/*
 * XREFs of sub_180002140 @ 0x180002140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_180002140()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit((void (__cdecl *)())sub_180187D80);
}
