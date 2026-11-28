/*
 * XREFs of ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI@Z @ 0x180082FAC
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180057F00 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008300C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@Z @ 0x1800BF2B8 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 */

void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int>(
        const struct _ITEMIDLIST_ABSOLUTE **a1,
        enum FOLDERVIEWMODE *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // r9
  FileExplorerTelemetry *v8; // rcx

  v7 = *(_DWORD **)(wil::details::static_lazy<FileExplorerTelemetry>::get(
                      a1,
                      lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_)
                  + 8);
  if ( v7 )
  {
    if ( *v7 )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v6,
        lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderViewModeAndImageSize_(v8, *a1, *a2, *a3);
    }
  }
}
