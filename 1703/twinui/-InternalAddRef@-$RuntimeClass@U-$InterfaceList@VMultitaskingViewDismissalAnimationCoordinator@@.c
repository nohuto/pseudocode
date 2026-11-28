/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801BC144
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801BB6D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Detail_ea_1801BB6D0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180325540 (-AddRef@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewDismissalAnimationCoordina_ea_180325540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(&this->refcount_);
}
