/*
 * XREFs of ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F4D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlow::CreateUIPageForConfiguration(CDevicesFlow *this, DEVICESFLOW_FLAGS flags)
{
  LOBYTE(this->_spszApplicationId._cchStringData) = 0;
  return CDevicesFlow::_CreateAndInitializeUIPage((CDevicesFlow *)((char *)this - 24), flags);
}
