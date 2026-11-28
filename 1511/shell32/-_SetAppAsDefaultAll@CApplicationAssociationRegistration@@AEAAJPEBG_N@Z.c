/*
 * XREFs of ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x180295AA0
 * Callers:
 *     ?SetAppAsDefaultAll@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x180294420 (-SetAppAsDefaultAll@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@.c)
 *     ?SetAppAsDefaultAll@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x180294430 (-SetAppAsDefaultAll@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 * Callees:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1800BD314 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GenerateUserAssocChangeNotification @ 0x18028E73C (GenerateUserAssocChangeNotification.c)
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x180295044 (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x180295BEC (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefaultAll(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        char a3)
{
  int AppPathKey; // edi
  int v6; // r14d
  int v7; // ebx
  int v8; // eax
  HKEY hKey; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 v11[2][39]; // [rsp+30h] [rbp-C8h] BYREF

  AppPathKey = -2147024809;
  if ( a2 )
  {
    hKey = 0LL;
    AppPathKey = _GetAppPathKey(a2, AL_EFFECTIVE, &hKey);
    if ( AppPathKey >= 0 )
    {
      if ( a3 )
        AppPathKey = 0;
      else
        AppPathKey = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_FILEEXTENSION);
      if ( a3 )
        v6 = 0;
      else
        v6 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_URLPROTOCOL);
      v7 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_STARTMENUCLIENT);
      v8 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_MIMETYPE);
      if ( v6 < 0 )
        AppPathKey = v6;
      if ( v7 < 0 )
        AppPathKey = v7;
      if ( v8 < 0 )
        AppPathKey = v8;
      if ( a3 && (int)GetBrowserProgIdsFromRegistry(a2, (unsigned __int16 (*)[2][39])v11) >= 0 && v11[0][0] && v11[1][0] )
        GenerateUserAssocChangeNotification((char *)L"http");
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)AppPathKey;
}
