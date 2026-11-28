/*
 * XREFs of ??0BadgeWindowController@@QEAA@XZ @ 0x180355360
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x180355190 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138B00 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180138B00.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

BadgeWindowController *__fastcall BadgeWindowController::BadgeWindowController(BadgeWindowController *this)
{
  signed __int32 v2; // eax
  BadgeWindowController *result; // rax

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IBadgeWindowController'};
  *((_DWORD *)this + 5) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &BadgeWindowController::`vftable'{for `IBadgeWindowController'};
  *((_QWORD *)this + 1) = &BadgeWindowController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0LL;
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 16) = v2 + 1;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this + 72,
    (__int64)"EnterpriseChromeEDPGlyphDrag");
  *((_QWORD *)this + 9) = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  result = this;
  *((_QWORD *)this + 48) = 0LL;
  return result;
}
