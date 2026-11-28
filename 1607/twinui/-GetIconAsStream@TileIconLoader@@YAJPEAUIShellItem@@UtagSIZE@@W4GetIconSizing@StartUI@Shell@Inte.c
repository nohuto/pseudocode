/*
 * XREFs of ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x18057AF08
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1803E541C (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 *     ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180459D10 (-GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x18057A4D8 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsStream(IUnknown *a1, void *a2, int a3, int a4, _QWORD *a5)
{
  int IconAsStreamImpl_IShellItem; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStreamImpl_IShellItem = TileIconLoader::GetIconAsStreamImpl_IShellItem_(a1, a2, a3, a4, a5);
  v6 = IconAsStreamImpl_IShellItem;
  if ( IconAsStreamImpl_IShellItem < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x328,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)IconAsStreamImpl_IShellItem);
  return v6;
}
