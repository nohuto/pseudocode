/*
 * XREFs of ??0BadgeWindowController@@QEAA@XZ @ 0x18023BA14
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x18023B8F4 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindowController::BadgeWindowController(BadgeWindowController *this, __int64 a2, bool a3)
{
  signed __int32 v4; // eax

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::IBadgeWindowController::IUnknown::__vftable = (BadgeWindowController_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::`vftable'{for `IBadgeWindowController'};
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>::IBadgeWindowInteractionHandler::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::IBadgeWindowController::IUnknown::__vftable = (BadgeWindowController_vtbl *)BadgeWindowController::`vftable'{for `IBadgeWindowController'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>::IBadgeWindowInteractionHandler::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>_vtbl *)BadgeWindowController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>'};
  this->m_badgeWindow.ptr_ = 0LL;
  this->m_targetView.ptr_ = 0LL;
  this->m_chromeManagerInternal.ptr_ = 0LL;
  this->m_inMoveSizeLoop = 0;
  this->m_positionCache.ptr_ = 0LL;
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  this->m_currentTimerId = 0;
  this->m_taskContext = v4 + 1;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->m_dragActivity,
    "EnterpriseChromeEDPGlyphDrag",
    a3);
  this->m_dragActivity.__vftable = (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  this->m_accessibleObject.ptr_ = 0LL;
}
