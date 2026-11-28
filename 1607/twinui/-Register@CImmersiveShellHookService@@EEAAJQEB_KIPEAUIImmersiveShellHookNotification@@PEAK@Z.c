/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0
 * Callers:
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18006FF00 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180075460 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800942E0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FD800 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x18010AAE0 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18010F698 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180121780 (-SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180136E80 (-SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x180137750 (-SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x180106928 (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     s_CalculateNotifyMask @ 0x18017B408 (s_CalculateNotifyMask.c)
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x180185028 (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18019770C (-InternalRelease@-$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18027C778 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *a2,
        unsigned int a3,
        struct IImmersiveShellHookNotification *a4,
        unsigned int *a5)
{
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  const struct _GUID *v11; // r8
  int v12; // ebx
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 42) || IsAgile((struct IUnknown *)a4) )
  {
    v9 = s_CalculateNotifyMask(a2, a3);
    v14 = 0LL;
    v10 = v9;
    Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal>::InternalRelease(&v14);
    v12 = CShellHookNotificationHolder::CreateInstance(v10, a4, v11, &v14);
    if ( v12 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
      v12 = CEventSource<IImmersiveSessionIdleNotification>::Advise((__int64)this + 128, (__int64)v14, a5);
      if ( v12 >= 0 )
        *((_QWORD *)this + 23) |= v10;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal>::InternalRelease(&v14);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v12;
}
