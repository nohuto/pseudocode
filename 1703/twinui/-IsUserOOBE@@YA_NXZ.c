/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x1800B6914
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x1800B6320 (_anonymous_namespace_--queryLockdownMode.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18027CFCC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsUserOOBE()
{
  int fUserOOBE; // [rsp+40h] [rbp+8h] BYREF

  fUserOOBE = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    0,
    &fUserOOBE);
  return fUserOOBE != 0;
}
