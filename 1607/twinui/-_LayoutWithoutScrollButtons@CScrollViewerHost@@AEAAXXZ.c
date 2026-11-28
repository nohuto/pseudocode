/*
 * XREFs of ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180140F50
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x180140B50 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x180140DE0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800126D0 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800A1750 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x180140D60 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::_LayoutWithoutScrollButtons(CScrollViewerHost *this)
{
  CMultitaskingViewElementBase *v2; // rcx
  void (*v3)(void); // rax
  const struct Geometry::CRect *IdealChildLocation; // rax
  CMultitaskingViewElementBase *v5; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF

  v2 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 56);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 144LL);
    if ( (char *)v3 == (char *)CMultitaskingViewElementBase::Hide )
      CMultitaskingViewElementBase::Hide(v2);
    else
      v3();
  }
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5);
  (***((void (__fastcall ****)(_QWORD, GUID *, CMultitaskingViewElementBase **))this + 55))(
    *((_QWORD *)this + 55),
    &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
    &v5);
  IdealChildLocation = (const struct Geometry::CRect *)CScrollViewerHost::_GetIdealChildLocation(this, v6);
  if ( *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v5 + 104LL) == CMultitaskingViewElementBase::SetPosition )
    CMultitaskingViewElementBase::SetPosition((struct tagPOINT *)v5, IdealChildLocation);
  else
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, const struct Geometry::CRect *))(*(_QWORD *)v5 + 104LL))(
      v5,
      IdealChildLocation);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5);
}
