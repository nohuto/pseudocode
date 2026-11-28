/*
 * XREFs of ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x180206240
 * Callers:
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180207248 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1804D39DC (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<CCrashDetector>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result)
{
  char *v2; // rax

  v2 = (char *)operator new(0x28uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = std::_Ref_count_obj<CCrashDetector>::`vftable';
    if ( v2 != (char *)-16LL )
    {
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
    }
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v2 + 16),
    (std::_Ref_count_base *)v2);
  return result;
}
