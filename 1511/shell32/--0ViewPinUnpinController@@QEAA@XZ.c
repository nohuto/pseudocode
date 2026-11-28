/*
 * XREFs of ??0ViewPinUnpinController@@QEAA@XZ @ 0x1805B7114
 * Callers:
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805B686C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactor.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

ViewPinUnpinController *__fastcall ViewPinUnpinController::ViewPinUnpinController(ViewPinUnpinController *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  ViewPinUnpinController *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IViewPinUnpinController,IViewPunUnpinControllerPolicyConfig,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IViewPinUnpinController'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IViewPinUnpinController,IViewPunUnpinControllerPolicyConfig,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewPunUnpinControllerPolicyConfig,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &ViewPinUnpinController::`vftable'{for `IViewPinUnpinController'};
  *((_QWORD *)this + 1) = &ViewPinUnpinController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewPunUnpinControllerPolicyConfig,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  return result;
}
