/*
 * XREFs of SHCreateMemoryStream @ 0x18008BFAC
 * Callers:
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x180036C78 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180039274 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180039308 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18003939C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x180181760 (-CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180181C70 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x180181D9C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1803525E8 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x180353894 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z @ 0x18040B780 (-s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18046D064 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ??$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GUID@@@Z @ 0x180564184 (--$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GU.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805647CC (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x180564EC0 (-_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ??$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@W4_ItemType@@@Z @ 0x180571164 (--$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
