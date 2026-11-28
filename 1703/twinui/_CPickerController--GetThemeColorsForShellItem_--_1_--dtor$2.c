/*
 * XREFs of _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x1803A0239
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::GetThemeColorsForShellItem_::_1_::dtor_2(__int64 a1, BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 16);
}
