/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58
 * Callers:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _lambda_f1fd7dcd3a18171c461af661371627e6_::operator() @ 0x1800469B0 (_lambda_f1fd7dcd3a18171c461af661371627e6_--operator().c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$162 @ 0x1800C8C72 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$162.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$1 @ 0x1800CA99D (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$64 @ 0x1800DC7A3 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$64.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E9138 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801233DC (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801233FC (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801239E4 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180123FF4 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$15 @ 0x180124481 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$15.c)
 *     ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x18012DD10 (-FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$31 @ 0x180130D18 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$31.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E570 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016B3EC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180004354 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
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
