/*
 * XREFs of SHGetStockIconInfo @ 0x1800E96D0
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180003CAC (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800E20B0 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E8470 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801EB29C (GetStockIconIndexAndSystemIL.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180229F6C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802DB700 (-GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803873F0 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803F3270 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804731A8 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z @ 0x180473E30 (-SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z.c)
 *     s_OnDrawItem @ 0x1804D0304 (s_OnDrawItem.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009A504 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E9C5C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x1800E9D40 (-GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT ShellIconLocation; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 544 )
    return -2147024809;
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  ShellIconLocation = GetShellIconLocation(siid, psii);
  if ( ShellIconLocation >= 0 && (uFlags & 0x4100) != 0 )
  {
    ShellIconLocation = CGetFileOrIconInfo::Init(ppvObj, uFlags);
    if ( ShellIconLocation >= 0 )
    {
      ShellIconLocation = -2147467259;
      CachedImageIndexW = Shell_GetCachedImageIndexW(psii->szPath, psii->iIcon, 0);
      if ( CachedImageIndexW >= 0 )
      {
        ShellIconLocation = CGetFileOrIconInfo::GetIcon(
                              (CGetFileOrIconInfo *)ppvObj,
                              uFlags,
                              &CachedImageIndexW,
                              &psii->hIcon);
        if ( (uFlags & 0x4000) != 0 )
          psii->iSysImageIndex = CachedImageIndexW;
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)ppvObj);
  }
  return ShellIconLocation;
}
