/*
 * XREFs of _lambda_0dcf13e7d39f28d4baed28b643a2d3bb_::operator() @ 0x1805427F4
 * Callers:
 *     ?_PerformCrashRecovery@ViewEventDispatcher@@AEAAJXZ @ 0x18011F810 (-_PerformCrashRecovery@ViewEventDispatcher@@AEAAJXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_@@@details@wil@@QEAA@XZ @ 0x180541F10 (--1-$ScopeExitFn@V_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?CloseServerWindow@ViewManagerBridge@@UEAAJI@Z @ 0x180123E80 (-CloseServerWindow@ViewManagerBridge@@UEAAJI@Z.c)
 */

_QWORD *__fastcall lambda_0dcf13e7d39f28d4baed28b643a2d3bb_::operator()(__int64 a1)
{
  _QWORD *result; // rax
  unsigned int v3; // edx

  ViewManagerBridge::NavigateView(
    *(_QWORD *)(*(_QWORD *)a1 + 416LL),
    *(unsigned int *)(**(_QWORD **)(a1 + 8) + 16LL * *(_QWORD *)(a1 + 16) + 8),
    0LL);
  result = *(_QWORD **)(a1 + 8);
  v3 = *(_DWORD *)(*result + 16LL * *(_QWORD *)(a1 + 16) + 12);
  if ( v3 )
    return (_QWORD *)ViewManagerBridge::CloseServerWindow(*(ViewManagerBridge **)(*(_QWORD *)a1 + 416LL), v3);
  return result;
}
