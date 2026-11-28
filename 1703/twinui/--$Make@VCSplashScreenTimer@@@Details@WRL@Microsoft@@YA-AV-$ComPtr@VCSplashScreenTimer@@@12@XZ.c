/*
 * XREFs of ??$Make@VCSplashScreenTimer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x18000B7F4
 * Callers:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18000B7A8 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18000B834 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18000C41C (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CSplashScreenTimer> *__fastcall Microsoft::WRL::Details::Make<CSplashScreenTimer>(
        Microsoft::WRL::ComPtr<CSplashScreenTimer> *result)
{
  CSplashScreenTimer *v2; // rax
  CSplashScreenTimer *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x70uLL, &std::nothrow);
  if ( v2 )
  {
    CSplashScreenTimer::CSplashScreenTimer(v2);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(result, v3);
  }
  return result;
}
