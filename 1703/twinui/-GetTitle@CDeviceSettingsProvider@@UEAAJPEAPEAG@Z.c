/*
 * XREFs of ?GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1803DCD50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     AllocString @ 0x1803DC1B0 (AllocString.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::GetTitle(CDeviceSettingsProvider *this, LPVOID *ppszTitle)
{
  HRESULT result; // eax
  WCHAR szBuffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( ppszTitle )
    *ppszTitle = 0LL;
  result = ppszTitle == 0LL ? 0x80070057 : 0;
  if ( ppszTitle )
  {
    if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15C2u, szBuffer, 260) )
    {
      return AllocString(szBuffer, ppszTitle);
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
