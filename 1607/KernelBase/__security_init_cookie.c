/*
 * XREFs of __security_init_cookie @ 0x180079E58
 * Callers:
 *     _DllMainCRTStartupForGS2 @ 0x18007C328 (_DllMainCRTStartupForGS2.c)
 * Callees:
 *     __security_init_cookie_ex @ 0x180079EA4 (__security_init_cookie_ex.c)
 */

void __cdecl _security_init_cookie()
{
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    _security_init_cookie_ex(&_security_cookie);
  _security_cookie_complement = ~_security_cookie;
}
