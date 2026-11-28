/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_73f38a80611e132bc2dca9bb06675f8f_@@@details@wil@@QEAA@XZ @ 0x1802774D0
 * Callers:
 *     _ViewEventDispatcher::_PerformCrashRecovery_::_1_::dtor$5 @ 0x1801F8EA7 (_ViewEventDispatcher--_PerformCrashRecovery_--_1_--dtor$5.c)
 *     _ViewEventDispatcher::_HandleWindowCreatedForExistingView_::_1_::dtor$8 @ 0x1801F8FAA (_ViewEventDispatcher--_HandleWindowCreatedForExistingView_--_1_--dtor$8.c)
 *     _ViewEventDispatcher::ViewCreated_::_1_::dtor$8 @ 0x1801F930A (_ViewEventDispatcher--ViewCreated_--_1_--dtor$8.c)
 *     _ViewEventDispatcher::ViewNavigationRequested_::_1_::dtor$9 @ 0x1801F9414 (_ViewEventDispatcher--ViewNavigationRequested_--_1_--dtor$9.c)
 *     _ViewEventDispatcher::_EnsureViewHasWrapperAndListener_::_1_::dtor$2 @ 0x1805456D5 (_ViewEventDispatcher--_EnsureViewHasWrapperAndListener_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_73f38a80611e132bc2dca9bb06675f8f_>::~ScopeExitFn<_lambda_73f38a80611e132bc2dca9bb06675f8f_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return MsgRelease(**(_QWORD **)a1);
  }
  return result;
}
