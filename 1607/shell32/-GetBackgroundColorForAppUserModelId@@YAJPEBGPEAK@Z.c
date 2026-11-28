/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804F858C
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1800108B0 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x1804F8604 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800FBB40 (SHCreateItemInKnownFolder.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18046D300 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetBackgroundColorForAppUserModelId(PCWSTR pszItem, unsigned int *a2)
{
  HRESULT v4; // ebx
  struct IShellItem *ppv[3]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)ppv);
  if ( v4 >= 0 )
    *a2 = GetTileBackgroundColorForItem(ppv[0]);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v4;
}
