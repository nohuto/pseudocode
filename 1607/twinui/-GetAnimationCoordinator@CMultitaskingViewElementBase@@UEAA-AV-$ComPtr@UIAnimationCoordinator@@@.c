/*
 * XREFs of ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0
 * Callers:
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800126D0 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1800228E8 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A0040 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void ****__fastcall CMultitaskingViewElementBase::GetAnimationCoordinator(__int64 a1, void ****a2)
{
  void ***v4; // rcx
  __int64 v5; // rcx
  void (*v6)(void); // rax
  void **v8; // rax

  v4 = *(void ****)(a1 + 192);
  if ( v4 )
  {
    *a2 = v4;
    v8 = *v4;
    goto LABEL_7;
  }
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v5 )
  {
    *a2 = CMultitaskingViewElementBase::s_nullAnimationCoordinator;
    v8 = CMultitaskingViewElementBase::s_nullAnimationCoordinator[0];
LABEL_7:
    ((void (*)(void))v8[1])();
    return a2;
  }
  v6 = *(void (**)(void))(*(_QWORD *)v5 + 384LL);
  if ( (char *)v6 == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
    CMultitaskingViewElementBase::GetAnimationCoordinator(v5, a2);
  else
    v6();
  return a2;
}
