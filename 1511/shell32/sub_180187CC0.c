/*
 * XREFs of sub_180187CC0 @ 0x180187CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void sub_180187CC0()
{
  DeleteCriticalSection(&SystemSettings::Environment::g_csEnvironmentLock);
}
