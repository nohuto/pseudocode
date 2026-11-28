/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_&___ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_&___ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration__&___ptr64__::_1_::dtor$0 @ 0x1801F3908
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ @ 0x18003F090 (--1-$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_____ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_____ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>(*(void **)(a2 + 96));
  }
}
