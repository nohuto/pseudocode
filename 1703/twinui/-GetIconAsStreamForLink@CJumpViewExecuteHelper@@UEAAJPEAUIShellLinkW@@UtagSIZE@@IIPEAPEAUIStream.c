/*
 * XREFs of ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DF940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DF094 (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamForLink(
        CJumpViewExecuteHelper *this,
        IShellLinkW *shellLink,
        tagSIZE desiredSize,
        Windows::Internal::Shell::StartUI::GetIconSizing sizing,
        unsigned int options,
        IStream **bitmapStream)
{
  HRESULT IconAsStream; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStream = CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>(
                   shellLink,
                   desiredSize,
                   sizing,
                   options,
                   bitmapStream);
  v7 = IconAsStream;
  if ( IconAsStream < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC0u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      IconAsStream);
  return v7;
}
