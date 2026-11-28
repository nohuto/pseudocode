/*
 * XREFs of ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ @ 0x18059D12C
 * Callers:
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18059D09C (--$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA-AV-$shared_ptr@VCBasicSplashScre.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
  if ( a1 != -16 )
  {
    *(_DWORD *)(a1 + 40) = 100;
    *(_QWORD *)(a1 + 16) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return a1;
}
