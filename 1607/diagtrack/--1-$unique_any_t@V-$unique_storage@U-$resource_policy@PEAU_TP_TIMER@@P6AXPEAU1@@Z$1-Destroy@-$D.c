/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007E6D0
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$3 @ 0x180056275 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$3 @ 0x180057818 (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$4 @ 0x18005782B (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$5 @ 0x18005783E (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$3 @ 0x18009C1DA (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$3.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18009B87C (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v1);
}
