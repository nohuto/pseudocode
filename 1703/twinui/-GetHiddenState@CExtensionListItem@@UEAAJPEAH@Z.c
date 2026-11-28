/*
 * XREFs of ?GetHiddenState@CExtensionListItem@@UEAAJPEAH@Z @ 0x1804BC070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListItem::GetHiddenState(CExtensionListItem *this, unsigned int *pfHidden)
{
  *pfHidden = (this->_extState.dwState >> 1) & 1;
  return 0LL;
}
