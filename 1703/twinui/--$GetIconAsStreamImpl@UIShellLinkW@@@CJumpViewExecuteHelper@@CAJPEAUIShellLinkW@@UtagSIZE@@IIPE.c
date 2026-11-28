/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DF094
 * Callers:
 *     ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DF940 (-GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802DFCF8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1804B14B4 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>(
        IShellLinkW *shellObject,
        tagSIZE desiredSize,
        Windows::Internal::Shell::StartUI::GetIconSizing sizing,
        unsigned int options,
        IStream **bitmapStream)
{
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT IconAsStreamImpl_IShellLinkW; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  *bitmapStream = 0LL;
  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v10 = v9;
  if ( v9 >= 0 )
  {
    IconAsStreamImpl_IShellLinkW = TileIconLoader::GetIconAsStreamImpl_IShellLinkW_(
                                     shellObject,
                                     desiredSize,
                                     sizing,
                                     (Windows::Internal::Shell::StartUI::GetIconOptions)(options & 0xFFFFFFF6 | 8),
                                     bitmapStream);
    v13 = IconAsStreamImpl_IShellLinkW;
    if ( IconAsStreamImpl_IShellLinkW < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x332u,
        "shell\\lib\\tileiconloader\\tileiconloader.cpp",
        IconAsStreamImpl_IShellLinkW);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xACu,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        v13);
    }
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Du,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      v9);
    return v10;
  }
}
