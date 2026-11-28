/*
 * XREFs of ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180483864
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowPositionCache_IBadgeWindowPositionCache__::_1_::dtor$0 @ 0x180358757 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowPositionCache_IBadgeWindowPositionCache__.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$16 @ 0x180483D68 (_CPickerController--_CPickerController_--_1_--dtor$16.c)
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$0 @ 0x180484DD4 (_CPickerController--EnterModalLoopAndGetResults_--_1_--dtor$0.c)
 *     _CPickerController::CPickerController_::_1_::dtor$16 @ 0x180493283 (_CPickerController--CPickerController_--_1_--dtor$16.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068050 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
