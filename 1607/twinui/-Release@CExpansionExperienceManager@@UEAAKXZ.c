/*
 * XREFs of ?Release@CExpansionExperienceManager@@UEAAKXZ @ 0x1800DCF00
 * Callers:
 *     ?OnMessage@?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_K_J@Z @ 0x180108DA0 (-OnMessage@-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801134E0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Release@CExpansionExperienceManager@@WBA@EAAKXZ @ 0x1801D9340 (-Release@CExpansionExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x1801E2C80 (-Release@CHostedFlyoutHandler@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CExpansionExperienceManager::Release(CExpansionExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
