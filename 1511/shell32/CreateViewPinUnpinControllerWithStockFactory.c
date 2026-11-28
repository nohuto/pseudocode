/*
 * XREFs of CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14
 * Callers:
 *     ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x180213A0C (-_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x180597F6C (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180598BA8 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 *     ?PinTileToStart@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AD2C4 (-PinTileToStart@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AE368 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805B686C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactor.c)
 *     ??$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerFactory@@@Z @ 0x1805BC06C (--$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Detail.c)
 */

__int64 __fastcall CreateViewPinUnpinControllerWithStockFactory(__int64 a1, __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<SharedStartModel::RealTileDataLayerFactory,ITileDataLayerFactory>(&v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v11 = v10;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
           &v9,
           &v11);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = v9;
      v9 = 0LL;
      v4 = 0;
      *a2 = v6;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2D5,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\tiledatalayerfactories.cpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D2,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)v4);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v4;
}
