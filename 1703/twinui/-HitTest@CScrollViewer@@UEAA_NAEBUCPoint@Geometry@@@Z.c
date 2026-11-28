/*
 * XREFs of ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1803398E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800CD748 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall CScrollViewer::HitTest(CScrollViewer *this, const Geometry::CPoint *pt)
{
  bool v3; // di
  char v4; // bl
  Geometry::CRect *VisibleRect; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v8; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CRect result; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v4 = 0;
  LODWORD(v8.ptr_) = 0;
  VisibleRect = CScrollViewer::_GetVisibleRect(this, &result);
  if ( Geometry::CRect::Contains(VisibleRect, pt) )
  {
    v4 = 1;
    v3 = CMultitaskingViewElementBase::_HitTestChildren(this, &v8, pt)->ptr_ != 0LL;
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8);
  return v3;
}
