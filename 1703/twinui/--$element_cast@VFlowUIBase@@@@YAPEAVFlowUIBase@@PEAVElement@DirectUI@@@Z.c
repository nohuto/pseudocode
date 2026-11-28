/*
 * XREFs of ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1804062EC
 * Callers:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802E4898 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803E0DFC (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1803E4388 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803E4F0C (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 *     CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::DoInvoke @ 0x180407380 (CSafeElementProxy--InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::DoInvoke @ 0x1804073D0 (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::DoInvoke @ 0x180407420 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--DoInvoke.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18040A1B8 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

FlowUIBase *__fastcall element_cast<FlowUIBase>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::Element::GetClassInfoPtr(v5, v4, v6, v7);
    if ( v3->IsSubclassOf(v3, (DirectUI::IClassInfo *)ClassInfoPtr) )
      return (FlowUIBase *)pe;
  }
  return (FlowUIBase *)v1;
}
