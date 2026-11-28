/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18047D510
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18000D3E0 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18047D584 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1803E0910 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetBackgroundColorForAppUserModelId(PCWSTR pszItem, unsigned int *a2)
{
  HRESULT v4; // ebx
  struct IShellItem *ppv[3]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)ppv);
  if ( v4 >= 0 )
    *a2 = GetTileBackgroundColorForItem(ppv[0]);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v4;
}
