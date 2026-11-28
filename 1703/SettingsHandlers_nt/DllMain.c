/*
 * XREFs of DllMain @ 0x18003FBCC
 * Callers:
 *     __DllMainCRTStartup @ 0x18001B370 (__DllMainCRTStartup.c)
 * Callees:
 *     McGenEventRegister @ 0x180017988 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1800572C8 (McGenEventUnregister.c)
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
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &Microsoft_Windows_SystemSettingsThresholdHandle);
    }
  }
  else
  {
    McGenEventUnregister(&Microsoft_Windows_SystemSettingsThresholdHandle, fdwReason, lpvReserved);
  }
  return 1;
}
