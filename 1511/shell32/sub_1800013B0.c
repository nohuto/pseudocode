/*
 * XREFs of sub_1800013B0 @ 0x1800013B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1800013B0()
{
  InitializeCriticalSectionEx(&SystemSettings::Environment::g_csEnvironmentLock, 0, 0);
  return atexit((void (__cdecl *)())sub_180187CC0);
}
