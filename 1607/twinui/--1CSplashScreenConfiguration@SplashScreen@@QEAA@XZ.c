/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x180029A2C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x180029430 (-_Destroy@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_d263ae014bd0fb7d48d835083c5d271b_::operator() @ 0x18051C44C (_lambda_d263ae014bd0fb7d48d835083c5d271b_--operator().c)
 *     __lambda_d263ae014bd0fb7d48d835083c5d271b_::operator()_::_1_::dtor$0 @ 0x18051C579 (__lambda_d263ae014bd0fb7d48d835083c5d271b_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((char *)this + 88);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy((char *)this + 48, v2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy((char *)this + 16, v3, 0LL);
}
