/*
 * XREFs of ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1801816D8
 * Callers:
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180180E80 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180038CC4 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x180181760 (-CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
        __int64 a1,
        unsigned int a2,
        const WCHAR *a3)
{
  struct IStream **v6; // r8
  int StreamOnString; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
  StreamOnString = OneCoreDataHelpers::CreateStreamOnString(a3, (const unsigned __int16 *)&v12, v6);
  v8 = StreamOnString;
  if ( StreamOnString < 0 )
  {
    v10 = 164LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)StreamOnString);
    goto LABEL_4;
  }
  StreamOnString = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(
                     a1,
                     (&off_1805A6B58)[2 * a2],
                     &v12);
  v8 = StreamOnString;
  if ( StreamOnString < 0 )
  {
    v10 = 165LL;
    goto LABEL_7;
  }
  v8 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
  return v8;
}
