/*
 * XREFs of ?MultitaskingViewDragVisual_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@NAEBU_GUID@@PEAPEAX@Z @ 0x18033FAE8
 * Callers:
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033B370 (-StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEBUCSize@Geometry@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewDragVisual@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEBUCSize@Geometry@@AEAN@Z @ 0x18033F804 (--$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMul.c)
 */

__int64 __fastcall MultitaskingViewDragVisual_CreateInstance(
        ISwitchThumbnailFactory *thumbnailFactory,
        IMultitaskingViewElement *rootElement,
        IMultitaskingViewElement *sourceElement,
        const Geometry::CSize *dragOffset,
        long double dragVisualShrinkRatio,
        const _GUID *ppv,
        void **thumbnailFactory_0)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+8h]
  ISwitchThumbnailFactory *arg1; // [rsp+40h] [rbp+10h] BYREF
  IMultitaskingViewElement *arg2; // [rsp+48h] [rbp+18h] BYREF
  IMultitaskingViewElement *arg3; // [rsp+50h] [rbp+20h] BYREF

  arg3 = sourceElement;
  arg2 = rootElement;
  arg1 = thumbnailFactory;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewDragVisual,MultitaskingViewDragVisual,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,Geometry::CSize const &,double &>(
         (MultitaskingViewDragVisual **)&ppv,
         &arg1,
         &arg2,
         &arg3,
         dragOffset,
         &dragVisualShrinkRatio);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (**(__int64 (__fastcall ***)(const _GUID *, GUID *, void **))&ppv->Data1)(
            ppv,
            &GUID_6ef49d09_f270_4bf1_b2cf_2666522db610,
            thumbnailFactory_0);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xADu, "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xACu,
      "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  return v9;
}
