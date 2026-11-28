/*
 * XREFs of ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800EDF90
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800D4C38 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180075E8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800EE12C (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register @ 0x1800F2BAC (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotifi.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::SetVirtualDesktopFilter(
        SwitchItemFilteredCollection *this,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        IAppLayoutItem *pVirtualDesktopFilter)
{
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v7; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !pVirtualDesktopNotifications )
  {
    if ( !*(_BYTE *)&this->_eventListeners._lock.0 )
    {
      v7 = -2147024809;
      v9 = 269;
      goto LABEL_12;
    }
LABEL_5:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktop> *)&this->_eventListeners,
      pVirtualDesktopFilter);
    v7 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((SwitchItemFilteredCollection *)((char *)this - 160));
    if ( v7 >= 0 )
      return (unsigned int)v7;
    v9 = 280;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v7);
    return (unsigned int)v7;
  }
  if ( this->_eventListeners._lock.0 )
    goto LABEL_5;
  v5 = EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register((IVirtualDesktopNotificationService *)&this->_beginEndEventListeners._rgspCallbacks._parrayT);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_BYTE *)&this->_eventListeners._lock.0 = 1;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x112u,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    v5);
  return v6;
}
