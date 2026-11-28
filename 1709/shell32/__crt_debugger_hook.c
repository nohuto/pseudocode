/*
 * XREFs of __crt_debugger_hook @ 0x1801044B0
 * Callers:
 *     __scrt_fastfail @ 0x180104340 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  debugger_hook_dummy = 0;
}
