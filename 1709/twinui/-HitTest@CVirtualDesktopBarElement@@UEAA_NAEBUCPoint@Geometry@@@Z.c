/*
 * XREFs of ?HitTest@CVirtualDesktopBarElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1803019B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1802FC170 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 */

char __fastcall CVirtualDesktopBarElement::HitTest(CVirtualDesktopBarElement *this, const Geometry::CPoint *pt)
{
  char v2; // bl
  char v4; // di
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(result.ptr_) = 0;
  v4 = 0;
  if ( Geometry::CRect::Contains(&this->_rcElementPosition, pt) )
  {
    if ( !this->_spDesktopContainerElement.ptr_->GetSingleDesktopMode(this->_spDesktopContainerElement.ptr_)->_pProp
      || (v4 = 1, CMultitaskingViewElementBase::_HitTestChildren(this, &result, pt)->ptr_) )
    {
      v2 = 1;
    }
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  return v2;
}
