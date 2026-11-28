/*
 * XREFs of ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x180445060
 * Callers:
 *     ??_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z @ 0x180445090 (--_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 */

void __fastcall CImmersiveSplashScreenCF::~CImmersiveSplashScreenCF(CImmersiveSplashScreenCF *this)
{
  this->Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,0,0>::IClassFactory::IUnknown::__vftable = (CImmersiveSplashScreenCF_vtbl *)CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
  this->Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveShellComponent::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>'};
  DllRelease();
  this->refcount_ = -1073741823;
}
