/*
 * XREFs of ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800F51D8
 * Callers:
 *     ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800F4FA0 (--$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800F5340 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800F53B0 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 */

HRESULT __fastcall AltEscHotkeyHandler::RuntimeClassInitialize(
        AltEscHotkeyHandler *this,
        WeakReference::IWeakReference *altTabHost)
{
  HWND__ *v3; // rax
  HWND__ *m_ptr; // rcx
  BOOL v5; // eax
  const char *v6; // r9
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->m_altTabHost, altTabHost);
  v3 = (HWND__ *)SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, &this->CImpWorkerWndProc);
  this->_hwnd = v3;
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_hwnd,
    v3);
  m_ptr = this->m_hwnd.m_ptr;
  if ( m_ptr )
  {
    v5 = RegisterHotKey(m_ptr, 60, 1u, 0x1Bu);
    v7 = 61;
    if ( v5 )
    {
      if ( RegisterHotKey(this->m_hwnd.m_ptr, 61, 5u, 0x1Bu) )
        return 0;
      v7 = 62;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
             v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Cu,
      "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
      -2147024882);
    return -2147024882;
  }
}
