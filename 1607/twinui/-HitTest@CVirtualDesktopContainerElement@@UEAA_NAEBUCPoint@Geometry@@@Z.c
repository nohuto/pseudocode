/*
 * XREFs of ?HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18043A720
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

char __fastcall CVirtualDesktopContainerElement::HitTest(CVirtualDesktopContainerElement *this, struct tagPOINT *a2)
{
  char v2; // bl
  char v3; // di
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v5) = 0;
  v3 = 0;
  if ( *((_QWORD *)this + 99) > 1uLL || (v3 = 1, *CMultitaskingViewElementBase::_HitTestChildren(this, &v5, a2)) )
    v2 = 1;
  if ( (v3 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5);
  return v2;
}
