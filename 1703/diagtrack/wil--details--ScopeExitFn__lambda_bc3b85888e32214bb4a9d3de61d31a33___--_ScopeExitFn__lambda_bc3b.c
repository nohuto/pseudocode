/*
 * XREFs of wil::details::ScopeExitFn__lambda_bc3b85888e32214bb4a9d3de61d31a33___::_ScopeExitFn__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x18012FD88
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$9 @ 0x180132517 (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_bc3b85888e32214bb4a9d3de61d31a33___::_ScopeExitFn__lambda_bc3b85888e32214bb4a9d3de61d31a33___(
        __int64 a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (const WCHAR *)&Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
    if ( (unsigned __int64)qword_18024C188 >= 8 )
      v1 = Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
    return SetEnvironmentVariableW(v1, 0LL);
  }
  return result;
}
