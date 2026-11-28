/*
 * XREFs of wil::details::ScopeExitFn__lambda_ff8beb3c56f768f3343ee191443a16e8___::_ScopeExitFn__lambda_ff8beb3c56f768f3343ee191443a16e8___ @ 0x1800E877C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$8 @ 0x1800EB181 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_ff8beb3c56f768f3343ee191443a16e8___::_ScopeExitFn__lambda_ff8beb3c56f768f3343ee191443a16e8___(
        __int64 a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (const WCHAR *)&Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
    if ( (unsigned __int64)qword_18026E648 >= 8 )
      v1 = Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
    return SetEnvironmentVariableW(v1, 0LL);
  }
  return result;
}
