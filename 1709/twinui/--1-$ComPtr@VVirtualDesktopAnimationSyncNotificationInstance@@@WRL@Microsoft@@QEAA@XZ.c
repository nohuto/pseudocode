/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAnimationSyncNotificationInstance@@@WRL@Microsoft@@QEAA@XZ @ 0x18044AE64
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAnimationSyncNotificationInstance_IVirtualDesktopAnimationNotificationInstance_IVirtualDesktop_____ptr64_&___ptr64_IVirtualDesktop_____ptr64_&___ptr64_IObjectArray_____ptr64_unsigned_long_&___ptr64__::_1_::dtor$1 @ 0x18044AD57 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAnimationSyncNotification_ea_18044AD57.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 */

void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotificationInstance>::~ComPtr<VirtualDesktopAnimationSyncNotificationInstance>(
        Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotificationInstance> *this)
{
  VirtualDesktopAnimationSyncNotificationInstance *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)ptr);
  }
}
