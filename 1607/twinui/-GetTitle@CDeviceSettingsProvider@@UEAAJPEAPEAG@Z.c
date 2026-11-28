/*
 * XREFs of ?GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1804C49A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     AllocString @ 0x1804C3DF8 (AllocString.c)
 */

signed int __fastcall CDeviceSettingsProvider::GetTitle(CDeviceSettingsProvider *this, LPVOID *a2)
{
  signed int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C2u, Buffer, 260) )
    return AllocString((char *)Buffer, a2);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
