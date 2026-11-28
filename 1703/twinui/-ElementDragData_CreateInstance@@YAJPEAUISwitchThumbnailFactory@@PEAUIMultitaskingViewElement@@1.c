/*
 * XREFs of ?ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@AEBUDragMetrics@@W4DragEffects@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A778
 * Callers:
 *     ?StartDrag@CMultitaskingViewFrameElement@@UEAA_NW4DragEffects@@PEAUIMultitaskingViewElement@@PEAUIUnknown@@@Z @ 0x18032C590 (-StartDrag@CMultitaskingViewFrameElement@@UEAA_NW4DragEffects@@PEAUIMultitaskingViewElement@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEAPEAUIUnknown@@AEBUDragMetrics@@AEAW4DragEffects@@@Details@WRL@Microsoft@@YAJPEAPEAVElementDragData@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEAPEAUIUnknown@@AEBUDragMetrics@@AEAW4DragEffects@@@Z @ 0x180339FC8 (--$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingVi.c)
 */

__int64 __fastcall ElementDragData_CreateInstance(
        ISwitchThumbnailFactory *thumbnailFactory,
        IMultitaskingViewElement *rootElement,
        IMultitaskingViewElement *sourceElement,
        IUnknown *sourceData,
        const DragMetrics *dragMetrics,
        DragEffects dragEffects,
        const _GUID *ppv,
        void **dragData)
{
  void **v8; // rdi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  ISwitchThumbnailFactory *arg1; // [rsp+60h] [rbp+20h] BYREF
  IMultitaskingViewElement *arg2; // [rsp+68h] [rbp+28h] BYREF
  IMultitaskingViewElement *arg3; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = sourceData;
  arg3 = sourceElement;
  arg2 = rootElement;
  arg1 = thumbnailFactory;
  v8 = dragData;
  dragData = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragData);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<ElementDragData,ElementDragData,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IUnknown * &,DragMetrics const &,enum DragEffects &>(
         (ElementDragData **)&dragData,
         &arg1,
         &arg2,
         &arg3,
         &arg4,
         dragMetrics,
         &dragEffects);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*dragData)(
            dragData,
            &GUID_7fb67ec0_e6fb_4025_9c71_de328be7017b,
            v8);
    v10 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1F7u, "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F6u,
      "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragData);
  return v10;
}
