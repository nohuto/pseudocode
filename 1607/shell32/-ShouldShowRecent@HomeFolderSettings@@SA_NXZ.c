/*
 * XREFs of ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x180580BF0
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B16A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x180580A50 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ReadStartPageSetting@@YAKPEBGK@Z @ 0x1805808B8 (-ReadStartPageSetting@@YAKPEBGK@Z.c)
 */

char HomeFolderSettings::ShouldShowRecent(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  char v2; // bl
  const unsigned __int16 *v3; // rcx
  int v5; // [rsp+30h] [rbp-18h] BYREF
  DWORD v6; // [rsp+34h] [rbp-14h] BYREF

  v6 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ShowRecent",
                        24,
                        0LL,
                        &v5,
                        &v6);
  v1 = v5;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  v5 = v1;
  if ( !v1 || SHRestricted(REST_NORECENTDOCSHISTORY) || !(unsigned int)ReadStartPageSetting(v3) )
    return 0;
  return v2;
}
