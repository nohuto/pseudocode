/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180022F9C
 * Callers:
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180022FD8 (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180433790 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180433800 (-SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ @ 0x180433860 (-v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804338C0 (-v_OnDragOver@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaski.c)
 *     ?v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180433A30 (-v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonEleme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(CVirtualDesktopNewElement *this)
{
  __int64 v2; // rcx
  CVirtualDesktopNewElement *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 95);
  if ( v2 )
  {
    v3 = this;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(struct ID2D1DeviceContext *), CVirtualDesktopNewElement **))(*(_QWORD *)v2 + 80LL))(
      v2,
      LambdaCustomPaintProc<_lambda_776b7efa5511668a6cdd802d2d824fc3_,ID2D1DeviceContext *>,
      &v3);
  }
}
