/*
 * XREFs of _SetForceDownload_::_1_::dtor$0 @ 0x1802D48DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SetForceDownload_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)(a2 + 96));
}
