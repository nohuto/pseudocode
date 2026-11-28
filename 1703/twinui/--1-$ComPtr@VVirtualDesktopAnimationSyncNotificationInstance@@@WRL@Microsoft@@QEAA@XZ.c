/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAnimationSyncNotificationInstance@@@WRL@Microsoft@@QEAA@XZ @ 0x18048451C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAnimationSyncNotificationInstance_IVirtualDesktopAnimationNotificationInstance_IVirtualDesktop_____ptr64_&___ptr64_IVirtualDesktop_____ptr64_&___ptr64_IObjectArray_____ptr64_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x18048446F (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAnimationSyncNotificationInstance_IVir.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 */

void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotificationInstance>::~ComPtr<VirtualDesktopAnimationSyncNotificationInstance>(
        Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotificationInstance> *this)
{
  VirtualDesktopAnimationSyncNotificationInstance *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
}
