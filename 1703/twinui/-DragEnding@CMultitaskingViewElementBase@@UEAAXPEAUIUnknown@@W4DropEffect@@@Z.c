/*
 * XREFs of ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1803282E0
 * Callers:
 *     ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180327C50 (-DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragEnding@CMultitaskingViewFrameElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18032BFF0 (-DragEnding@CMultitaskingViewFrameElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18032FEA0 (-DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::DragEnding(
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
    parray->ptr_->DragEnding(parray->ptr_, pSourceData, (DropEffect)dropEffect);
    ++parray;
  }
}
