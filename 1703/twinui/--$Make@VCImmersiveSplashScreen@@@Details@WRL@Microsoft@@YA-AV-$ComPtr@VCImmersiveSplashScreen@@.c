/*
 * XREFs of ??$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x180023E2C
 * Callers:
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023D9C (-CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800216E0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x180024234 (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CImmersiveSplashScreen> *__fastcall Microsoft::WRL::Details::Make<CImmersiveSplashScreen>(
        Microsoft::WRL::ComPtr<CImmersiveSplashScreen> *result)
{
  CImmersiveSplashScreen *v2; // rax
  CImmersiveSplashScreen *v3; // rax
  CImmersiveSplashScreen *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CImmersiveSplashScreen *)operator new(0x38uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveSplashScreen::CImmersiveSplashScreen(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
