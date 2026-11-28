/*
 * XREFs of ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x1804D2D84
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x1804D2E64 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ @ 0x1804D2E0C (--0-$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1804D39DC (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<SplashScreen::CBasicSplashScreenLayout>(
        std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *result)
{
  char *v2; // rax

  v2 = (char *)operator new(0x30uLL);
  if ( v2 )
    std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>((std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *)v2);
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v2 + 16),
    (std::_Ref_count_base *)v2);
  return result;
}
