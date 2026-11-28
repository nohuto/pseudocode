/*
 * XREFs of DllMain @ 0x18010D3F0
 * Callers:
 *     __DllMainCRTStartup @ 0x180103880 (__DllMainCRTStartup.c)
 * Callees:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180044424 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     ATL_DllMain @ 0x180076F80 (ATL_DllMain.c)
 *     WppInitUm @ 0x180078600 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180079F3C (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x180079FF8 (WppCleanupUm.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091238 (-_ProcessDetach@@YAXH@Z.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18021BF3C (WPP_INIT_GUID_ARRAY.c)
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
    _ProcessDetach((__int64)hinstDLL, 0);
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v5;
}
