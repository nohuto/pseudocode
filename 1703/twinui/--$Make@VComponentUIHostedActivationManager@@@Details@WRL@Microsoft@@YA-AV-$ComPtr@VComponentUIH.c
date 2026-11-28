/*
 * XREFs of ??$Make@VComponentUIHostedActivationManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedActivationManager@@@12@XZ @ 0x180389C64
 * Callers:
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x18038AD20 (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ComponentUIHostedActivationManager@@QEAA@XZ @ 0x180389FC0 (--0ComponentUIHostedActivationManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038CEE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_18038CEE0.c)
 */

Microsoft::WRL::ComPtr<ComponentUIHostedActivationManager> *__fastcall Microsoft::WRL::Details::Make<ComponentUIHostedActivationManager>(
        Microsoft::WRL::ComPtr<ComponentUIHostedActivationManager> *result)
{
  ComponentUIHostedActivationManager *v2; // rax
  ComponentUIHostedActivationManager *v3; // rax
  ComponentUIHostedActivationManager *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (ComponentUIHostedActivationManager *)operator new(0x168uLL, &std::nothrow);
  if ( v2 )
  {
    ComponentUIHostedActivationManager::ComponentUIHostedActivationManager(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
