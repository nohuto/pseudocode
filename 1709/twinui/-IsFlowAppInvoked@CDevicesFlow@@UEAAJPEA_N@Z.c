/*
 * XREFs of ?IsFlowAppInvoked@CDevicesFlow@@UEAAJPEA_N@Z @ 0x1800B9860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::IsFlowAppInvoked(CDevicesFlow *this, bool *pfAppInvoked)
{
  *pfAppInvoked = this->_spszApplicationId._cchStringData;
  return 0LL;
}
