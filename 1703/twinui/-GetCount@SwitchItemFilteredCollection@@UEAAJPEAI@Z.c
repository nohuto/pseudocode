/*
 * XREFs of ?GetCount@SwitchItemFilteredCollection@@UEAAJPEAI@Z @ 0x1800CDF30
 * Callers:
 *     ?GetCount@SwitchItemFilteredCollection@@WKA@EAAJPEAI@Z @ 0x180132F40 (-GetCount@SwitchItemFilteredCollection@@WKA@EAAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SwitchItemFilteredCollection::GetCount(EDPPopupCommand *this, unsigned int *puID)
{
  *puID = this->_uCommandId;
  return 0LL;
}
