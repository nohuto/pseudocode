/*
 * XREFs of DllMain @ 0x180110218
 * Callers:
 *     __DllMainCRTStartup @ 0x1801084E0 (__DllMainCRTStartup.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18007D804 (-_ProcessDetach@@YAXH@Z.c)
 *     ATL_DllMain @ 0x1800A713C (ATL_DllMain.c)
 *     WppInitUm @ 0x1800A8340 (WppInitUm.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800A8E54 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800A97D0 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800A9958 (WppCleanupUm.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18021A1DC (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v5; // edi

  v5 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = (CPublishedItemsService *)&WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v5 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach();
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v5;
}
