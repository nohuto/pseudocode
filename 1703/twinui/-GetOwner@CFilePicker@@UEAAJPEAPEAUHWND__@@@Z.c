/*
 * XREFs of ?GetOwner@CFilePicker@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800CE320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetOwner(CFilePicker *this, HWND__ **phwnd)
{
  *phwnd = (HWND__ *)this->_callerInformation.pszProcessImageName;
  return 0LL;
}
