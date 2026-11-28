/*
 * XREFs of ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800BD9A8
 * Callers:
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800BC318 (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802F2480 (-CurrentVirtualDesktopChanged@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x180310694 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 *     ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x180310930 (-ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableIt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

ObservableProperty<bool> *__fastcall ObservableProperty<bool>::operator=(ObservableProperty<bool> *this, bool *other)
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
