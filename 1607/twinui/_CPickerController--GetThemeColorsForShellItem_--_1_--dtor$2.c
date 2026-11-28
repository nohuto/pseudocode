/*
 * XREFs of _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x180485EBD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetThemeColorsForShellItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)(a2 + 128));
}
