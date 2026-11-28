/*
 * XREFs of DllMain @ 0x180278D80
 * Callers:
 *     __DllMainCRTStartup @ 0x1801AAA84 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x180184ED0 (WppInitUm.c)
 *     WppCleanupUm @ 0x18018E658 (WppCleanupUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x18018F7F0 (WPP_INIT_CONTROL_ARRAY.c)
 *     TraceLoggingRegisterEx @ 0x180191804 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x180194250 (McGenEventUnregister.c)
 *     McGenEventRegister @ 0x18019923C (McGenEventRegister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x18019CFD4 (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x1801A0EDC (SHFusionUninitialize.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1801D9004 (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v4,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Microsoft_Windows_Immersive_ShellHandle);
      EventSetInformation(
        Microsoft_Windows_Immersive_ShellHandle,
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v5, v6);
      McGenEventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v7,
        &Microsoft_Windows_Shell_Core_Provider_Context,
        (ULONGLONG *)&Microsoft_Windows_Shell_CoreHandle);
      McGenEventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v8,
        &ApplicabilityEngine_ETW_Provider_Context,
        (ULONGLONG *)&Microsoft_Windows_ApplicabilityEngineHandle);
      McGenEventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v9,
        &MICROSOFT_TWINAPI_PUBLISHER_Context,
        &Microsoft_Windows_Immersive_Shell_APIHandle);
      hModule = hinstDLL;
      dword_180786990 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = (__int64)lambda_6d3e045f0b4932dc98b35c1008dc76c2_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister(&Microsoft_Windows_Immersive_ShellHandle);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    McGenEventUnregister((REGHANDLE *)&Microsoft_Windows_Shell_CoreHandle);
    McGenEventUnregister((REGHANDLE *)&Microsoft_Windows_ApplicabilityEngineHandle);
    McGenEventUnregister(&Microsoft_Windows_Immersive_Shell_APIHandle);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
