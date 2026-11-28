/*
 * XREFs of ??4?$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z @ 0x18018AA70
 * Callers:
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F2D4 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
