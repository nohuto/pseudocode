/*
 * XREFs of ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1800EEDD8
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x1800EEAD8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z @ 0x1800EED44 (-_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F03E4 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::_LoadTitle(SwitchItem *this)
{
  IApplicationView *ptr; // rcx
  HRESULT ViewTitle; // eax
  unsigned int v4; // edi
  wchar_t *v5; // rcx
  wchar_t *pszStringData; // rsi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *parray; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v8; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  spszTitle._pszStringData = 0LL;
  spszTitle._cchStringData = -1LL;
  spszTitle._cchStringDataCapacity = -1LL;
  if ( (int)SwitchItem::_LoadTitleFromWinRTFrame(this, &spszTitle._pszStringData) >= 0 )
    goto LABEL_5;
  if ( spszTitle._pszStringData )
  {
    CoTaskMemFree(spszTitle._pszStringData);
    spszTitle._pszStringData = 0LL;
  }
  ptr = this->_spView.ptr_;
  spszTitle._cchStringData = -1LL;
  spszTitle._cchStringDataCapacity = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(ptr, &spszTitle._pszStringData);
  v4 = ViewTitle;
  if ( ViewTitle < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Au,
      "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      ViewTitle);
    pszStringData = spszTitle._pszStringData;
  }
  else
  {
LABEL_5:
    v5 = this->_propTitle._pProp._pszStringData;
    if ( v5 )
    {
      CoTaskMemFree(v5);
      this->_propTitle._pProp._pszStringData = 0LL;
    }
    pszStringData = 0LL;
    this->_propTitle._pProp = spszTitle;
    parray = this->_propTitle._rgCallbacks._parray;
    v8 = &parray[this->_propTitle._rgCallbacks._celem];
    while ( parray != v8 )
    {
      parray->ptr_->Run(parray->ptr_);
      ++parray;
    }
    v4 = 0;
  }
  if ( pszStringData )
    CoTaskMemFree(pszStringData);
  return v4;
}
