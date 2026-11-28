/*
 * XREFs of atexit @ 0x18000F214
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180001000 (_dynamic_initializer_for___Module__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001020 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001040 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x180001150 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x180001160 (wil--details--_dynamic_initializer_for__g_threadFailureCallbacks__.c)
 *     ATL::_dynamic_initializer_for__g_strheap__ @ 0x180001190 (ATL--_dynamic_initializer_for__g_strheap__.c)
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800011D0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180006750 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     __scrt_initialize_thread_safe_statics @ 0x18000F6A0 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     _onexit_0 @ 0x18000F184 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
