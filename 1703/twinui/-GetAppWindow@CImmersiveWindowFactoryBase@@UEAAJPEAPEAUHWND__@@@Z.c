/*
 * XREFs of ?GetAppWindow@CImmersiveWindowFactoryBase@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800CDF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::GetAppWindow(CImmersiveWindowFactoryBase *this, HWND__ **phwnd)
{
  *phwnd = *(HWND__ **)&this->_cbAdditionalData;
  return 0LL;
}
