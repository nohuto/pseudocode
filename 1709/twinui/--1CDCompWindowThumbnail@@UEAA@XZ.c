/*
 * XREFs of ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1800E34D8
 * Callers:
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800E3260 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x1800C9730 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompWindowThumbnail::~CDCompWindowThumbnail(CDCompWindowThumbnail *this)
{
  void *hThumb; // rdx
  ISwitchThumbnailDeviceManager *ptr; // rcx
  void (*AddThumbnailToUnregister)(void); // rax
  IDCompositionVisual2 *v5; // rcx

  hThumb = this->_hThumb;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail>::CDCompAbstractThumbnail::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompWindowThumbnail_vtbl *)CDCompWindowThumbnail::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail>::CDCompAbstractThumbnail::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>_vtbl *)CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail>::CDCompAbstractThumbnail::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>_vtbl *)CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( hThumb )
  {
    ptr = this->_spDeviceManager.ptr_;
    AddThumbnailToUnregister = (void (*)(void))ptr->AddThumbnailToUnregister;
    if ( (char *)AddThumbnailToUnregister == (char *)CSwitchThumbnailDeviceManager::AddThumbnailToUnregister )
      CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(
        (CSwitchThumbnailDeviceManager *)ptr,
        hThumb,
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)CSwitchThumbnailDeviceManager::AddThumbnailToUnregister);
    else
      AddThumbnailToUnregister();
    this->_hThumb = 0LL;
  }
  v5 = this->_spChildVisual.ptr_;
  if ( v5 )
  {
    this->_spChildVisual.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
