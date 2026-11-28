/*
 * XREFs of ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x1801C68B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBackstackApp::ClearTimestamp(CBackstackApp *this)
{
  this->_ft.dwLowDateTime = 0;
  this->_ft.dwHighDateTime = 0;
  BackstackHelpers::SetBackstackTimestampForApp(this->_spApp.ptr_, &this->_ft);
}
