/*
 * XREFs of ?GetWindow@DummyUnknown@details@wil@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800CDE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::DummyUnknown::GetWindow(wil::details::DummyUnknown *this, HWND__ **phwnd)
{
  *phwnd = *(HWND__ **)this->m_clsid.Data4;
  return 0LL;
}
