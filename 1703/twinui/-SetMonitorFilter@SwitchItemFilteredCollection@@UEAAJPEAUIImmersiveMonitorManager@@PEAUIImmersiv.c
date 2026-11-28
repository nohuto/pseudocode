/*
 * XREFs of ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z @ 0x180320010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800EE12C (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::SetMonitorFilter(
        SwitchItemFilteredCollection *this,
        ITabletModeViewManager *pMonitorManager,
        IImmersiveMonitor *pMonitorFilter)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<IObservableItem> **p_parrayT; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !pMonitorManager && !this->_rgItems._parrayT )
  {
    v5 = -2147024809;
    v6 = 253;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v5);
    return (unsigned int)v5;
  }
  p_parrayT = &this->_rgItems._parrayT;
  if ( !*p_parrayT )
    Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
      (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)p_parrayT,
      pMonitorManager);
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_rgItems._celemCapacity,
    pMonitorFilter);
  v5 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((SwitchItemFilteredCollection *)((char *)this - 160));
  if ( v5 < 0 )
  {
    v6 = 263;
    goto LABEL_8;
  }
  return (unsigned int)v5;
}
