/*
 * XREFs of ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180023B90
 * Callers:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800239B4 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

bool __fastcall CScrollViewer::HitTest(CScrollViewer *this, struct tagPOINT *a2)
{
  bool v3; // bl
  char v4; // di
  Geometry::CRect *VisibleRect; // rax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  LODWORD(v8) = 0;
  v4 = 0;
  VisibleRect = (Geometry::CRect *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v9);
  if ( Geometry::CRect::Contains(VisibleRect, a2) )
  {
    v4 = 1;
    v3 = *CMultitaskingViewElementBase::_HitTestChildren(this, &v8, a2) != 0LL;
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8);
  return v3;
}
