/*
 * XREFs of _lambda_fa5142ccb799970ec720806df1d63dfe_::operator() @ 0x18046FC68
 * Callers:
 *     _lambda_fa5142ccb799970ec720806df1d63dfe_::_lambda_invoker_cdecl_ @ 0x18046ED80 (_lambda_fa5142ccb799970ec720806df1d63dfe_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     _lambda_65407e895ccb6cddf875494692f3df19_::operator() @ 0x18046FA1C (_lambda_65407e895ccb6cddf875494692f3df19_--operator().c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180472320 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_180472320.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fa5142ccb799970ec720806df1d63dfe_::operator()(__int64 a1, __int64 a2)
{
  wil::details::runtime_init_wrapper *v3; // rcx
  int v4; // ebx
  int v5; // eax
  _QWORD *v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = a1;
  v9 = *(_QWORD *)(a2 + 8);
  v10 = &v9;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v7, &v10);
  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    v5 = lambda_65407e895ccb6cddf875494692f3df19_::operator()((__int64)v3, a2);
    v4 = v5;
    if ( v5 < 0 )
      RoOriginateError((unsigned int)v5, 0LL);
  }
  RoUninitialize(v3);
  *(_DWORD *)(v9 + 200) = v4;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(*v7);
  return 0LL;
}
