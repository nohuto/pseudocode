/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180295D58
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x180294440 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x180295A10 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x180295BEC (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x18028B77C (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x18028C858 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18028E3AC (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x18028E73C (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1802955AC (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x180295ED0 (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x1803F8868 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 */

__int64 __fastcall _SetAssociation(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  char v8; // di
  int DefaultBrowserProgIdsAndAppId; // ebp
  CBrowserRegistryCache *v10; // rcx
  int v11; // edi
  unsigned __int16 **v12; // rsi
  __int64 v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-188h] BYREF
  WCHAR String2[80]; // [rsp+40h] [rbp-178h] BYREF
  unsigned __int16 String1[2][39]; // [rsp+E0h] [rbp-D8h] BYREF

  result = 2147942487LL;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      v8 = 0;
      if ( IsBrowserExtension(a2) )
      {
        DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                          (unsigned __int16 (*)[2][39])String1,
                                          (unsigned __int16 **)&pv);
        if ( CBrowserRegistryCache::GetProgIds(v10, a1, (unsigned __int16 (*)[2][39])String2) >= 0 )
        {
          v11 = 0;
          v12 = (unsigned __int16 **)&c_rgszBrowserExts;
          v13 = 0LL;
          do
          {
            UserAssocSet(2, *v12, &String2[39 * v13]);
            ++v11;
            ++v12;
            v13 = v11;
          }
          while ( (unsigned __int64)v11 < 2 );
          v8 = 1;
          if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(String1[0], -1, String2, -1, 1) == 2 )
            SetShouldRestoreDefaultBrowserContractRegistration(0);
          else
            OnDefaultBrowserChanged(String2, (const unsigned __int16 *)pv);
        }
        CoTaskMemFree(pv);
      }
      else
      {
        UserAssocSet(2, a2, a4);
        v8 = 1;
      }
      CAssocHandler::s_ClearPromptCountForDefault(a2);
      if ( v8 )
        GenerateUserAssocChangeNotification((char *)a2);
      return 0LL;
    }
    else if ( a3 == 2 )
    {
      return _StartMenuClientSet(a2, a4);
    }
    else if ( a3 == 3 )
    {
      return _MimeTypeSet(a2, a4);
    }
  }
  return result;
}
