/*
 * XREFs of ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180021254
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$2 @ 0x1800EB139 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$2.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8EBC (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::SetupWorkItem::ExecuteImpl_::_1_::dtor$0 @ 0x1800F94BC (_Microsoft--Diagnostics--SetupWorkItem--ExecuteImpl_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  std::wstring::~wstring((unsigned __int64 *)this + 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)this);
}
