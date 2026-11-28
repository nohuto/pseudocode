/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180446AFC
 * Callers:
 *     wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1804469BC (wil--ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x1804D2E64 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1804D39DC (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804D3D1C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result,
        const wchar_t **_V0)
{
  char *v4; // rax
  char *v5; // rbx

  v4 = (char *)operator new(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::`vftable';
    if ( v4 != (char *)-16LL )
      SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        (SplashScreen::CSplashScreenConfiguration *)(v4 + 16),
        *_V0);
  }
  else
  {
    v5 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v5 + 16),
    (std::_Ref_count_base *)v5);
  return result;
}
