/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802FA650 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802FBBBC (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1802FBD98 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802F440C (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1802F47F0 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1802FB758 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1802FC03C (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x18041C260 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 */

int __fastcall _SetAssociation(const unsigned __int16 *a1, unsigned __int16 *a2, int a3, const unsigned __int16 *a4)
{
  int result; // eax
  char v8; // di
  CBrowserRegistryCache *v9; // rcx
  int v10; // edi
  unsigned __int16 **v11; // rsi
  __int64 v12; // rax
  LPVOID pv; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v14[2][39]; // [rsp+30h] [rbp-168h] BYREF
  unsigned __int16 v15[2][39]; // [rsp+D0h] [rbp-C8h] BYREF

  result = -2147024809;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      v8 = 0;
      if ( IsBrowserExtension(a2) )
      {
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v15, (unsigned __int16 **)&pv);
        if ( CBrowserRegistryCache::GetProgIds(v9, a1, (unsigned __int16 (*)[2][39])v14) >= 0 )
        {
          v10 = 0;
          v11 = (unsigned __int16 **)&c_rgszBrowserExts;
          v12 = 0LL;
          do
          {
            UserAssocSet(2, *v11, v14[v12]);
            ++v10;
            ++v11;
            v12 = v10;
          }
          while ( (unsigned __int64)v10 < 2 );
          v8 = 1;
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
      return 0;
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
