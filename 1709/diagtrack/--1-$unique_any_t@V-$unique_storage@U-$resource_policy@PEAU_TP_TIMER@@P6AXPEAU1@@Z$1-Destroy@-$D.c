/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002A30C
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$4 @ 0x180074C34 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$4 @ 0x1800751A3 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$6 @ 0x1800958C3 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$3 @ 0x180095B54 (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$36 @ 0x1800D85A1 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$24 @ 0x18012CD8B (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$2 @ 0x1801645C1 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$3 @ 0x1801645D4 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$4 @ 0x1801645E7 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$4.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18002B828 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
