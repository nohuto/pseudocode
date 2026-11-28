/*
 * XREFs of ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1803682D8
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$16 @ 0x180368869 (_CPickerController--_CPickerController_--_1_--dtor$16.c)
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$0 @ 0x180369667 (_CPickerController--EnterModalLoopAndGetResults_--_1_--dtor$0.c)
 *     _CPickerController::CPickerController_::_1_::dtor$16 @ 0x180377215 (_CPickerController--CPickerController_--_1_--dtor$16.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B6770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
        Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback> *this)
{
  CTouchViewPerfTrackCallback *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine> *)ptr);
  }
}
