/*
 * XREFs of ?GetPickerSortProperty@CPickerController@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1800CE8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetPickerSortProperty(CPickerController *this, _tagpropertykey *pkey)
{
  *pkey = *(_tagpropertykey *)&this->_szCurrentFilterExt[15];
  return 0LL;
}
