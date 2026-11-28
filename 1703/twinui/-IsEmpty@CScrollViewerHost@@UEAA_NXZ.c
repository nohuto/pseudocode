/*
 * XREFs of ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x1800D6060
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800E9DD0 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800E9E70 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D65A0 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800E9E70 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CScrollViewerHost::IsEmpty(CScrollViewerHost *this)
{
  __int64 (*IsEmpty)(void); // rax
  char v2; // al
  char v3; // bl
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spScrollViewer; // [rsp+30h] [rbp+8h] BYREF

  spScrollViewer.ptr_ = 0LL;
  if ( Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
         &this->_spScrollViewer,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spScrollViewer) < 0 )
  {
    v3 = 1;
  }
  else
  {
    IsEmpty = (__int64 (*)(void))spScrollViewer.ptr_->IsEmpty;
    if ( (char *)IsEmpty == (char *)CMultitaskingViewElementBase::IsEmpty )
      v2 = CMultitaskingViewElementBase::IsEmpty((CMultitaskingViewElementBase *)spScrollViewer.ptr_);
    else
      v2 = IsEmpty();
    v3 = v2;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spScrollViewer);
  return v3;
}
