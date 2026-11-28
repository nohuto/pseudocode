/*
 * XREFs of CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke @ 0x180027900
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke(__int64 hr)
{
  CEdgeUiManager *v1; // rax
  char v2; // dl

  v1 = *(CEdgeUiManager **)(hr + 40);
  v2 = *(_BYTE *)(hr + 48);
  if ( v2 != v1->_fLockscreenActive )
  {
    v1->_fLockscreenActive = v2;
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, EDGE_LAYOUT_ACTIVATIONCHANGE);
  }
  return 0LL;
}
