/*
 * XREFs of ?DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z @ 0x180328560
 * Callers:
 *     ?DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180327CD0 (-DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x18032FEE0 (-DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::DragStarted(CMultitaskingViewElementBase *this, IUnknown *pSourceData)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rdi

  parray = this->_rgChildElements._parray;
  v4 = &parray[this->_rgChildElements._celem];
  while ( parray != v4 )
  {
    parray->ptr_->DragStarted(parray->ptr_, pSourceData);
    ++parray;
  }
}
