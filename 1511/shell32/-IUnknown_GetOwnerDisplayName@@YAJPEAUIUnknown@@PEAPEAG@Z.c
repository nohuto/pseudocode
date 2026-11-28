/*
 * XREFs of ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18038B1F8
 * Callers:
 *     ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D7410 (-_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802D74CC (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802D82B0 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180388CC8 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038995C (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1804A5880 (-_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x180388B74 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 */

__int64 __fastcall IUnknown_GetOwnerDisplayName(struct IUnknown *a1, unsigned __int16 **a2)
{
  int v3; // esi
  struct IObjectWithOwner *v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IObjectWithOwner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = DisplayNameFromObjectWithOwner(v5, a2);
    (*(void (__fastcall **)(struct IObjectWithOwner *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
