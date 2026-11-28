/*
 * XREFs of DllMain @ 0x180019D6C
 * Callers:
 *     __DllMainCRTStartup @ 0x180015740 (__DllMainCRTStartup.c)
 * Callees:
 *     McGenEventRegister @ 0x180011E8C (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x18004F6C8 (McGenEventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      g_hinst = hinstDLL;
      McGenEventRegister(
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER,
        v4,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
    }
  }
  else
  {
    McGenEventUnregister(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, fdwReason, lpvReserved);
  }
  return 1;
}
