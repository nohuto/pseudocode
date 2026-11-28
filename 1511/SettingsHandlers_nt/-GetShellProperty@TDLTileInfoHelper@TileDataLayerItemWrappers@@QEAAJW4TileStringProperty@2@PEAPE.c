/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180270888
 * Callers:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18026FE00 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x18027011C (-GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEA.c)
 * Callees:
 *     ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x1802708BC (-GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *a1,
        unsigned int a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  int StringMetaProperty; // eax

  v3 = 0;
  *a3 = 0LL;
  StringMetaProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
                         a1,
                         (&off_18033E3B8)[2 * a2],
                         a3);
  if ( StringMetaProperty < 0 )
    return (unsigned int)StringMetaProperty;
  return v3;
}
