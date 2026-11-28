/*
 * XREFs of ?Destroy@BadgeWindow@@UEAAXXZ @ 0x1802572A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall BadgeWindow::Destroy(BadgeWindow *this)
{
  HWND__ *hwnd; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_interactionHandler);
  hwnd = this->_hwnd;
  if ( hwnd )
  {
    DestroyWindow(hwnd);
    this->_hwnd = 0LL;
  }
}
