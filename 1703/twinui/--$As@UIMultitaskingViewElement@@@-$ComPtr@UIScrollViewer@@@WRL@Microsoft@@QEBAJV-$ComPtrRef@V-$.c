/*
 * XREFs of ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D65A0
 * Callers:
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x1800D6060 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1800D613C (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x1800D61D0 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18032B5B8 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
        Microsoft::WRL::ComPtr<IScrollViewer> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> > p)
{
  IMultitaskingViewElement *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(IScrollViewer *, GUID *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           p.ptr_);
}
