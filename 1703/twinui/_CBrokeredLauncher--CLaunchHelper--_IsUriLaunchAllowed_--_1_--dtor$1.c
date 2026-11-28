/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed_::_1_::dtor$1 @ 0x1801D1A87
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed_::_1_::dtor_1(
        __int64 a1,
        BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 9);
}
