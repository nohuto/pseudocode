/*
 * XREFs of ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800E9F00
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800DB730 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800E9F00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800E9F00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
