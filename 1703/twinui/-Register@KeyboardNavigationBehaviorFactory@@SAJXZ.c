/*
 * XREFs of ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803F54EC
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803F6160 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18040C9A0 (-_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElemen.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VKeyboardNavigationBehaviorFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ @ 0x1803F31E4 (--$Make@VKeyboardNavigationBehaviorFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VKeyboardNavig.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1803F4DD4 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::Register()
{
  IDuiBehaviorFactory *m_pde; // rbx
  int v1; // edi
  BehaviorEngineHelper engine; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory>((Microsoft::WRL::ComPtr<KeyboardNavigationBehaviorFactory> *)&engine);
  m_pde = (IDuiBehaviorFactory *)engine.m_pde;
  if ( engine.m_pde )
  {
    engine.m_pde = 0LL;
    v1 = BehaviorEngineHelper::EnsureObject(&engine);
    if ( v1 >= 0 )
      v1 = engine.m_pde->RegisterBehaviorFactory(engine.m_pde, L"KeyboardNavigation", m_pde);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&engine);
  }
  else
  {
    v1 = -2147467259;
  }
  if ( m_pde )
    m_pde->Release(m_pde);
  return (unsigned int)v1;
}
