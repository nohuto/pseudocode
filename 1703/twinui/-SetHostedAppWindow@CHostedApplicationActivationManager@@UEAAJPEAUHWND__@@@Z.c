/*
 * XREFs of ?SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedApplicationActivationManager::SetHostedAppWindow(
        CHostedApplicationActivationManager *this,
        HWND__ *hwnd)
{
  return CHostedApplicationActivationManager::SetAppWindow(
           (CHostedApplicationActivationManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IHostedApplicationActivationManager,Microsoft::WRL::Details::InterfaceList<IHostedApplicationActivationManager2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ICoreWindowFactoryPriv,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>,
           (int)hwnd);
}
