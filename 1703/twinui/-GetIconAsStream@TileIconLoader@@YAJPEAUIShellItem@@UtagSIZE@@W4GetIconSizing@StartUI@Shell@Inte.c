/*
 * XREFs of ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1804B1D94
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DEFE8 (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 *     ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180373B90 (-GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1804B12F4 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsStream(
        IShellItem *shellItem,
        tagSIZE targetSize,
        Windows::Internal::Shell::StartUI::GetIconSizing sizing,
        Windows::Internal::Shell::StartUI::GetIconOptions options,
        IStream **stream)
{
  HRESULT IconAsStreamImpl_IShellItem; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStreamImpl_IShellItem = TileIconLoader::GetIconAsStreamImpl_IShellItem_(
                                  shellItem,
                                  targetSize,
                                  sizing,
                                  options,
                                  stream);
  v6 = IconAsStreamImpl_IShellItem;
  if ( IconAsStreamImpl_IShellItem < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x328u,
      "shell\\lib\\tileiconloader\\tileiconloader.cpp",
      IconAsStreamImpl_IShellItem);
  return v6;
}
