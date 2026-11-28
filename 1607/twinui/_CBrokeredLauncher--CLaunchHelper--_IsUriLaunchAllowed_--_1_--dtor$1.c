/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed_::_1_::dtor$1 @ 0x1802D8629
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)(a2 + 72));
}
