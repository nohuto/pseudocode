/*
 * XREFs of ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x180141E40
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800A1750 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013CDDC (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180143B80 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::v_LayoutChildren(CScrollViewer *this)
{
  int v1; // eax
  __int64 v2; // r10
  int v4; // ecx
  __int64 (__fastcall *v5)(__int64, int *, int, __int64); // rax
  int v6; // ecx
  int v7; // eax
  void (__fastcall *v8)(struct tagPOINT *, const struct Geometry::CRect *); // rax
  CMultitaskingViewElementBase *v9; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+44h] [rbp-Ch]

  v1 = *((_DWORD *)this + 12);
  v2 = *((_QWORD *)this + 10);
  v4 = *((_DWORD *)this + 13);
  v10 = v1;
  v11 = v4;
  v12 = v1 + 1;
  v13 = v4 + 1;
  v5 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v2 + 24LL);
  if ( v5 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v2, &v10, 0, 0LL);
  else
    v5(v2, &v10, 0, 0LL);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>((_QWORD *)this + 30, (__int64)&v9);
  v6 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v7 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v10 = 0;
  v11 = 0;
  v12 = v6;
  v13 = v7;
  v8 = *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v9 + 104LL);
  if ( (char *)v8 == (char *)CSwitchItemGrid::SetPosition )
  {
    CSwitchItemGrid::SetPosition(v9, (const struct Geometry::CRect *)&v10);
  }
  else if ( v8 == CMultitaskingViewElementBase::SetPosition )
  {
    CMultitaskingViewElementBase::SetPosition((struct tagPOINT *)v9, (const struct Geometry::CRect *)&v10);
  }
  else
  {
    v8((struct tagPOINT *)v9, (const struct Geometry::CRect *)&v10);
  }
  CScrollViewer::_UpdateViewport(this);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v9);
}
