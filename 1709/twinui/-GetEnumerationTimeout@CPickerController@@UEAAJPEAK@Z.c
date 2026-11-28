/*
 * XREFs of ?GetEnumerationTimeout@CPickerController@@UEAAJPEAK@Z @ 0x180369E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetEnumerationTimeout(CPickerController *this, unsigned int *pdwTimeout)
{
  __int64 result; // rax

  result = 0LL;
  *pdwTimeout = LOBYTE(this->_pickerStatePersistence._spszFallbackRegKeyLocation._psz) != 0 ? -1 : 1000;
  return result;
}
