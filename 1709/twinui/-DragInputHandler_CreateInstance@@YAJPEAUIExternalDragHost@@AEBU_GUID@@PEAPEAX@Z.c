/*
 * XREFs of ?DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B07C
 * Callers:
 *     ?_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1802FCF5C (-_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJPEAPEAVDragInputHandler@@AEAPEAUIExternalDragHost@@@Z @ 0x18030AF2C (--$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?InternalRelease@?$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18030B168 (-InternalRelease@-$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall DragInputHandler_CreateInstance(
        IExternalDragHost *dragHost,
        const _GUID *handler,
        DragInputHandler **a3)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  const _GUID *v6; // rcx
  DragInputHandler *v7; // rcx
  DragInputHandler *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IExternalDragHost *v11; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<DragInputHandler> inputHandler; // [rsp+38h] [rbp+10h] BYREF

  v11 = dragHost;
  *a3 = 0LL;
  inputHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<DragInputHandler>::InternalRelease(&inputHandler);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<DragInputHandler,DragInputHandler,IExternalDragHost * &>(
         &inputHandler.ptr_,
         &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_3421cff7_d49b_4e87_a0e9_1f7077d9ce1b, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = inputHandler.ptr_;
      *a3 = inputHandler.ptr_;
      ptr->AddRef(ptr);
      v5 = 0;
    }
    else if ( InlineIsEqualGUID(v6, v6) )
    {
      v7 = inputHandler.ptr_;
      v5 = 0;
      *a3 = inputHandler.ptr_;
      v7->AddRef(v7);
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8Du,
        "shell\\twinui\\multitaskingview\\lib\\draginputhandler.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Cu,
      "shell\\twinui\\multitaskingview\\lib\\draginputhandler.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<DragInputHandler>::InternalRelease(&inputHandler);
  return (unsigned int)v5;
}
