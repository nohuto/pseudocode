/*
 * XREFs of ??$Make@VComponentUIHostedActivationManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedActivationManager@@@12@XZ @ 0x18046F0AC
 * Callers:
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x18047025C (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ComponentUIHostedActivationManager@@QEAA@XZ @ 0x18046F424 (--0ComponentUIHostedActivationManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180472320 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_180472320.c)
 */

ComponentUIHostedActivationManager **__fastcall Microsoft::WRL::Details::Make<ComponentUIHostedActivationManager>(
        ComponentUIHostedActivationManager **a1)
{
  ComponentUIHostedActivationManager *v2; // rax
  ComponentUIHostedActivationManager *v3; // rdi

  *a1 = 0LL;
  v2 = (ComponentUIHostedActivationManager *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ComponentUIHostedActivationManager::ComponentUIHostedActivationManager(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
