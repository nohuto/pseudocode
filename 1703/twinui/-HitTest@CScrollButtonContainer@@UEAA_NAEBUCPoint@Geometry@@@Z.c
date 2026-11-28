/*
 * XREFs of ?HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180339080
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

bool __fastcall CScrollButtonContainer::HitTest(CScrollButtonContainer *this, const Geometry::CPoint *pt)
{
  bool v2; // bl
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+40h] [rbp+18h] BYREF

  v2 = CMultitaskingViewElementBase::_HitTestChildren(this, &result, pt)->ptr_ != 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  return v2;
}
