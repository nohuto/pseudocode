/*
 * XREFs of __crt_debugger_hook @ 0x18000FAF4
 * Callers:
 *     __scrt_fastfail @ 0x18000F9A8 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  debugger_hook_dummy = 0;
}
