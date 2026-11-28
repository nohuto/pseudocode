/*
 * XREFs of ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1803DCA60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     AllocString @ 0x1803DC1B0 (AllocString.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::GetDescription(CDeviceSettingsProvider *this, LPVOID *ppszDescription)
{
  HRESULT result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( ppszDescription )
    *ppszDescription = 0LL;
  result = ppszDescription == 0LL ? 0x80070057 : 0;
  if ( ppszDescription )
  {
    if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15C3u, Buffer, 260) )
    {
      return AllocString(Buffer, ppszDescription);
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
