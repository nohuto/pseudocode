/*
 * XREFs of _lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_ @ 0x1801060B4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180106180 (--_E-$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 *     _s_SendEventsToListeners_::_1_::dtor$3 @ 0x1801F78B4 (_s_SendEventsToListeners_--_1_--dtor$3.c)
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041E730 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 *     _CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor$2 @ 0x18041E823 (_CImmersiveMonitorNotificationServiceProxy--DisplaySettingsChange_--_1_--dtor$2.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18041E850 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$2 @ 0x18041E930 (_CImmersiveMonitorNotificationServiceProxy--MonitorAdded_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
