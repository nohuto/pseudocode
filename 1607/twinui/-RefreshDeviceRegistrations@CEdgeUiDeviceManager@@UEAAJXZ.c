/*
 * XREFs of ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x1800CCF70
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180075D6C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiDeviceManager::RefreshDeviceRegistrations(CEdgeUiDeviceManager *this)
{
  return CEdgeUiDeviceManager::_RegisterAllDevices((CEdgeUiDeviceManager *)((char *)this - 72));
}
