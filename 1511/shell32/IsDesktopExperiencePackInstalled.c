/*
 * XREFs of IsDesktopExperiencePackInstalled @ 0x18057E7B0
 * Callers:
 *     ?IsDesktopExperiencePackInstalled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056E440 (-IsDesktopExperiencePackInstalled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056F250 (-IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 */

__int64 IsDesktopExperiencePackInstalled()
{
  LSTATUS DWORDW; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  DWORDW = SHRegGetDWORDW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
             L"ClientExperienceEnabled",
             &v3);
  v1 = 0;
  if ( DWORDW >= 0 )
    return v3 != 0;
  return v1;
}
