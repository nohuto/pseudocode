/*
 * XREFs of DllMain @ 0x180126E3C
 * Callers:
 *     __DllMainCRTStartup @ 0x1800FE4F0 (__DllMainCRTStartup.c)
 * Callees:
 *     WppCleanupUm @ 0x180017088 (WppCleanupUm.c)
 *     McGenEventUnregister @ 0x180017D6C (McGenEventUnregister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x180017F70 (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x1800181B4 (SHFusionUninitialize.c)
 *     WppInitUm @ 0x1800BA820 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800BDFA4 (WPP_INIT_CONTROL_ARRAY.c)
 *     TraceLoggingRegisterEx @ 0x1800BED94 (TraceLoggingRegisterEx.c)
 *     McGenEventRegister @ 0x1800CC96C (McGenEventRegister.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18018C380 (WPP_INIT_GUID_ARRAY.c)
 */

__int64 __fastcall DllMain(HMODULE hInstance, unsigned int dwReason, void *lpReserved)
{
  const _GUID **v4; // rcx
  void (__fastcall *v5)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void (__fastcall *v6)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void *v7; // r8
  void (__fastcall *v8)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void (__fastcall *v9)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void (__fastcall *v10)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx

  if ( dwReason )
  {
    if ( dwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY((WPP_PROJECT_CONTROL_BLOCK *)hInstance);
      WPP_INIT_GUID_ARRAY(v4);
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm(&WPP_MAIN_CB);
      McGenEventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v5,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Microsoft_Windows_Immersive_ShellHandle);
      EventSetInformation(
        Microsoft_Windows_Immersive_ShellHandle,
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx(&Tlgg_hTwinUITraceLoggingProviderProv, v6, v7);
      McGenEventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v8,
        &Microsoft_Windows_Shell_Core_Provider_Context,
        &Microsoft_Windows_Shell_CoreHandle);
      McGenEventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v9,
        &ApplicabilityEngine_ETW_Provider_Context,
        &Microsoft_Windows_ApplicabilityEngineHandle);
      McGenEventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v10,
        &MICROSOFT_TWINAPI_PUBLISHER_Context,
        &Microsoft_Windows_Immersive_Shell_APIHandle);
      g_hmod = hInstance;
      g_id = 123;
      DisableThreadLibraryCalls(hInstance);
      g_hInstance = hInstance;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister(&Microsoft_Windows_Immersive_ShellHandle);
    EventUnregister(Tlgg_hTwinUITraceLoggingProviderProv.RegHandle);
    Tlgg_hTwinUITraceLoggingProviderProv.RegHandle = 0LL;
    Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 = 0;
    McGenEventUnregister(&Microsoft_Windows_Shell_CoreHandle);
    McGenEventUnregister(&Microsoft_Windows_ApplicabilityEngineHandle);
    McGenEventUnregister(&Microsoft_Windows_Immersive_Shell_APIHandle);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1LL;
}
