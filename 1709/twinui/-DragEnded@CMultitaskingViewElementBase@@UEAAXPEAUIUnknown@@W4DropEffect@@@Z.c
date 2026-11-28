/*
 * XREFs of ?DragEnded@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1802FB510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::DragEnded(
        CMultitaskingViewElementBase *this,
        IUnknown *pSourceData,
        unsigned int dropEffect)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v6; // rdi

  parray = this->_rgChildElements._parray;
  v6 = &parray[this->_rgChildElements._celem];
  while ( parray != v6 )
  {
    parray->ptr_->DragEnded(parray->ptr_, pSourceData, (DropEffect)dropEffect);
    ++parray;
  }
}
