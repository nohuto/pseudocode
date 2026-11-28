/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAJJ@Z @ 0x1800078C0
 * Callers:
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::Invoke(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(_BYTE *)(a1 + 48);
  if ( v2 != *(_BYTE *)(v1 + 189) )
  {
    *(_BYTE *)(v1 + 189) = v2;
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 1LL);
  }
  return 0LL;
}
