/*
 * XREFs of ?InternalClose@?$HandleT@UChangeNotificationTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180087110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<ChangeNotificationTraits>::InternalClose(__int64 a1)
{
  return FindCloseChangeNotification(*(HANDLE *)(a1 + 8));
}
