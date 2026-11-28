/*
 * XREFs of ?GetPickerSortProperty@CPickerController@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1800B92E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetPickerSortProperty(CPickerController *this, _tagpropertykey *pkey)
{
  *pkey = *(_tagpropertykey *)&this->_szCurrentFilterExt[11];
  return 0LL;
}
