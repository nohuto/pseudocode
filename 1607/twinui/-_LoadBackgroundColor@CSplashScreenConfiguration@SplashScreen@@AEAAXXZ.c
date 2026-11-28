/*
 * XREFs of ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18002956C
 * Callers:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x180029530 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 * Callees:
 *     s_ParseColorFormat @ 0x180029B94 (s_ParseColorFormat.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     IsGetSysColorPresent @ 0x1801D7F74 (IsGetSysColorPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  __int64 v3; // rbp
  int v4; // eax
  WCHAR String1[32]; // [rsp+30h] [rbp-58h] BYREF

  if ( (unsigned __int8)IsGetSysColorPresent() && (unsigned int)IsHighContrast() )
  {
    *((_BYTE *)this + 8) = 1;
    *((_DWORD *)this + 20) = GetSysColor(5) | 0xFF000000;
  }
  else
  {
    v2 = (HKEY)*((_QWORD *)this + 11);
    if ( v2 && (int)SHRegGetStringEx(v2, 0LL, L"BackgroundColor", 2, (unsigned __int16 *)String1, 0x1Eu) >= 0 )
    {
      v3 = -1LL;
      if ( CompareStringOrdinal(String1, -1, L"Transparent", -1, 1) == 2 )
        *((_BYTE *)this + 8) = (*(__int64 (__fastcall **)(SplashScreen::CSplashScreenConfiguration *))(*(_QWORD *)this + 32LL))(this);
      if ( !*((_BYTE *)this + 8) )
      {
        do
          ++v3;
        while ( String1[v3] );
        v4 = s_ParseColorFormat(String1);
        *((_DWORD *)this + 20) |= 0xFF000000;
        *((_BYTE *)this + 8) = v4 >= 0;
      }
    }
  }
  *((_BYTE *)this + 9) = 1;
}
