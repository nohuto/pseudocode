/*
 * XREFs of _lambda_497cdd3be1990e13318bbe793e150545_::__lambda_497cdd3be1990e13318bbe793e150545_ @ 0x180294D30
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_497cdd3be1990e13318bbe793e150545_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180295230 (--_E-$CTaskWrapper@V_lambda_497cdd3be1990e13318bbe793e150545_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ScheduleInteractiveNotificationForApps@CImmersiveWindowManager@@AEAAXPEAUIImmersiveApplicationArray@@W4WINDOW_PRESENTED_OVERRIDE@@@Z @ 0x180295874 (-_ScheduleInteractiveNotificationForApps@CImmersiveWindowManager@@AEAAXPEAUIImmersiveApplication.c)
 *     _CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps_::_1_::dtor$3 @ 0x1802959D8 (_CImmersiveWindowManager--_ScheduleInteractiveNotificationForApps_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_497cdd3be1990e13318bbe793e150545_::__lambda_497cdd3be1990e13318bbe793e150545_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
  return Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease((__int64 *)a1);
}
