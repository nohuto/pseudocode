/*
 * XREFs of ?GetElementFromPoint@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1803286F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9BAC (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CMultitaskingViewElementBase::GetElementFromPoint(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        const Geometry::CPoint *pt)
{
  IMultitaskingViewElement *ptr; // rbx
  ElementMapping *v7; // rax
  int cy; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v9; // rax
  Geometry::CPoint ptChild; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChild; // [rsp+58h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v13; // [rsp+68h] [rbp+48h] BYREF

  result->ptr_ = 0LL;
  if ( this->HitTest(this, pt) )
  {
    CMultitaskingViewElementBase::_HitTestChildren(this, &spChild, pt);
    ptr = spChild.ptr_;
    if ( spChild.ptr_ )
    {
      v7 = this->GetCoordinateMapping(this, &v13);
      ptChild = *pt;
      cy = v7->m_ParentToChildOffset.cy;
      ptChild.x += v7->m_ParentToChildOffset.cx;
      ptChild.y += cy;
      v9 = ptr->GetElementFromPoint(ptr, &v13, &ptChild);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(result, v9);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v13);
    }
    if ( !result->ptr_ )
    {
      ptChild = (Geometry::CPoint)this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ptChild);
      ptChild = (Geometry::CPoint)result->ptr_;
      result->ptr_ = this;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&ptChild);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChild);
  }
  return result;
}
