/*
 * XREFs of _lambda_1e8babdc788a6e1bc35f0a8bf805071f_::operator() @ 0x18052F340
 * Callers:
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x18052FAB0 (-CancelPlacement@WindowArrangementView@@UEAAJXZ.c)
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AEAAXXZ @ 0x180533BF8 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x180530020 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 */

__int64 __fastcall lambda_1e8babdc788a6e1bc35f0a8bf805071f_::operator()(WindowArrangementView **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = WindowArrangementView::EndDrag(*a1, 0);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x224,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
