/*
 * XREFs of ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041E5BC
 * Callers:
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180181C50 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18041E728 (-_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800042F0 (IPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18031B4C4 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18041D104 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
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
      PropertyStorageFromIDList = IPropertyStore_GetString(v8, (__int64)&unk_180590F70, (PWSTR *)&pv);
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
