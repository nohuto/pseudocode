/*
 * XREFs of ?GetDisplayNameOf@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1805A4C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1805A5D0C (-_GetItemStringProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 */

__int64 __fastcall CStartMenuFolder::GetDisplayNameOf(
        CStartMenuFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _STRRET *a4)
{
  __int64 v6; // rcx
  const PROPERTYKEY *v7; // r8
  HRESULT ItemStringProperty; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]

  psz = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a3 == 0x8000 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
    v7 = &PKEY_Link_TargetParsingPath;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
    v7 = &PKEY_ItemNameDisplay;
  }
  v11 = -1LL;
  v12 = -1LL;
  ItemStringProperty = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(v6, a2, v7, &psz);
  if ( ItemStringProperty >= 0 )
  {
    a4->uType = 0;
    ItemStringProperty = SHStrDupW(psz, &a4->pOleStr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  return (unsigned int)ItemStringProperty;
}
