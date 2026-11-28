/*
 * XREFs of ??$ScopeExit@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@details@0@$$QEAV_lambda_57cab02eed10313f9b501e3d0d1da854_@@@Z @ 0x1801A486C
 * Callers:
 *     ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z @ 0x18007E2C0 (-ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperati.c)
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802DCBE0 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_57cab02eed10313f9b501e3d0d1da854_>(__int64 a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  return a1;
}
