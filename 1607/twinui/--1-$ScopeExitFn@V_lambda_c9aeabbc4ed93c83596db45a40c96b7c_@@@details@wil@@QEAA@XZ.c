/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c9aeabbc4ed93c83596db45a40c96b7c_@@@details@wil@@QEAA@XZ @ 0x180541F94
 * Callers:
 *     _ViewEventDispatcher::_PerformCrashRecovery_::_1_::dtor$4 @ 0x1801F8E9B (_ViewEventDispatcher--_PerformCrashRecovery_--_1_--dtor$4.c)
 * Callees:
 *     ??$ViewRecovered@AEBKAEAHAEAK@ViewManagerInteropTraceLogging@@SAXAEBKAEAHAEAK@Z @ 0x180541680 (--$ViewRecovered@AEBKAEAHAEAK@ViewManagerInteropTraceLogging@@SAXAEBKAEAHAEAK@Z.c)
 */

int __fastcall wil::details::ScopeExitFn<_lambda_c9aeabbc4ed93c83596db45a40c96b7c_>::~ScopeExitFn<_lambda_c9aeabbc4ed93c83596db45a40c96b7c_>(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return ViewManagerInteropTraceLogging::ViewRecovered<unsigned long const &,int &,unsigned long &>(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 16));
  }
  return result;
}
