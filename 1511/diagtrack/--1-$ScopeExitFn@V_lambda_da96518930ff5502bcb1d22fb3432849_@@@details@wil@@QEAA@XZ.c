/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_da96518930ff5502bcb1d22fb3432849_@@@details@wil@@QEAA@XZ @ 0x1800C201C
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x1800C2332 (_Microsoft--Diagnostics--CEscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C24B8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_da96518930ff5502bcb1d22fb3432849_>::~ScopeExitFn<_lambda_da96518930ff5502bcb1d22fb3432849_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11D,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
        v1);
      __debugbreak();
    }
  }
}
