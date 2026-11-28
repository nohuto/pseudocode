/*
 * XREFs of ?GetDevicesFlowFlags@CDevicesFlow@@UEAAJPEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1800B89A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetDevicesFlowFlags(CDevicesFlow *this, DEVICESFLOW_FLAGS *pflags)
{
  *pflags = *(DEVICESFLOW_FLAGS *)this->_guidID.Data4;
  return 0LL;
}
