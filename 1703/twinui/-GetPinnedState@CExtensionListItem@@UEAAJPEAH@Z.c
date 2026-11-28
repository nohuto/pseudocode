/*
 * XREFs of ?GetPinnedState@CExtensionListItem@@UEAAJPEAH@Z @ 0x1804BC080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListItem::GetPinnedState(CExtensionListItem *this, unsigned int *pfPinned)
{
  *pfPinned = this->_extState.dwState & 1;
  return 0LL;
}
