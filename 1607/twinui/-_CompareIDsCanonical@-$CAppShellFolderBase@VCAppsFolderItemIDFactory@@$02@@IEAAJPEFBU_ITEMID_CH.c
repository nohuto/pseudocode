/*
 * XREFs of ?_CompareIDsCanonical@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x180157C94
 * Callers:
 *     ?CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180082F50 (-CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180157ED4 (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_CompareIDsCanonical(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 v4; // bx
  __int64 v6; // rcx
  signed int ItemStringProperty; // edi
  int v8; // edi
  int v9; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPCWCH v13; // [rsp+38h] [rbp-9h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1h]
  __int64 v15; // [rsp+48h] [rbp+7h]
  LPCWCH v16; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+58h] [rbp+17h]
  __int64 v18; // [rsp+60h] [rbp+1Fh]
  LPCWCH lpString2[3]; // [rsp+68h] [rbp+27h] BYREF
  LPCWCH lpString1[3]; // [rsp+80h] [rbp+3Fh] BYREF

  lpString1[0] = 0LL;
  v4 = -1;
  lpString1[1] = (LPCWCH)-1LL;
  lpString1[2] = (LPCWCH)-1LL;
  ItemStringProperty = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                         a1,
                         a2,
                         &PKEY_ItemNameDisplay,
                         lpString1);
  if ( ItemStringProperty >= 0 )
  {
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    ItemStringProperty = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                           v6,
                           a3,
                           &PKEY_ItemNameDisplay,
                           lpString2);
    if ( ItemStringProperty >= 0 )
    {
      v8 = CompareStringOrdinal(lpString1[0], -1, lpString2[0], -1, 1);
      if ( v8 == 2 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        if ( (int)CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                    v11,
                    a2,
                    &PKEY_AppUserModel_ID,
                    &v16) >= 0 )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          v14 = -1LL;
          v15 = -1LL;
          if ( (int)CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                      v12,
                      a3,
                      &PKEY_AppUserModel_ID,
                      &v13) >= 0 )
            v8 = CompareStringOrdinal(v16, -1, v13, -1, 1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( v9 >= 0 )
          v4 = v9 > 0;
        ItemStringProperty = v4;
      }
      else
      {
        ItemStringProperty = ResultFromKnownLastError();
      }
    }
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
  }
  if ( lpString1[0] )
    CoTaskMemFree((LPVOID)lpString1[0]);
  return (unsigned int)ItemStringProperty;
}
