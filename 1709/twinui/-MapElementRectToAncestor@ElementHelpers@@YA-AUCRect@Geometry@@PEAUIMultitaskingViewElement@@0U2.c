/*
 * XREFs of ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1803007AC
 * Callers:
 *     ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x1803006BC (-GetScreenLocation@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180307868 (-GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUt.c)
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x18030E3FC (-GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D67D4 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall ElementHelpers::MapElementRectToAncestor(
        Geometry::CRect *result,
        IMultitaskingViewElement *pElement,
        IMultitaskingViewElement *pAncestor,
        Geometry::CRect *rect)
{
  IMultitaskingViewElement *ptr; // rbx
  ElementMapping *v8; // rax
  __m128i v9; // xmm0
  int cx; // ecx
  int v11; // edx
  int v12; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v13; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spParent; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v16; // [rsp+28h] [rbp-28h] BYREF
  ElementMapping v17; // [rsp+30h] [rbp-20h] BYREF
  Geometry::CRect v18; // [rsp+38h] [rbp-18h]

  spParent.ptr_ = pElement;
  ptr = pElement;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spParent);
  while ( ptr && !ElementHelpers::IsSameElement(ptr, pAncestor) )
  {
    v8 = ptr->GetCoordinateMapping(ptr, &v17);
    v18 = *rect;
    v9 = (__m128i)v18;
    cx = v8->m_ParentToChildOffset.cx;
    v11 = -v8->m_ParentToChildOffset.cy;
    v18.bottom -= v8->m_ParentToChildOffset.cy;
    v12 = -cx;
    v18.right += v12;
    v18.top += v11;
    v18.left = v12 + _mm_cvtsi128_si32(v9);
    *rect = v18;
    v13 = ptr->GetParent(ptr, &v16);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spParent, v13);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v16);
    ptr = spParent.ptr_;
  }
  *result = *rect;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spParent);
  return result;
}
