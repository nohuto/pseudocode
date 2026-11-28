/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1802CDE14 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     _CopyAllHiddenData_::_1_::dtor$4 @ 0x1802CE0B5 (_CopyAllHiddenData_--_1_--dtor$4.c)
 *     _CopyAllHiddenData_::_1_::dtor$7 @ 0x1802CE0D9 (_CopyAllHiddenData_--_1_--dtor$7.c)
 *     _CopyAllHiddenData_::_1_::dtor$9 @ 0x1802CE0F1 (_CopyAllHiddenData_--_1_--dtor$9.c)
 *     _CopyAllHiddenData_::_1_::dtor$2_0 @ 0x1802CE287 (_CopyAllHiddenData_--_1_--dtor$2_0.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1802CEE78 (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1802CEF13 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1802CF2E8 (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShel.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x1802CF3B4 (_wil--GetChildIdList_--_1_--dtor$2.c)
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1803E5BD0 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 *     ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1803E5E30 (-InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@Utag.c)
 *     ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180459D10 (-GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z.c)
 *     _PenWorkspace::Discover::DesktopIconLoader::GetIcon_::_1_::dtor$4 @ 0x18045A0B6 (_PenWorkspace--Discover--DesktopIconLoader--GetIcon_--_1_--dtor$4.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180495D80 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x18057B3B0 (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 *     TileIconLoader::GetIconFromImageList @ 0x18057B638 (TileIconLoader--GetIconFromImageList.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(
        void ***a1)
{
  void **v1; // rbx
  void **v2; // rdi
  void **v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = (void **)**a1;
    if ( v1 != v3 )
    {
      if ( v3 )
        CoTaskMemFree(v3);
      *v2 = v1;
    }
  }
}
