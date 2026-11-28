/*
 * XREFs of ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A20FC
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x18006A5C0 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18014E700 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A1BEC (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x18034D20C (-_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x180422DCC (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x180422FEC (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 *     ??_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z @ 0x180424100 (--_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z.c)
 *     ??1TabletModePositioner@@UEAA@XZ @ 0x180525688 (--1TabletModePositioner@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180527A30 (-UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??_ETabletModeViewManager@@UEAAPEAXI@Z @ 0x1805287D8 (--_ETabletModeViewManager@@UEAAPEAXI@Z.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180529098 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScreenManager,Microsoft::WRL::Details::InterfaceList<IAppViewCloseOverrideBehavior,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScreenManager,Microsoft::WRL::Details::InterfaceList<IAppViewCloseOverrideBehavior,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScreenManager,Microsoft::WRL::Details::InterfaceList<IAppViewCloseOverrideBehavior,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
