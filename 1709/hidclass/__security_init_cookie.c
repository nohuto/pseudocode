/*
 * XREFs of __security_init_cookie @ 0x1C0030044
 * Callers:
 *     DllInitialize @ 0x1C002AC10 (DllInitialize.c)
 *     GsDriverEntry @ 0x1C0030010 (GsDriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_init_cookie()
{
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  _security_cookie_complement = ~_security_cookie;
}
