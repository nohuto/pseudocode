/*
 * XREFs of ?ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007DB78
 * Callers:
 *     ?Execute@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088CA0 (-Execute@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::ClearImpersonationInfo(void **this)
{
  _QWORD *v2; // rbx
  bool v3; // cf

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0LL);
  v2 = this + 1;
  v3 = v2[3] < 8uLL;
  v2[2] = 0LL;
  if ( !v3 )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
}
