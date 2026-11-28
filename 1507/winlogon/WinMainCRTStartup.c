/*
 * XREFs of WinMainCRTStartup @ 0x1400282F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140028B64 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return sub_140028308();
}
