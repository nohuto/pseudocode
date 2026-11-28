/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x18024C2B4
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18024A710 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18024BF88 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x18024C154 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     GenerateUserAssocChangeNotification @ 0x18001CE38 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180241208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x180244970 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x18024BB48 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x18024C3E8 (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x18038B890 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 */

int __fastcall _SetAssociation(const unsigned __int16 *a1, unsigned __int16 *a2, int a3, unsigned __int16 *a4)
{
  int result; // eax
  char v8; // di
  CBrowserRegistryCache *v9; // rcx
  unsigned int v10; // edi
  unsigned __int16 **v11; // rsi
  LPVOID pv; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v13[2][39]; // [rsp+30h] [rbp-168h] BYREF
  unsigned __int16 v14[2][39]; // [rsp+D0h] [rbp-C8h] BYREF

  result = -2147024809;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      v8 = 0;
      if ( IsBrowserExtension(a2) )
      {
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v14, (unsigned __int16 **)&pv);
        if ( CBrowserRegistryCache::GetProgIds(v9, a1, (unsigned __int16 (*)[2][39])v13) >= 0 )
        {
          v10 = 0;
          v11 = (unsigned __int16 **)&c_rgszBrowserExts;
          do
            UserAssocSet(2, *v11++, v13[v10++], 0);
          while ( v10 < 2 );
          v8 = 1;
        }
        CoTaskMemFree(pv);
      }
      else
      {
        UserAssocSet(2, a2, a4, 0);
        v8 = 1;
      }
      CAssocHandler::s_ClearPromptCountForDefault((char *)a2);
      if ( v8 )
        GenerateUserAssocChangeNotification(a2);
      return 0;
    }
    else if ( a3 == 2 )
    {
      return _StartMenuClientSet(a2, a4);
    }
    else if ( a3 == 3 )
    {
      return _MimeTypeSet(a2, (BYTE *)a4);
    }
  }
  return result;
}
