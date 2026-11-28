/*
 * XREFs of ?GetAppID@CAppListTileElement@@UEAAPEBGXZ @ 0x1800B8EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CAppListTileElement::GetAppID(CVirtualDesktopCollection *this)
{
  return this->_rgDesktops._celem;
}
