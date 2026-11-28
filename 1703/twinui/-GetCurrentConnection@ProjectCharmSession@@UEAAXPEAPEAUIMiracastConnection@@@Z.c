/*
 * XREFs of ?GetCurrentConnection@ProjectCharmSession@@UEAAXPEAPEAUIMiracastConnection@@@Z @ 0x180402590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ProjectCharmSession::GetCurrentConnection(
        ProjectCharmSession *this,
        IMiracastConnection **ppConnection)
{
  this->_spDevicesCharmProjectionManager.ptr_->GetCurrentMiracastConnection(
    this->_spDevicesCharmProjectionManager.ptr_,
    ppConnection);
}
