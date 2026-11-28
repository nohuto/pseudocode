/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_da6f0bd90bf7c2fa00899691c94231d9_@@@details@wil@@QEAA@XZ @ 0x180541FC0
 * Callers:
 *     _ViewEventDispatcher::_HandleWindowCreatedWithNoView_::_1_::dtor$1 @ 0x180545E29 (_ViewEventDispatcher--_HandleWindowCreatedWithNoView_--_1_--dtor$1.c)
 * Callees:
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_da6f0bd90bf7c2fa00899691c94231d9_>::~ScopeExitFn<_lambda_da6f0bd90bf7c2fa00899691c94231d9_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    ViewManagerBridge::NavigateView(*(_QWORD *)(*(_QWORD *)a1 + 416LL), **(unsigned int **)(a1 + 8), 0LL);
    return SetPropW(**(HWND **)(a1 + 16), L"Microsoft.Windows.WindowFactory.ViewId", 0LL);
  }
  return result;
}
