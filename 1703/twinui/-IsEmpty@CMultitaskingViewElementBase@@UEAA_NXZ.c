/*
 * XREFs of ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800E9E70
 * Callers:
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x1800D6060 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D8D80 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800E9DD0 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800E9E70 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 * Callees:
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x1800D6060 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800E9E70 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::IsEmpty(CMultitaskingViewElementBase *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rdi
  CScrollViewerHost *ptr; // rcx
  __int64 (*IsEmpty)(void); // rax
  char v7; // al

  if ( !this->v_IsContainer(this) )
    return 0;
  parray = this->_rgChildElements._parray;
  v4 = &parray[this->_rgChildElements._celem];
  while ( parray != v4 )
  {
    ptr = (CScrollViewerHost *)parray->ptr_;
    IsEmpty = (__int64 (*)(void))parray->ptr_->IsEmpty;
    if ( (char *)IsEmpty == (char *)CMultitaskingViewElementBase::IsEmpty )
    {
      v7 = CMultitaskingViewElementBase::IsEmpty(ptr);
    }
    else if ( (char *)IsEmpty == (char *)CScrollViewerHost::IsEmpty )
    {
      v7 = CScrollViewerHost::IsEmpty(ptr);
    }
    else
    {
      v7 = IsEmpty();
    }
    if ( !v7 )
      return 0;
    ++parray;
  }
  return 1;
}
