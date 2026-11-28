/*
 * XREFs of sub_1C0053008 @ 0x1C0053008
 * Callers:
 *     DllInitialize @ 0x1C0020AE0 (DllInitialize.c)
 *     DriverEntry @ 0x1C0053040 (DriverEntry.c)
 * Callees:
 *     <none>
 */

uintptr_t sub_1C0053008()
{
  uintptr_t result; // rax

  result = _security_cookie;
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  return result;
}
