/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_be3d17dae4ee7e6b61c96b7ca4abf7a9_@@@details@wil@@QEAA@XZ @ 0x180277504
 * Callers:
 *     _ViewEventDispatcher::_HandleWindowCreatedForExistingView_::_1_::dtor$0 @ 0x1801F8F56 (_ViewEventDispatcher--_HandleWindowCreatedForExistingView_--_1_--dtor$0.c)
 * Callees:
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_be3d17dae4ee7e6b61c96b7ca4abf7a9_>::~ScopeExitFn<_lambda_be3d17dae4ee7e6b61c96b7ca4abf7a9_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    ViewManagerBridge::NavigateView(*(_QWORD *)(*(_QWORD *)a1 + 416LL), *(unsigned int *)(a1 + 8), 0LL);
  }
}
