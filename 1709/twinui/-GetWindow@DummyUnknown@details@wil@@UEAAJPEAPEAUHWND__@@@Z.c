/*
 * XREFs of ?GetWindow@DummyUnknown@details@wil@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800B8700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::DummyUnknown::GetWindow(CImmersiveWindowFactoryBase *this, HWND__ **phwnd)
{
  *phwnd = *(HWND__ **)&this->_cbAdditionalData;
  return 0LL;
}
