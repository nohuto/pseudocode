/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x1803322A0
 * Callers:
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180331DD0 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180331E30 (-SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180331E54 (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ @ 0x180332460 (-v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803324C0 (-v_OnDragOver@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaski.c)
 *     ?v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180332620 (-v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonEleme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(CVirtualDesktopNewElement *this)
{
  IDCompThumbnail *ptr; // rcx
  CVirtualDesktopNewElement *v3; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_background.ptr_;
  if ( ptr )
  {
    v3 = this;
    ptr->CustomPaint(
      ptr,
      (void (__fastcall *)(ID2D1DeviceContext *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_776b7efa5511668a6cdd802d2d824fc3_,ID2D1DeviceContext *>,
      (__int64)&v3);
  }
}
