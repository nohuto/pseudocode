/*
 * XREFs of ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC
 * Callers:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803283E0 (-DragOver@CMultitaskingViewElementBase@@UEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskin.c)
 *     ?GetElementFromPoint@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1803286F0 (-GetElementFromPoint@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@W.c)
 *     ?HitTest@CVirtualDesktopBarElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18032E280 (-HitTest@CVirtualDesktopBarElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180339080 (-HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1803398E0 (-HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18033CAB0 (-HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CMultitaskingViewElementBase::_HitTestChildren(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        const Geometry::CPoint *pt)
{
  ElementMapping *v6; // rax
  Geometry::CPoint v7; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  unsigned __int64 celem; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v10; // rsi
  Geometry::CPoint ptChild; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+38h] [rbp+10h] BYREF

  result->ptr_ = 0LL;
  if ( this->_rgChildElements._celem )
  {
    v6 = this->GetCoordinateMapping(this, &v13);
    v7 = *pt;
    parray = this->_rgChildElements._parray;
    ptChild = v7;
    v7.x = v6->m_ParentToChildOffset.cy;
    ptChild.x += v6->m_ParentToChildOffset.cx;
    celem = this->_rgChildElements._celem;
    ptChild.y += v7.x;
    v10 = &parray[celem];
    while ( parray != v10 )
    {
      if ( parray->ptr_->IsVisible(parray->ptr_) && parray->ptr_->HitTest(parray->ptr_, &ptChild) )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(result, parray);
        return result;
      }
      ++parray;
    }
  }
  return result;
}
