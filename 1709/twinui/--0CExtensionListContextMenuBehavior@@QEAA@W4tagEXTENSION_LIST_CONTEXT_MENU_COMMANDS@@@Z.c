/*
 * XREFs of ??0CExtensionListContextMenuBehavior@@QEAA@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180183C38
 * Callers:
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1803D837C (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExtensionListContextMenuBehavior::CExtensionListContextMenuBehavior(
        CExtensionListContextMenuBehavior *this,
        tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS commands)
{
  this->refcount_ = 1;
  this->__vftable = (CExtensionListContextMenuBehavior_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_peAttached = 0LL;
  this->__vftable = (CExtensionListContextMenuBehavior_vtbl *)CExtensionListContextMenuBehavior::`vftable';
  *(_WORD *)&this->_fEnabled = 1;
  this->_commands = commands;
}
