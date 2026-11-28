/*
 * XREFs of ??1CPickerSQM@@QEAA@XZ @ 0x18039E590
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$8 @ 0x18039E343 (_CPickerController--_CPickerController_--_1_--dtor$8.c)
 *     _CPickerController::CPickerController_::_1_::dtor$8 @ 0x1803AC8B3 (_CPickerController--CPickerController_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerSQM::~CPickerSQM(CPickerSQM *this)
{
  CoTaskMemFree(this->_spszFirstHostedAppUserModelId._psz);
  CoTaskMemFree(this->_spszFirstHostedAppPackageFullName._psz);
  CoTaskMemFree(this->_spszDesiredFieldSecondary._psz);
  CoTaskMemFree(this->_spszDesiredFieldPrimary._psz);
  CoTaskMemFree(this->_spszAppUserModelId._psz);
  CoTaskMemFree(this->_spszSQMPackageName._psz);
}
