/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile_::_1_::dtor$2 @ 0x1802D62EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)(a2 + 56));
}
