/*
 * XREFs of ?GetHandle@CAppInstanceView@@UEAAJPEAPEAX@Z @ 0x18037FE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetHandle(CAppInstanceView *this, CAppInstanceView::PickerItemSelected **phEvent)
{
  __int64 result; // rax

  result = 0LL;
  *phEvent = this->_itemIdsSelected._parrayT;
  if ( (((unsigned __int64)&this->_itemIdsSelected._parrayT->itemId._pszStringData + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return 2147549183LL;
  return result;
}
