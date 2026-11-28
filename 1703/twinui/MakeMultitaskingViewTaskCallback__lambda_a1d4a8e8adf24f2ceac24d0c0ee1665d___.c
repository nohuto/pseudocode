/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___ @ 0x18031427C
 * Callers:
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x180314C44 (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___::CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___ @ 0x180314314 (CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___--CMultitaskingViewTask.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_(
        IMultitaskingViewTaskCallback **ppCallback,
        const MultitaskingViewGestureHandler::ProcessGestureInput::__l38::<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> *lambda)
{
  unsigned int v2; // ebx
  const MultitaskingViewGestureHandler::ProcessGestureInput::__l38::<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> *v4; // rax
  IMultitaskingViewTaskCallback *v5; // rax
  IMultitaskingViewTaskCallback *v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppCallback = 0LL;
  v4 = (const MultitaskingViewGestureHandler::ProcessGestureInput::__l38::<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> *)operator new(0x50uLL, &std::nothrow);
  if ( v4
    && (CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___::CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___(v4),
        v5) )
  {
    v6 = v5 + 3;
    spCallback.ptr_ = v6;
  }
  else
  {
    v6 = 0LL;
    spCallback.ptr_ = 0LL;
  }
  if ( v6 )
  {
    spCallback.ptr_ = 0LL;
    *ppCallback = v6;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x39u,
      "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  return v2;
}
