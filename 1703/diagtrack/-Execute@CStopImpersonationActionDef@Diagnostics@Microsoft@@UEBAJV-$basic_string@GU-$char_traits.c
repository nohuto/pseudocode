/*
 * XREFs of ?Execute@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007DB78 (-ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CStopImpersonationActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void **a5)
{
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x37,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopimpersonationaction.cpp",
      v6);
    __debugbreak();
  }
  Microsoft::Diagnostics::EscalationWorkItemState::ClearImpersonationInfo(a5);
  std::wstring::_Tidy_deallocate_only(a2);
  return 0LL;
}
