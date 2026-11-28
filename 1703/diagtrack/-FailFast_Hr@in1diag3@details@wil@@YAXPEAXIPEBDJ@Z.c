/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C
 * Callers:
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000394C (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_585915213614d83eb72c9d501eff9cd7_::operator() @ 0x18007ADE4 (_lambda_585915213614d83eb72c9d501eff9cd7_--operator().c)
 *     _Microsoft::Diagnostics::CMatchEngine::StartMatchEngine_::_1_::catch$87 @ 0x18008C718 (_Microsoft--Diagnostics--CMatchEngine--StartMatchEngine_--_1_--catch$87.c)
 *     _Microsoft::Diagnostics::CTriggerListener::TriggerListenerThread_::_1_::catch$21 @ 0x18008D7EB (_Microsoft--Diagnostics--CTriggerListener--TriggerListenerThread_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch$166 @ 0x18008F3E1 (_Microsoft--Diagnostics--CScenarioManager--RuleUpdateThreadProc_--_1_--catch$166.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::catch$20 @ 0x180090C91 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--catch$20.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc_::_1_::catch$0 @ 0x180095333 (_Microsoft--Diagnostics--CAsimovUploader--StaticUploaderThreadProc_--_1_--catch$0.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateAuthorization_::_1_::catch$1 @ 0x18010EDB7 (_Microsoft--Diagnostics--CScenarioManager--UpdateAuthorization_--_1_--catch$1.c)
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180130518 (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18005D8F8 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (int)a4);
}
