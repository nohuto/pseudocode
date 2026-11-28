/*
 * XREFs of ?HitTest@CScrollButtonContainer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1802FE230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1802FC170 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 */

bool __fastcall CScrollButtonContainer::HitTest(CScrollButtonContainer *this, const Geometry::CPoint *pt)
{
  bool v2; // bl
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+40h] [rbp+18h] BYREF

  v2 = CMultitaskingViewElementBase::_HitTestChildren(this, &result, pt)->ptr_ != 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  return v2;
}
