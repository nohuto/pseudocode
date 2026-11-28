/*
 * XREFs of ?IsRecentDocsEnabled@@YA_NXZ @ 0x1804DC214
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1804DC6A0 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180110168 (IsPolicyManager_GetPolicyIntPresent.c)
 *     ?ReadStartPageSetting@@YAKPEBGK@Z @ 0x1804DC358 (-ReadStartPageSetting@@YAKPEBGK@Z.c)
 */

bool IsRecentDocsEnabled(void)
{
  unsigned int v0; // edx
  const unsigned __int16 *v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRestricted(REST_NORECENTDOCSHISTORY) || !ReadStartPageSetting(v1, v0) )
    return 0;
  v3 = 0;
  return !IsPolicyManager_GetPolicyIntPresent()
      || (int)PolicyManager_GetPolicyInt(L"Start", L"HideRecentJumplists", &v3) < 0
      || v3 == 0;
}
