/*
 * XREFs of ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4
 * Callers:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002EB0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008C08 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18000A6C4 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC0 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800165B0 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180016D2C (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020428 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C3B0 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18006CAD0 (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006CE14 (--0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008459C (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084A10 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioStorageXmlFile@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180085BA8 (--0CScenarioStorageXmlFile@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall utl::recursive_mutex::recursive_mutex(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSectionEx(this, 0, 0);
  return this;
}
