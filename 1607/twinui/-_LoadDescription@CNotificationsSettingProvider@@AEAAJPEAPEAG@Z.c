/*
 * XREFs of ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x1804C6E40
 * Callers:
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C6920 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

signed int __fastcall CNotificationsSettingProvider::_LoadDescription(CNotificationsSettingProvider *this, LPWSTR *a2)
{
  signed int result; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15D8u, Buffer, 260) )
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
