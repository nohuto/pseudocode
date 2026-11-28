/*
 * XREFs of ??0CAppListExtensionItem@@QEAA@XZ @ 0x1804840B0
 * Callers:
 *     ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180484D04 (-CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppLis.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18015F480 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

void __fastcall CAppListExtensionItem::CAppListExtensionItem(CAppListExtensionItem *this)
{
  int v2; // edx

  this->refcount_ = 1;
  this->__vftable = (CAppListExtensionItem_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppListItem>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CAppListExtensionItem_vtbl *)CAppListExtensionItem::`vftable';
  this->_speli.ptr_ = 0LL;
  this->_spsi.ptr_ = 0LL;
  this->_spps.ptr_ = 0LL;
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&this->_rgSortKey, 0LL);
  this->_cbSortKey &= v2;
}
