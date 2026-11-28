/*
 * XREFs of ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x180156A1C
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x1800E30C4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155DB4 (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x1805ACDF0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B92C0 (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1800E56B4 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateMemoryStream @ 0x180123DEC (SHCreateMemoryStream.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(__int64 a1, unsigned int a2, BYTE a3)
{
  const unsigned __int16 *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BYTE v10; // [rsp+40h] [rbp+18h] BYREF
  IStream *v11; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = a3;
  v4 = (&off_180608F88)[2 * a2];
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  v5 = SHCreateMemoryStream(&v10, 1u, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 1158LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
    return v6;
  }
  v5 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(a1, v4, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 1159LL;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  return 0;
}
