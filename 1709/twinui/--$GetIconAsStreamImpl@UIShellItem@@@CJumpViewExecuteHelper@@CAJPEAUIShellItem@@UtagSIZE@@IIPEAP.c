/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B2728
 * Callers:
 *     ?GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B3020 (-GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802B341C (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x18047AB08 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellItem>(
        IShellItem *shellObject,
        tagSIZE desiredSize,
        Windows::Internal::Shell::StartUI::GetIconSizing sizing,
        unsigned int options,
        IStream **bitmapStream)
{
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT IconAsStreamImpl_IShellItem; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  *bitmapStream = 0LL;
  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v10 = v9;
  if ( v9 >= 0 )
  {
    IconAsStreamImpl_IShellItem = TileIconLoader::GetIconAsStreamImpl_IShellItem_(
                                    shellObject,
                                    desiredSize,
                                    sizing,
                                    (Windows::Internal::Shell::StartUI::GetIconOptions)(options & 0xFFFFFFF6 | 8),
                                    bitmapStream);
    v13 = IconAsStreamImpl_IShellItem;
    if ( IconAsStreamImpl_IShellItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x328u,
        "shell\\lib\\tileiconloader\\tileiconloader.cpp",
        IconAsStreamImpl_IShellItem);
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
