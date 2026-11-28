/*
 * XREFs of ?GetAppID@CAppListTileElement@@UEAAPEBGXZ @ 0x1800CE620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CAppListTileElement::GetAppID(CVirtualDesktopCollection *this)
{
  return this->_rgDesktops._celem;
}
