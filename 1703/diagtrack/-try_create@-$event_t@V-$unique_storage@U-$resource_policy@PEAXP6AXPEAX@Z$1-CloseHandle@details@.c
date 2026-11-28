/*
 * XREFs of ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8
 * Callers:
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A8B0 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800254CC (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025570 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614 (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18002928C (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18005733C (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180057444 (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059CB0 (--0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068048 (--0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800727EC (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180075994 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ??0CAgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FF994 (--0CAgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAgent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180101E78 (--0CAgent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1801035B8 (--0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800176FC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 */

char __fastcall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
        __int64 a1,
        char a2,
        const WCHAR *a3,
        _SECURITY_ATTRIBUTES *a4)
{
  HANDLE Event; // rax
  HANDLE v6; // rbx

  Event = CreateEventExW(a4, a3, a2 & 3, 0x1F0003u);
  v6 = Event;
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      a1,
      v6);
    LOBYTE(Event) = 1;
  }
  return (char)Event;
}
