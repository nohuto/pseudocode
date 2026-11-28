/*
 * XREFs of ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7FA0
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180211BB0 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802D85C4 (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D650C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?_IsLegacyParsingPath@COtherUsersFolder@@AEAAJPEBGPEAPEAG1@Z @ 0x1802D8374 (-_IsLegacyParsingPath@COtherUsersFolder@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180388CC8 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18038AFC0 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_GetUsersFilesDescriptionForIDList(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int PropertyStorageFromIDList; // esi
  COtherUsersFolder *v7; // rcx
  int IsLegacyParsingPath; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL v11; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<ITEMID,427229478>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v13);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetString(v13, (__int64)&PKEY_ParsingName, (PWSTR *)&pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      IsLegacyParsingPath = COtherUsersFolder::_IsLegacyParsingPath(
                              v7,
                              (const unsigned __int16 *)pv,
                              (unsigned __int16 **)&hMem,
                              (unsigned __int16 **)&v11);
      PropertyStorageFromIDList = IsLegacyParsingPath;
      if ( IsLegacyParsingPath )
      {
        if ( IsLegacyParsingPath == 1 )
          PropertyStorageFromIDList = FindFirstUsersFilesDescriptionForUser((const unsigned __int16 *)pv, 0LL, a3, a4);
      }
      else
      {
        PropertyStorageFromIDList = GetUsersFilesDescriptionForMachineAndSid(
                                      (const unsigned __int16 *)hMem,
                                      (const unsigned __int16 *)v11,
                                      a3,
                                      a4);
        LocalFree(hMem);
        LocalFree(v11);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
