/*
 * XREFs of ?HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1803104F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1802FC170 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 */

char __fastcall CVirtualDesktopContainerElement::HitTest(
        CVirtualDesktopContainerElement *this,
        const Geometry::CPoint *pt)
{
  char v2; // bl
  char v3; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(result.ptr_) = 0;
  v3 = 0;
  if ( this->_rgDesktopElements._celem > 1
    || (v4 = CMultitaskingViewElementBase::_HitTestChildren(this, &result, pt), v3 = 1, v4->ptr_) )
  {
    v2 = 1;
  }
  if ( (v3 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  return v2;
}
