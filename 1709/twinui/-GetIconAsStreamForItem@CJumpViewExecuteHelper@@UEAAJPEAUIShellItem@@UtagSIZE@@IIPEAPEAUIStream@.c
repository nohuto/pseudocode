/*
 * XREFs of ?GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B3020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B2728 (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamForItem(
        CJumpViewExecuteHelper *this,
        IShellItem *shellItem,
        tagSIZE desiredSize,
        Windows::Internal::Shell::StartUI::GetIconSizing sizing,
        unsigned int options,
        IStream **bitmapStream)
{
  HRESULT IconAsStream; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStream = CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellItem>(
                   shellItem,
                   desiredSize,
                   sizing,
                   options,
                   bitmapStream);
  v7 = IconAsStream;
  if ( IconAsStream < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB6u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      IconAsStream);
  return v7;
}
