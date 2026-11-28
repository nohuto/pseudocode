/*
 * XREFs of sub_1400010F0 @ 0x1400010F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1400010F0()
{
  RtlInitializeResource(&g_lockObject);
  return atexit((void (__cdecl *)())sub_14002D7F0);
}
