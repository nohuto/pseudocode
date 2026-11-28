/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x18039E5DC
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$4 @ 0x18039E2F7 (_CPickerController--_CPickerController_--_1_--dtor$4.c)
 *     _CPickerController::CPickerController_::_1_::dtor$4 @ 0x1803AC867 (_CPickerController--CPickerController_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerStatePersistence::~CPickerStatePersistence(CPickerStatePersistence *this)
{
  CoTaskMemFree(this->_spszFallbackRegKeyLocation._psz);
  CoTaskMemFree(this->_spszSettingsIdentifier._psz);
  CoTaskMemFree(this->_spszAppId._psz);
  CoTaskMemFree(this->_spszPackageFamilyName._psz);
}
