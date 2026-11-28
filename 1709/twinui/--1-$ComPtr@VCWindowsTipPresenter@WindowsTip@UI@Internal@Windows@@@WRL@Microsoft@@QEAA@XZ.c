/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180246EF0
 * Callers:
 *     __lambda_74625414dbaa89837176ceb54c8f591b_::operator()_::_1_::dtor$2 @ 0x1800F7862 (__lambda_74625414dbaa89837176ceb54c8f591b_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_unsigned_short_(&___ptr64)[256]_unsigned_short_(&___ptr64)[256]__::_1_::dtor$2 @ 0x1802468D2 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--WindowsTip--CWin_ea_1802468D2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)this);
}
