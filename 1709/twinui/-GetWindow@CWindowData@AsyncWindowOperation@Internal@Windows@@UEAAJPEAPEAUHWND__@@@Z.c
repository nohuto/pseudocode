/*
 * XREFs of ?GetWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801A7150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::GetWindow(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        HWND__ **phwnd)
{
  *phwnd = this->_hwndOwner;
  return !IsWindow(this->_hwndOwner) ? 0x80070578 : 0;
}
