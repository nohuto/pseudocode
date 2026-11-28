/*
 * XREFs of ??1?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180272A70
 * Callers:
 *     _CApplicationManager::GetAllApplicationsByAppIDSafe_::_1_::dtor$0 @ 0x1801EF5C0 (_CApplicationManager--GetAllApplicationsByAppIDSafe_--_1_--dtor$0.c)
 *     _CImmersiveWindowManager::Set_::_1_::dtor$2 @ 0x1801FB605 (_CImmersiveWindowManager--Set_--_1_--dtor$2.c)
 *     _CFallbackWindow::_GetVisibleApp_::_1_::dtor$1 @ 0x180294AC0 (_CFallbackWindow--_GetVisibleApp_--_1_--dtor$1.c)
 *     _CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps_::_1_::dtor$2 @ 0x1802959CC (_CImmersiveWindowManager--_ScheduleInteractiveNotificationForApps_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::~ComPtr<IImmersiveApplicationArray>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(a1);
}
