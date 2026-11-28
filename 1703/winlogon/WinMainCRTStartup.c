/*
 * XREFs of WinMainCRTStartup @ 0x14002AF70
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x14002B750 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _mainCRTStartup();
}
