/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile_::_1_::dtor$2 @ 0x1801CF607
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile_::_1_::dtor_2(
        __int64 a1,
        BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 7);
}
