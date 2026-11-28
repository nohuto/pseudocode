/*
 * XREFs of ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432B34
 * Callers:
 *     _lambda_f38b9ba344fe97130720604e3ba8f28c_::operator() @ 0x180431E88 (_lambda_f38b9ba344fe97130720604e3ba8f28c_--operator().c)
 *     ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180432050 (-DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180432090 (-DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x1804322F0 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18043270C (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432A44 (-_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x180433100 (-v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433140 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804331B0 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180433310 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopItemElement::_RenderOverlayVisual(CVirtualDesktopItemElement *this)
{
  __int64 v2; // rcx
  CVirtualDesktopItemElement *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 111);
  if ( v2 )
  {
    v3 = this;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), CVirtualDesktopItemElement **))(*(_QWORD *)v2 + 80LL))(
      v2,
      LambdaCustomPaintProc<_lambda_8c085a4a379696bcbdbbb269cd946207_,ID2D1DeviceContext *>,
      &v3);
  }
}
