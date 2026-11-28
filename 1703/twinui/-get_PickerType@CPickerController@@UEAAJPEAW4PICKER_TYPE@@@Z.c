/*
 * XREFs of ?get_PickerType@CPickerController@@UEAAJPEAW4PICKER_TYPE@@@Z @ 0x1800CE830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::get_PickerType(CPickerController *this, PICKER_TYPE *pType)
{
  __int64 result; // rax

  result = 0LL;
  *pType = *(PICKER_TYPE *)this->_pickerStatePersistence._spszSettingsIdentifier._psz;
  return result;
}
