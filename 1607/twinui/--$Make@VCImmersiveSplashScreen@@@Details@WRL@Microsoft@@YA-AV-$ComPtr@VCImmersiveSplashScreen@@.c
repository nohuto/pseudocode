/*
 * XREFs of ??$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x18016385C
 * Callers:
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801637C4 (-CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E23A0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x180163918 (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CImmersiveSplashScreen>(__int64 *a1)
{
  CImmersiveSplashScreen *v2; // rax
  volatile int *v3; // rdx
  CImmersiveSplashScreen *v4; // rdi

  *a1 = 0LL;
  v2 = (CImmersiveSplashScreen *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveSplashScreen::CImmersiveSplashScreen(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
