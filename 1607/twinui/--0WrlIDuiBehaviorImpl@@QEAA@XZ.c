/*
 * XREFs of ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x18028A32C
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803E7B1C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803F5E30 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1803F7840 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIDirectManipula.c)
 *     ??0CMouseGestureProvider@@QEAA@XZ @ 0x1803FA900 (--0CMouseGestureProvider@@QEAA@XZ.c)
 *     ??$Make@VGroupNavigationBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1804DB3C0 (--$Make@VGroupNavigationBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VGroupNavigationBehavior.c)
 *     ??$Make@VOneShotStopBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x1804DB4B4 (--$Make@VOneShotStopBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotStopBehavior@@@12@XZ.c)
 *     ??$Make@VTabJumpBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTabJumpBehavior@@@12@XZ @ 0x1804DB51C (--$Make@VTabJumpBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTabJumpBehavior@@@12@XZ.c)
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1804F6B24 (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

WrlIDuiBehaviorImpl *__fastcall WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(WrlIDuiBehaviorImpl *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  return this;
}
