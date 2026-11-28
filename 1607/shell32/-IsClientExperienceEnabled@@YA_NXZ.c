/*
 * XREFs of ?IsClientExperienceEnabled@@YA_NXZ @ 0x180465264
 * Callers:
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x1804652C4 (-IsSystemSettingsEnabled@@YA_NXZ.c)
 *     ?IsClientExperienceEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180534870 (-IsClientExperienceEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char IsClientExperienceEnabled(void)
{
  LSTATUS DWORD; // eax
  char v1; // cl
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
            L"ClientExperienceEnabled",
            &v3);
  v1 = 0;
  if ( DWORD >= 0 )
    return v3 != 0;
  return v1;
}
