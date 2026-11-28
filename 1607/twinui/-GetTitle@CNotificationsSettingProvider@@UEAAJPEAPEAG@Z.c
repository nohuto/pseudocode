/*
 * XREFs of ?GetTitle@CNotificationsSettingProvider@@UEAAJPEAPEAG@Z @ 0x1804C6B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

signed int __fastcall CNotificationsSettingProvider::GetTitle(CNotificationsSettingProvider *this, LPWSTR *a2)
{
  signed int result; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15D7u, Buffer, 260) )
  {
    result = SHStrDupW(Buffer, &ppwsz);
    if ( result >= 0 )
      *a2 = ppwsz;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
