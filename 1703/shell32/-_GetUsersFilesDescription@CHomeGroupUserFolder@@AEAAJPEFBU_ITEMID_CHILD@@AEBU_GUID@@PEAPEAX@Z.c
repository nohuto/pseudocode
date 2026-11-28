/*
 * XREFs of ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041BA98
 * Callers:
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F690 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18041BC08 (-_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800BC738 (IPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18031D924 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18041A674 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_GetUsersFilesDescription(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int PropertyStorageFromIDList; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v8,
                                (__int64)a4);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetString(v8, (__int64)&PKEY_ParsingName, &v10);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = IPropertyStore_GetString(v8, (__int64)&unk_18058F6E0, (PWSTR *)&pv);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = GetUsersFilesDescriptionForMachineAndSid(v10, (const unsigned __int16 *)pv, a3, a4);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
