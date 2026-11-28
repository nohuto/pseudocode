/*
 * XREFs of ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18039DE5C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowPositionCache_IBadgeWindowPositionCache__::_1_::dtor$0 @ 0x18025BA74 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowPositionCache_IBadgeWindowPositionCache__.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$16 @ 0x18039E3DB (_CPickerController--_CPickerController_--_1_--dtor$16.c)
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$0 @ 0x18039F1E4 (_CPickerController--EnterModalLoopAndGetResults_--_1_--dtor$0.c)
 *     _CPickerController::CPickerController_::_1_::dtor$16 @ 0x1803AC94B (_CPickerController--CPickerController_--_1_--dtor$16.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036E70 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Micros.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
        Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback> *this)
{
  CTouchViewPerfTrackCallback *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
}
