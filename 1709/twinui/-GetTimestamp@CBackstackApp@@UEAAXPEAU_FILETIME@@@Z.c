/*
 * XREFs of ?GetTimestamp@CBackstackApp@@UEAAXPEAU_FILETIME@@@Z @ 0x1800B9BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBackstackApp::GetTimestamp(CBackstackApp *this, _FILETIME *pft)
{
  *pft = this->_ft;
}
