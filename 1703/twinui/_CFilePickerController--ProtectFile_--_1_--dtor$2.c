/*
 * XREFs of _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x1803B7816
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::ProtectFile_::_1_::dtor_2(__int64 a1, BehaviorEngineHelper *a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a2 + 11);
}
