/*
 * XREFs of ?TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListener@@@Z @ 0x18008B074
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerListener@@UITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Z @ 0x18008B0C4 (--$MakeAndInitialize@VTileDataLayerListener@@UITileDataLayerListener@@AEAPEAUITileDataLayerProvi.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerListener_CreateInstance(
        struct ITileDataLayerProvider *a1,
        struct ITileDataLayerListener **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v5 = a1;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerListener,ITileDataLayerListener,ITileDataLayerProvider * &>(
         a2,
         v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x149,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
