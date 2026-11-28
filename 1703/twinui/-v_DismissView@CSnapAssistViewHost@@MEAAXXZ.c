/*
 * XREFs of ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x18031DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5820 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistViewHost::v_DismissView(CSnapAssistViewHost *this)
{
  Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection> *p_spFilteredItems; // rdi
  ISwitchItemFilteredCollection *ptr; // rcx
  IMultitaskingViewController *v4; // rcx
  IMultitaskingViewFrame *v5; // rcx

  p_spFilteredItems = &this->_spFilteredItems;
  ptr = this->_spFilteredItems.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spFilteredItems);
  }
  v4 = this->_spController.ptr_;
  if ( v4 )
  {
    v4->Destroy(v4);
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(&this->_spController);
  }
  v5 = this->_spMTVFrame.ptr_;
  if ( v5 )
  {
    v5->DestroyFrame(v5);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&this->_spMTVFrame);
  }
  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_1((__int64)&this->_virtualDesktopEvents);
}
