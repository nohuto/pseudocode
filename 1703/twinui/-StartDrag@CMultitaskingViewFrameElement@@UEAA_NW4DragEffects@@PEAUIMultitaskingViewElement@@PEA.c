/*
 * XREFs of ?StartDrag@CMultitaskingViewFrameElement@@UEAA_NW4DragEffects@@PEAUIMultitaskingViewElement@@PEAUIUnknown@@@Z @ 0x18032C590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@AEBUDragMetrics@@W4DragEffects@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A778 (-ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1.c)
 */

char __fastcall CMultitaskingViewFrameElement::StartDrag(
        CMultitaskingViewFrameElement *this,
        DragEffects dragEffects,
        IMultitaskingViewElement *pSourceElement,
        IUnknown *pSourceData)
{
  const DragMetrics *dragMetrics; // rsi
  void **thumbnailFactory; // rdi
  __int64 v10; // rcx
  HRESULT Instance; // eax
  const _GUID *v13; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( HIDWORD(this[-1]._metrics.dragMetrics.externalDragMargin.bottomRatio) != 1 )
    return 0;
  dragMetrics = (const DragMetrics *)&this->_isFocused;
  if ( !this->_isFocused )
    return 0;
  thumbnailFactory = (void **)&this->_metrics.contentDimmingMetrics.topAlpha.highContrastOpacity;
  v10 = *(_QWORD *)&this->_metrics.contentDimmingMetrics.topAlpha.highContrastOpacity;
  if ( v10 )
  {
    *thumbnailFactory = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Instance = ElementDragData_CreateInstance(
               (ISwitchThumbnailFactory *)this->_spInputEaterElement.ptr_,
               (CMultitaskingViewFrameElement *)((char *)this - 224),
               pSourceElement,
               pSourceData,
               dragMetrics,
               dragEffects,
               v13,
               thumbnailFactory);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x25Du, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", Instance);
    return 0;
  }
  return 1;
}
