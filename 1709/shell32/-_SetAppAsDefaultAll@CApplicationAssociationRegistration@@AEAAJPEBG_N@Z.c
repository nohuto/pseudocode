/*
 * XREFs of ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1801A732C
 * Callers:
 *     ?SetAppAsDefaultAll@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A55E0 (-SetAppAsDefaultAll@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@.c)
 * Callees:
 *     GenerateUserAssocChangeNotification @ 0x180090E58 (GenerateUserAssocChangeNotification.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1800B9418 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x1801A67FC (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1801A7414 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefaultAll(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  int AppPathKey; // edi
  int v4; // ebx
  int v5; // eax
  HKEY hKey; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 v8[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  AppPathKey = -2147024809;
  if ( a2 )
  {
    hKey = 0LL;
    AppPathKey = _GetAppPathKey(a2, AL_EFFECTIVE, &hKey);
    if ( AppPathKey >= 0 )
    {
      v4 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_STARTMENUCLIENT);
      v5 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_MIMETYPE);
      AppPathKey = 0;
      if ( v4 < 0 )
        AppPathKey = v4;
      if ( v5 < 0 )
        AppPathKey = v5;
      if ( GetBrowserProgIdsFromRegistry(a2, (unsigned __int16 (*)[2][39])v8) >= 0 && v8[0][0] && v8[1][0] )
        GenerateUserAssocChangeNotification(L"http");
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)AppPathKey;
}
