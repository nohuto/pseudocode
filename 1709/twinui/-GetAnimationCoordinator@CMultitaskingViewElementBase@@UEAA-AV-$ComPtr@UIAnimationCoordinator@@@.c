/*
 * XREFs of ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800C0C00
 * Callers:
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800C0C00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2D50 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800C0C00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CMultitaskingViewElementBase::GetAnimationCoordinator(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  IAnimationCoordinator *ptr; // rax
  CMultitaskingViewElementBase *v4; // rcx
  void (*GetAnimationCoordinator)(void); // rax

  ptr = this->_spAnimationCoordinator.ptr_;
  if ( ptr )
  {
    result->ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  }
  else
  {
    v4 = (CMultitaskingViewElementBase *)this->_spParentElement.ptr_;
    if ( v4 )
    {
      GetAnimationCoordinator = (void (*)(void))v4->GetAnimationCoordinator;
      if ( (char *)GetAnimationCoordinator == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
        CMultitaskingViewElementBase::GetAnimationCoordinator(
          v4,
          (Microsoft::WRL::ComPtr<IAnimationCoordinator> *)result);
      else
        GetAnimationCoordinator();
    }
    else
    {
      result->ptr_ = (IAppLayoutItem *)&CMultitaskingViewElementBase::s_nullAnimationCoordinator;
      ((void (*)(void))CMultitaskingViewElementBase::s_nullAnimationCoordinator.AddRef)();
    }
  }
  return result;
}
