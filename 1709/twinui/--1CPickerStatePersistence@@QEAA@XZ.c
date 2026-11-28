/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x180368A6C
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$4 @ 0x180368785 (_CPickerController--_CPickerController_--_1_--dtor$4.c)
 *     _CPickerController::CPickerController_::_1_::dtor$4 @ 0x180377131 (_CPickerController--CPickerController_--_1_--dtor$4.c)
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
