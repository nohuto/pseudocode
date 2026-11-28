/*
 * XREFs of ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1800D613C
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x1800D5F00 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D6010 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x1800D60C4 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D65A0 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800EA3A0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::_LayoutWithoutScrollButtons(CScrollViewerHost *this)
{
  IMultitaskingViewElement *ptr; // rcx
  const Geometry::CRect *IdealChildLocation; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spScrollViewer; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect result; // [rsp+28h] [rbp-20h] BYREF

  ptr = this->_spScrollButtonContainer.ptr_;
  if ( ptr )
    ptr->Hide(ptr);
  spScrollViewer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
    &this->_spScrollViewer,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spScrollViewer);
  IdealChildLocation = CScrollViewerHost::_GetIdealChildLocation(this, &result);
  if ( (void (__fastcall *)(CMultitaskingViewElementBase *, const Geometry::CRect *))spScrollViewer.ptr_->SetPosition == CMultitaskingViewElementBase::SetPosition )
    CMultitaskingViewElementBase::SetPosition((CMultitaskingViewElementBase *)spScrollViewer.ptr_, IdealChildLocation);
  else
    spScrollViewer.ptr_->SetPosition(spScrollViewer.ptr_, IdealChildLocation);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spScrollViewer);
}
