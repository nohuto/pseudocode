/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1803E541C
 * Callers:
 *     ?GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1803E5D70 (-GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1803E61A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x18057AF08 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Inte.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellItem>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _QWORD *a5)
{
  int IconAsStream; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a5 = 0LL;
  IconAsStream = CJumpViewExecuteHelper::ValidateClientIdentity();
  v9 = IconAsStream;
  if ( IconAsStream < 0 )
  {
    v10 = 157LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)IconAsStream);
    return v9;
  }
  IconAsStream = TileIconLoader::GetIconAsStream(a1, a2, a3, a4 & 0xFFFFFFF6 | 8, a5);
  v9 = IconAsStream;
  if ( IconAsStream < 0 )
  {
    v10 = 172LL;
    goto LABEL_5;
  }
  return v9;
}
