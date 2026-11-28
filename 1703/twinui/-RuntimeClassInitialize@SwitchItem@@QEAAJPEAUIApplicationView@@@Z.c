/*
 * XREFs of ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x1800EEAD8
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@@Z @ 0x1800F25B4 (--$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsCortanaAltTabProxyWindowView@SwitchItem@@AEAA_NPEAUIApplicationView@@@Z @ 0x1800EEC58 (-_IsCortanaAltTabProxyWindowView@SwitchItem@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1800EEDD8 (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::RuntimeClassInitialize(SwitchItem *this, IApplicationView *pView)
{
  IApplicationView *ptr; // rcx
  unsigned __int64 *p_ullLastActivation; // r14
  HRESULT v6; // eax
  unsigned int v7; // esi
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *parray; // rsi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v10; // rbp
  HRESULT Title; // eax
  SwitchItem *v12; // rcx
  unsigned int v13; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *v16; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_spView.ptr_ != pView )
  {
    if ( pView )
      pView->AddRef(pView);
    ptr = this->_spView.ptr_;
    this->_spView.ptr_ = pView;
    if ( ptr )
      ptr->Release(ptr);
  }
  p_ullLastActivation = &this->_ullLastActivation;
  v6 = this->_spView.ptr_->GetLastActivationTimestamp(this->_spView.ptr_, &this->_ullLastActivation);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x55u,
      "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      v6);
    return v7;
  }
  else
  {
    v8 = this->_spView.ptr_->GetThumbnailWindow(this->_spView.ptr_, &v16);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x69u, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", v8);
    }
    else
    {
      this->_propWindow._pProp = v16;
      parray = this->_propWindow._rgCallbacks._parray;
      v10 = &parray[this->_propWindow._rgCallbacks._celem];
      while ( parray != v10 )
      {
        parray->ptr_->Run(parray->ptr_);
        ++parray;
      }
    }
    Title = SwitchItem::_LoadTitle(this);
    v13 = Title;
    if ( Title < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x57u,
        "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        Title);
      return v13;
    }
    else
    {
      if ( SwitchItem::_IsCortanaAltTabProxyWindowView(v12, pView) )
        *p_ullLastActivation = -1LL;
      return 0LL;
    }
  }
}
