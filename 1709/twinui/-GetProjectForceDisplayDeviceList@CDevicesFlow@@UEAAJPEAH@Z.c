/*
 * XREFs of ?GetProjectForceDisplayDeviceList@CDevicesFlow@@UEAAJPEAH@Z @ 0x1800B9870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetProjectForceDisplayDeviceList(CDevicesFlow *this, DEVICESFLOW_FLAGS *pfForce)
{
  *pfForce = this->_dfFlags;
  return 0LL;
}
