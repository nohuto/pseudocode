/*
 * XREFs of ?QueryContinue@CPostBootReminder@@UEAAJXZ @ 0x180372550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPostBootReminder::QueryContinue(const WCHAR *this)
{
  unsigned int v1; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( this[6] )
  {
    if ( RegOpenKeyExW(HKEY_CURRENT_USER, this + 6, 0, 0x20019u, &hKey) )
      return 1;
    else
      RegCloseKey(hKey);
  }
  return v1;
}
