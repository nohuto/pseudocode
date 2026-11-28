/*
 * XREFs of ??0CAppListExtensionItem@@QEAA@XZ @ 0x1804BA5F8
 * Callers:
 *     ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1804BB2E0 (-CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppLis.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

void __fastcall CAppListExtensionItem::CAppListExtensionItem(CAppListExtensionItem *this)
{
  int v2; // edx

  this->refcount_ = 1;
  this->__vftable = (CAppListExtensionItem_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppListItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CAppListExtensionItem_vtbl *)CAppListExtensionItem::`vftable';
  this->_speli.ptr_ = 0LL;
  this->_spsi.ptr_ = 0LL;
  this->_spps.ptr_ = 0LL;
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&this->_rgSortKey, 0LL);
  this->_cbSortKey &= v2;
}
