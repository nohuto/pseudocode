/*
 * XREFs of ??0CExtensionListContextMenu@@QEAA@XZ @ 0x180183BEC
 * Callers:
 *     ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18018394C (--$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180184354 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExtensionListContextMenu::CExtensionListContextMenu(CExtensionListContextMenu *this)
{
  this->refcount_ = 1;
  this->__vftable = (CExtensionListContextMenu_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListContextMenu>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->InvokedVerb = EV_NONE;
  this->__vftable = (CExtensionListContextMenu_vtbl *)CExtensionListContextMenu::`vftable';
}
