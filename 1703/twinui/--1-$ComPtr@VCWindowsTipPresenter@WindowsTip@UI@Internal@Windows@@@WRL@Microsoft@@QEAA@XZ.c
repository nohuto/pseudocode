/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802695A8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_unsigned_short_(&___ptr64)[256]_unsigned_short_(&___ptr64)[256]__::_1_::dtor$0 @ 0x18026953F (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--WindowsTip--CWindowsTipPresen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> *this)
{
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)this);
}
