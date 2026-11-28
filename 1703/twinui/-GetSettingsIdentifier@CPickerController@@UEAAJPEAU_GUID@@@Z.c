/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x1803A0020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerController::GetSettingsIdentifier(CPickerController *this, _GUID *pSettingsId)
{
  return CPickerStatePersistence::GetUniqueId(
           (CPickerStatePersistence *)&this->_spszPackageFamilyName._cchStringData,
           pSettingsId);
}
