/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_@@@details@wil@@QEAA@XZ @ 0x180541F10
 * Callers:
 *     _ViewEventDispatcher::_PerformCrashRecovery_::_1_::dtor$3 @ 0x1801F8E8F (_ViewEventDispatcher--_PerformCrashRecovery_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_0dcf13e7d39f28d4baed28b643a2d3bb_::operator() @ 0x1805427F4 (_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_>::~ScopeExitFn<_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_0dcf13e7d39f28d4baed28b643a2d3bb_::operator()(a1, a2, a3, a4);
  }
  return result;
}
