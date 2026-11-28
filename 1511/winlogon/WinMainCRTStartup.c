/*
 * XREFs of WinMainCRTStartup @ 0x1400293B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140029C14 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return sub_1400293C8();
}
