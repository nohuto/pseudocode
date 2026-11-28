/*
 * XREFs of ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x1803DF07C
 * Callers:
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DEB90 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall CNotificationsSettingProvider::_LoadDescription(
        CNotificationsSettingProvider *this,
        wchar_t **ppszDescription)
{
  HRESULT result; // eax
  wchar_t *pszLocal; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszDescription = 0LL;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15D8u, Buffer, 260) )
  {
    result = SHStrDupW(Buffer, &pszLocal);
    if ( result >= 0 )
      *ppszDescription = pszLocal;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
