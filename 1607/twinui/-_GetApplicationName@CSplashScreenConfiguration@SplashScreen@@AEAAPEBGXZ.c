/*
 * XREFs of ?_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180029950
 * Callers:
 *     ?GetApplicationName@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x180029560 (-GetApplicationName@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall SplashScreen::CSplashScreenConfiguration::_GetApplicationName(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  int String; // eax
  HRESULT v4; // eax
  const unsigned __int16 *result; // rax
  int v6; // [rsp+20h] [rbp-448h]
  int v7; // [rsp+20h] [rbp-448h]
  WCHAR pszSource[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v2 = (HKEY)*((_QWORD *)this + 11);
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)0x8000FFFFLL,
      v6);
    __debugbreak();
  }
  if ( !*((_QWORD *)this + 8) )
  {
    String = SHRegGetStringEx(v2, 0LL, L"AppName", 2, (unsigned __int16 *)pszSource, 0x104u);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20,
        (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)String,
        v7);
      __debugbreak();
    }
    v4 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x21,
        (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)v4,
        v7);
      __debugbreak();
    }
    std::wstring::assign((char *)this + 48, pszOutBuf);
  }
  result = (const unsigned __int16 *)((char *)this + 48);
  if ( *((_QWORD *)this + 9) >= 8uLL )
    return *(const unsigned __int16 **)result;
  return result;
}
