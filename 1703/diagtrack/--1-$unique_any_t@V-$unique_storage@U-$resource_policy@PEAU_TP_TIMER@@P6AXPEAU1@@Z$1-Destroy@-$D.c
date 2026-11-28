/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CC518
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$4 @ 0x180089F5F (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUtcWatchdog::CUtcWatchdog_::_1_::dtor$4 @ 0x18008A27E (_Microsoft--Diagnostics--CUtcWatchdog--CUtcWatchdog_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CMatchEngine::CMatchEngine_::_1_::dtor$34 @ 0x18008C5E8 (_Microsoft--Diagnostics--CMatchEngine--CMatchEngine_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$2 @ 0x18008D187 (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$3 @ 0x18008D19A (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$4 @ 0x18008D1AD (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$4 @ 0x1800EC260 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUtcWatchdog::_CUtcWatchdog_::_1_::dtor$1 @ 0x1800FD1EB (_Microsoft--Diagnostics--CUtcWatchdog--_CUtcWatchdog_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$16 @ 0x180159A24 (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$16.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v1);
}
