/*
 * XREFs of _lambda_680d25732f4a5b7ac65d28113c2a0803_::operator() @ 0x180466CC0
 * Callers:
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x180467370 (-CancelPlacement@WindowArrangementView@@UEAAJXZ.c)
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InvokeCallback @ 0x18046B3CC (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--_InvokeCallback.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804678B4 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 */

__int64 __fastcall lambda_680d25732f4a5b7ac65d28113c2a0803_::operator()(WindowArrangementView **a1)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = WindowArrangementView::EndDrag(*a1, 0);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x225u, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v1);
  return v2;
}
