/*
 * XREFs of ?GetSortKeyAndDirection@CPickerController@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x1800CE8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSortKeyAndDirection(CPickerController *this, SORTCOLUMN *pSortKeyAndDirection)
{
  __int64 result; // rax

  result = 0LL;
  *pSortKeyAndDirection = *(SORTCOLUMN *)&this->_fIHMIsDisplayed;
  return result;
}
