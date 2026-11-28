/*
 * XREFs of ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x1800CF900
 * Callers:
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800CF88C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetIntFromReg(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int a4)
{
  WCHAR pszSrc[20]; // [rsp+30h] [rbp-38h] BYREF

  if ( SHRegGetStringExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", a3, 2u, pszSrc, 0x14u) >= 0 )
    return (unsigned int)StrToIntW(pszSrc);
  return a4;
}
