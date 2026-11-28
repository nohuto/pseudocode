/*
 * XREFs of ??1?$ComPtr@VCHostedApplicationActivationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180272DE4
 * Callers:
 *     _CHostedApplicationActivationManager::v_WndProc_::_1_::dtor$0 @ 0x1801F3A44 (_CHostedApplicationActivationManager--v_WndProc_--_1_--dtor$0.c)
 *     _CHostedApplicationActivationManager::OnActivationEnd_::_1_::dtor$0 @ 0x1801F3A56 (_CHostedApplicationActivationManager--OnActivationEnd_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIHostedApplicationActivationManager@@U?$InterfaceList@UIHostedApplicationActivationManager2@@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UICoreWindowFactoryPriv@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180009DF0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInspectable@@U-$InterfaceList@VCWRLObjectWithSite@@U-.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHostedApplicationActivationManager>::~ComPtr<CHostedApplicationActivationManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IHostedApplicationActivationManager,Microsoft::WRL::Details::InterfaceList<IHostedApplicationActivationManager2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ICoreWindowFactoryPriv,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release();
  }
  return result;
}
