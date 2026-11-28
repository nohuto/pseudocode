/*
 * XREFs of ?FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038AF0
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180035BA0 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038170 (-GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::FindModernAppTile(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) >= 0 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v10);
    v6 = VE_CreateApplicationInformation(a2, &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6,
        v9);
      goto LABEL_5;
    }
    (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, struct ITileInfo **))(**((_QWORD **)this + 16) + 56LL))(
      *((_QWORD *)this + 16),
      v10,
      &pszPath,
      a3);
  }
  v7 = *a3 == 0LL ? 0x80070490 : 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v10);
  return v7;
}
