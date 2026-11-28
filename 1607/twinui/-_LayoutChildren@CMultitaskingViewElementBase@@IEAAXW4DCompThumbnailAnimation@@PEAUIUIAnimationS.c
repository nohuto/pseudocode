/*
 * XREFs of ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A2FE4
 * Callers:
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180011D00 (-SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z.c)
 *     ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180024EA0 (-SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800A1AF0 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1801437C0 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x18042F550 (-ResetRowHeight@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z @ 0x18042F600 (-UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z.c)
 *     ?Show@CVirtualDesktopItemElement@@UEAAXXZ @ 0x180432370 (-Show@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x18043A460 (-FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7040 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::_LayoutChildren(struct tagPOINT *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  struct tagPOINT v7; // rcx
  void (__fastcall *v8)(struct tagPOINT, __int64, _QWORD, __int64); // rax
  void (__fastcall *v9)(CGlyphButtonElement *); // rax

  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&a1[6]) )
  {
    v7 = a1[10];
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(struct tagPOINT, __int64, _QWORD, __int64))(**(_QWORD **)&v7 + 24LL);
      if ( (char *)v8 == (char *)CDCompAbstractThumbnail::SetRect )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))CDCompAbstractThumbnail::SetRect)(v7, v6, a2, a3);
      else
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v8)(v7, v6, a2, a3);
    }
    v9 = *(void (__fastcall **)(CGlyphButtonElement *))(*(_QWORD *)a1 + 520LL);
    if ( v9 == CMultitaskingViewElementBase::v_LayoutChildren )
    {
      CMultitaskingViewElementBase::v_LayoutChildren((CGlyphButtonElement *)a1);
    }
    else if ( (char *)v9 == (char *)CSwitchItemElement::v_LayoutChildren )
    {
      CSwitchItemElement::v_LayoutChildren(a1, a2, a3);
    }
    else
    {
      ((void (__fastcall *)(struct tagPOINT *, _QWORD, __int64))v9)(a1, a2, a3);
    }
    if ( a1[11].x == 1 )
      CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)a1, a1 + 17);
  }
}
