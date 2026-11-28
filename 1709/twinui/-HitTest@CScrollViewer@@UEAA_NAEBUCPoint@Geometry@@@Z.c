/*
 * XREFs of ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18030D0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015EE08 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1802FC170 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 */

bool __fastcall CScrollViewer::HitTest(CScrollViewer *this, const Geometry::CPoint *pt)
{
  bool v3; // bl
  char v4; // di
  Geometry::CRect *VisibleRect; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v8; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CRect result; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  LODWORD(v8.ptr_) = 0;
  v4 = 0;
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
