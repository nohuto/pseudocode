/*
 * XREFs of _SetForceDownload_::_1_::dtor$0 @ 0x1801CDAE7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SetForceDownload_::_1_::dtor_0(__int64 a1, BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 12);
}
