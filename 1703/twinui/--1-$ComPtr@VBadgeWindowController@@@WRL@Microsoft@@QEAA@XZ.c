/*
 * XREFs of ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x180258CF4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterpriseChromeManagerInternal_____ptr64_&___ptr64_IBadgeWindow_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180258B60 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterp.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$1 @ 0x18025AF20 (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025A8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_18025A8D0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>(
        Microsoft::WRL::ComPtr<BadgeWindowController> *this)
{
  BadgeWindowController *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
