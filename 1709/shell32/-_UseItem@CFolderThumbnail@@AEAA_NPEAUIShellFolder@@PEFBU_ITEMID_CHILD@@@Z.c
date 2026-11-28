/*
 * XREFs of ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FDAAC
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FCAC8 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHCreateItemWithParent @ 0x1800324D0 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1803FBFFC (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x1803FC930 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FDBA4 (-_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

bool __fastcall CFolderThumbnail::_UseItem(CFolderThumbnail *this, struct IShellFolder *a2, ITEMIDLIST *a3)
{
  bool v6; // bl
  CFolderThumbnail *v7; // rcx
  char KindFlags; // al
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(ppvItem) = 0;
  v6 = 1;
  _GetAttributesFromFolderAndIDList(a2, a3, (struct IBindCtx *)a3, 0x10000, (unsigned int *)&ppvItem);
  if ( (_DWORD)ppvItem && !CFolderThumbnail::_UseShortcut(v7, a2, (const struct _ITEMID_CHILD *)a3) )
    return 0;
  if ( CFolderThumbnail::UseSingleItem(this) )
  {
    ppvItem = 0LL;
    v6 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
    {
      KindFlags = GetKindFlags((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem);
      v6 = (KindFlags & 0x1F) != 0;
      if ( (*((_BYTE *)this + 144) & 4) != 0 && (KindFlags & 2) != 0 )
        v6 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  }
  return v6;
}
