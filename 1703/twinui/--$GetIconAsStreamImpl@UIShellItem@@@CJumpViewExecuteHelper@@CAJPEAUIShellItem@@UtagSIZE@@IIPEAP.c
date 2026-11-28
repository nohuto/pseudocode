/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DEFE8
 * Callers:
 *     ?GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802DF8E0 (-GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802DFCF8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1804B1D94 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Inte.c)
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
  HRESULT IconAsStream; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  *bitmapStream = 0LL;
  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v10 = v9;
  if ( v9 >= 0 )
  {
    IconAsStream = TileIconLoader::GetIconAsStream(
                     shellObject,
                     desiredSize,
                     sizing,
                     (Windows::Internal::Shell::StartUI::GetIconOptions)(options & 0xFFFFFFF6 | 8),
                     bitmapStream);
    v13 = IconAsStream;
    if ( IconAsStream < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xACu,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        IconAsStream);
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
