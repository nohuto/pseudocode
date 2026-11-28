/*
 * XREFs of ?HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18033CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

char __fastcall CVirtualDesktopContainerElement::HitTest(
        CVirtualDesktopContainerElement *this,
        const Geometry::CPoint *pt)
{
  char v2; // bl
  char v3; // di
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(result.ptr_) = 0;
  if ( this->_rgDesktopElements._celem > 1 )
    goto LABEL_4;
  if ( CMultitaskingViewElementBase::_HitTestChildren(this, &result, pt)->ptr_ )
  {
    v2 = 1;
LABEL_4:
    v3 = 1;
    goto LABEL_5;
  }
  v3 = 0;
  v2 = 1;
LABEL_5:
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  return v3;
}
