/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x1804CF248
 * Callers:
 *     ?GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z @ 0x180372C48 (-GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x1804CF278 (-GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        TileDataLayerItemWrappers::TileStringProperty prop,
        unsigned __int16 **ppValue)
{
  unsigned int v3; // ebx
  int StringMetaProperty; // eax

  v3 = 0;
  *ppValue = 0LL;
  StringMetaProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
                         this,
                         TileDataLayerItemWrappers::c_TileStringPropertyIDMap[prop].stringID,
                         ppValue);
  if ( StringMetaProperty < 0 )
    return (unsigned int)StringMetaProperty;
  return v3;
}
