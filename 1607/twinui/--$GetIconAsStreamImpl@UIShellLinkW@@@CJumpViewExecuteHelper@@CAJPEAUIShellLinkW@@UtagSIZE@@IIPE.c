/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1803E54B0
 * Callers:
 *     ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1803E5DD0 (-GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1803E61A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x18057A68C (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>(int a1, int a2, int a3, int a4, _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int IconAsStreamImpl_IShellLinkW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a5 = 0LL;
  v8 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 157LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)v10);
    return v9;
  }
  IconAsStreamImpl_IShellLinkW = TileIconLoader::GetIconAsStreamImpl_IShellLinkW_(
                                   a1,
                                   a2,
                                   a3,
                                   a4 & 0xFFFFFFF6 | 8,
                                   (__int64)a5);
  v9 = IconAsStreamImpl_IShellLinkW;
  if ( IconAsStreamImpl_IShellLinkW < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x332,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)IconAsStreamImpl_IShellLinkW);
    v10 = v9;
    v11 = 172LL;
    goto LABEL_5;
  }
  return v9;
}
