/*
 * XREFs of ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x1803DD838
 * Callers:
 *     ??_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z @ 0x1803D8DB0 (--_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1804645DC (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSharableItemSelectorFlyout::~CSharableItemSelectorFlyout(CSharableItemSelectorFlyout *this)
{
  DirectUI::Element *pe; // rcx
  ISharableItemSelectorFlyoutCallback *ptr; // rcx
  IShellTaskScheduler *v4; // rcx

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISharableItemSelectorFlyout>::ISharableItemSelectorFlyout::IUnknown::__vftable = (CSharableItemSelectorFlyout_vtbl *)CSharableItemSelectorFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CSharableItemSelectorFlyout::`vftable'{for `CSafeElementListenerCB'};
  pe = this->_speContent._pe;
  if ( pe )
    DirectUI::Element::Destroy(pe, 0);
  this->_speContent.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((CSafeElementListenerPtr<DirectUI::TouchSlider> *)&this->_speContent);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFlyout);
  ptr = this->_spCallback.ptr_;
  if ( ptr )
  {
    this->_spCallback.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v4 = this->_spScheduler.ptr_;
  if ( v4 )
  {
    this->_spScheduler.ptr_ = 0LL;
    v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSharingPlatform);
  this->refcount_ = -1073741823;
}
