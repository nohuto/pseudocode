/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x1801A2998
 * Callers:
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x180029A20 (-GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 *     _lambda_d263ae014bd0fb7d48d835083c5d271b_::operator() @ 0x18051C44C (_lambda_d263ae014bd0fb7d48d835083c5d271b_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall SplashScreen::CSplashScreenConfiguration::_GetImagePath(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  LSTATUS String; // eax
  HRESULT v4; // eax
  const unsigned __int16 *result; // rax
  WCHAR pszSource[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v2 = (HKEY)*((_QWORD *)this + 11);
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  if ( !*((_QWORD *)this + 4) )
  {
    String = SHRegGetStringEx(v2, 0LL, (const WCHAR *)L"Image", 2u, (unsigned __int16 *)pszSource, 0x104u);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
    }
    v4 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    std::wstring::assign((_QWORD *)this + 2, (unsigned __int64)pszOutBuf);
  }
  result = (const unsigned __int16 *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    return *(const unsigned __int16 **)result;
  return result;
}
