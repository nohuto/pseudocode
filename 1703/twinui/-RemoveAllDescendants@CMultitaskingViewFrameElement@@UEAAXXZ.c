/*
 * XREFs of ?RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D8DD0
 * Callers:
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x1800D6B50 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800EA7A0 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::RemoveAllDescendants(CMultitaskingViewFrameElement *this)
{
  IMultitaskingViewDragData *ptr; // rcx

  CMultitaskingViewElementBase::RemoveAllDescendants(this);
  if ( this->_spDragData.ptr_ )
  {
    ptr = this->_spDragData.ptr_;
    if ( ptr )
    {
      this->_spDragData.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
}
