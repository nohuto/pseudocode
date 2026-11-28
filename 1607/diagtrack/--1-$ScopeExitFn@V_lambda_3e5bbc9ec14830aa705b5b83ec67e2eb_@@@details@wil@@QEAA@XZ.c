/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3e5bbc9ec14830aa705b5b83ec67e2eb_@@@details@wil@@QEAA@XZ @ 0x1800DAA2C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$9 @ 0x1800DD6EC (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_3e5bbc9ec14830aa705b5b83ec67e2eb_>::~ScopeExitFn<_lambda_3e5bbc9ec14830aa705b5b83ec67e2eb_>(
        __int64 a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (const WCHAR *)&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
    if ( (unsigned __int64)qword_1801CF298 >= 8 )
      v1 = Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
    return SetEnvironmentVariableW(v1, 0LL);
  }
  return result;
}
