/*
 * XREFs of ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804882A0
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487204 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180486700 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x180487058 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18048838C (-_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

bool __fastcall CFolderThumbnail::_UseItem(CFolderThumbnail *this, IShellFolder *psf, const struct _ITEMID_CHILD *a3)
{
  bool v6; // bl
  CFolderThumbnail *v7; // rcx
  char KindFlags; // al
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  v6 = 1;
  if ( (unsigned int)SHGetAttributesWithBindCtx(psf, a3, (struct IBindCtx *)a3, 0x10000)
    && !CFolderThumbnail::_UseShortcut(v7, psf, a3) )
  {
    return 0;
  }
  if ( (unsigned __int8)CFolderThumbnail::UseSingleItem(this) )
  {
    ppvItem = 0LL;
    v6 = 0;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, psf, (LPCITEMIDLIST)a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
    {
      KindFlags = GetKindFlags((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem);
      v6 = (KindFlags & 0x1F) != 0;
      if ( (*((_BYTE *)this + 144) & 4) != 0 && (KindFlags & 2) != 0 )
        v6 = 0;
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvItem);
  }
  return v6;
}
