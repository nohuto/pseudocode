/*
 * XREFs of ?SourceType@CPickerController@@UEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1800CE8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::SourceType(CPickerController *this, SOURCE_TYPE *pSourceType)
{
  __int64 result; // rax

  result = 0LL;
  *pSourceType = *((SOURCE_TYPE *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 46);
  return result;
}
