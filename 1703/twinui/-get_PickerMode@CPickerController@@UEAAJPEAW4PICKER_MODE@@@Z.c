/*
 * XREFs of ?get_PickerMode@CPickerController@@UEAAJPEAW4PICKER_MODE@@@Z @ 0x1800CE850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::get_PickerMode(CPickerController *this, PICKER_MODE *pMode)
{
  __int64 result; // rax

  result = 0LL;
  *pMode = *((PICKER_MODE *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 1);
  return result;
}
