/*
 * XREFs of __crt_debugger_hook @ 0x180006404
 * Callers:
 *     __raise_securityfailure @ 0x180005908 (__raise_securityfailure.c)
 *     __scrt_fastfail @ 0x18000640C (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}
