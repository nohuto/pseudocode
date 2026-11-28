/*
 * XREFs of ??0CAppLayoutItemEnum@@QEAA@PEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804E36A0
 * Callers:
 *     ??$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutItemEnum@@@12@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804E3610 (--$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppLayoutItemEnum::CAppLayoutItemEnum(
        CAppLayoutItemEnum *this,
        IAppLayout *pLayout,
        IAppLayoutItem *pItemStart,
        ABSOLUTE_DIRECTION direction,
        APP_LAYOUT_ENUM_FLAGS flags)
{
  unsigned int *p_cEnum; // rbx

  this->refcount_ = 1;
  this->__vftable = (CAppLayoutItemEnum_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppLayoutItemEnum,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CAppLayoutItemEnum_vtbl *)CAppLayoutItemEnum::`vftable';
  this->_spLayout.ptr_ = pLayout;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spLayout);
  p_cEnum = &this->_cEnum;
  this->_cEnum = 0;
  this->_direction = direction;
  this->_flags = flags;
  if ( pItemStart )
  {
    pLayout->FindLayoutItem(pLayout, pItemStart, &this->_cEnum);
  }
  else if ( direction == AD_LEFT )
  {
    *p_cEnum = ((__int64 (__fastcall *)(IAppLayout *))this->_spLayout.ptr_->GetItemCount)(this->_spLayout.ptr_) - 1;
  }
  if ( (this->_flags & 1) != 0 )
  {
    if ( direction == AD_LEFT )
      --*p_cEnum;
    else
      ++*p_cEnum;
  }
}
