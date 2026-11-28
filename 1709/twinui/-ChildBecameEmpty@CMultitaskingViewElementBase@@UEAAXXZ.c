/*
 * XREFs of ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800C0880
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800C0880 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800C2120 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800C07F0 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x1800D7050 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::ChildBecameEmpty(CMultitaskingViewElementBase *this)
{
  CMultitaskingViewElementBase *v1; // rbx
  bool (__fastcall *IsEmpty)(IMultitaskingViewElement *); // rax
  char v3; // al
  void (*ChildBecameEmpty)(void); // rax

  while ( 1 )
  {
    v1 = this;
    if ( !this->_spParentElement.ptr_ )
      break;
    IsEmpty = this->IsEmpty;
    if ( (char *)IsEmpty == (char *)CMultitaskingViewElementBase::IsEmpty )
      v3 = CMultitaskingViewElementBase::IsEmpty(this);
    else
      v3 = (char *)IsEmpty == (char *)CScrollViewerHost::IsEmpty
         ? CScrollViewerHost::IsEmpty((CScrollViewerHost *)this)
         : IsEmpty(this);
    if ( !v3 )
      break;
    this = (CMultitaskingViewElementBase *)v1->_spParentElement.ptr_;
    ChildBecameEmpty = (void (*)(void))this->ChildBecameEmpty;
    if ( (char *)ChildBecameEmpty != (char *)CMultitaskingViewElementBase::ChildBecameEmpty )
    {
      if ( (char *)ChildBecameEmpty == (char *)CMultitaskingViewFrameElement::ChildBecameEmpty )
        CMultitaskingViewFrameElement::ChildBecameEmpty((CMultitaskingViewFrameElement *)this);
      else
        ChildBecameEmpty();
      return;
    }
  }
}
