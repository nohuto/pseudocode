/*
 * XREFs of _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x18049E0BE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::ProtectFile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)(a2 + 88));
}
