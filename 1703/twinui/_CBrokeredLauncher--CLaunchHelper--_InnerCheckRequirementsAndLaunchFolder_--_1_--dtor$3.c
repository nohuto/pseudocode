/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$3 @ 0x1801D0F6A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor_3(
        __int64 a1,
        BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 13);
}
