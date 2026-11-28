/*
 * XREFs of ??4?$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z @ 0x180161698
 * Callers:
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F2274 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

ObservableProperty<HWND__ *> *__fastcall ObservableProperty<HWND__ *>::operator=(
        ObservableProperty<HWND__ *> *this,
        HWND__ **other)
{
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *parray; // rbx
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v4; // rsi

  this->_pProp = *other;
  parray = this->_rgCallbacks._parray;
  v4 = &parray[this->_rgCallbacks._celem];
  while ( parray != v4 )
  {
    parray->ptr_->Run(parray->ptr_);
    ++parray;
  }
  return this;
}
