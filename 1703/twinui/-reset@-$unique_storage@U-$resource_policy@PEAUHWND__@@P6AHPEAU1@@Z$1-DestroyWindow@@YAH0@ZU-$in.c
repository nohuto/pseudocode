/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800F5340
 * Callers:
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800F51D8 (-RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z.c)
 *     ?CreateOOBEAltTabProxyWindow@OOBEExperienceManager@@QEAAXPEAUHWND__@@@Z @ 0x18036A744 (-CreateOOBEAltTabProxyWindow@OOBEExperienceManager@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18036B350 (-_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__cdecl*)(HWND__ *),&DestroyWindow,wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t> > *this,
        HWND__ *ptr)
{
  HWND__ *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    DestroyWindow(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
