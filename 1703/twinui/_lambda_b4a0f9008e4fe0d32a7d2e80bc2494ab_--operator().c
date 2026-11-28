/*
 * XREFs of _lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_::operator() @ 0x18038A66C
 * Callers:
 *     _lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_::_lambda_invoker_cdecl_ @ 0x1803899A0 (_lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     _lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator() @ 0x18038A5B8 (_lambda_31f8acb65e5fd04f2419dd70fb8ff495_--operator().c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038CEE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_18038CEE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_::operator()(
        ComponentUIHostedActivationManager *pv,
        __int64 a2)
{
  ComponentUIActivationParameters *v3; // rcx
  HRESULT v4; // ebx
  int v5; // eax
  wil::details::ScopeExitFn<<lambda_4c864fe0d35540c533ef39684d5ea540> > ensureReleaseThisReference; // [rsp+28h] [rbp-20h] BYREF
  ComponentUIHostedActivationManager *pThis; // [rsp+50h] [rbp+8h] BYREF
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> v9; // [rsp+58h] [rbp+10h] BYREF

  pThis = pv;
  pThis = *(ComponentUIHostedActivationManager **)(a2 + 8);
  v9.hState = (void **)&pThis;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&ensureReleaseThisReference,
    &v9);
  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    v5 = lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator()(v3, a2);
    v4 = v5;
    if ( v5 < 0 )
      RoOriginateError((unsigned int)v5, 0LL);
  }
  RoUninitialize(v3);
  pThis->m_queuedActivationResult = v4;
  if ( ensureReleaseThisReference.m_shouldRun )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(*ensureReleaseThisReference.m_exitFunctor.pThis);
  return 0LL;
}
