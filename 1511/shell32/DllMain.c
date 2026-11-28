/*
 * XREFs of DllMain @ 0x18026B7B8
 * Callers:
 *     sub_180165D74 @ 0x180165D74 (sub_180165D74.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 *     ATL_DllMain @ 0x1800BAA40 (ATL_DllMain.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800BACFC (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     WppInitUm @ 0x1800C2A98 (WppInitUm.c)
 *     WppCleanupUm @ 0x1800C4434 (WppCleanupUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800C49D8 (WPP_INIT_CONTROL_ARRAY.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18017668C (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v3; // eax
  int v6; // edi

  v3 = 0;
  v6 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v6 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    LOBYTE(v3) = lpvReserved != 0LL;
    g_bProcessShutdown = v3;
    _ProcessDetach((bool)hinstDLL);
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v6;
}
