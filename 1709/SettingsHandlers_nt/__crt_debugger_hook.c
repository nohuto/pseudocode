/*
 * XREFs of __crt_debugger_hook @ 0x18001668C
 * Callers:
 *     __scrt_fastfail @ 0x1800164BC (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  debugger_hook_dummy = 0;
}
