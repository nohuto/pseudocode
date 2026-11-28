/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning_::_1_::dtor$2 @ 0x1801D24CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning_::_1_::dtor_2(
        __int64 a1,
        BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 25);
}
