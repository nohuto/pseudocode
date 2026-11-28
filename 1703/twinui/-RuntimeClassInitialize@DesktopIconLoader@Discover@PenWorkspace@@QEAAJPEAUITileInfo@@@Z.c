/*
 * XREFs of ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803741F4
 * Callers:
 *     ??$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180372F6C (--$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@W.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ParseColorFromString@@YAKPEBG@Z @ 0x180374174 (-ParseColorFromString@@YAKPEBG@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CEEDC (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::DesktopIconLoader::RuntimeClassInitialize(
        PenWorkspace::Discover::DesktopIconLoader *this,
        ITileInfo *tile)
{
  VISUAL_ELEMENT_THEME v3; // r8d
  HRESULT MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > backgroundColorString; // [rsp+28h] [rbp-19h] BYREF
  TileDataLayerItemWrappers::TDLTileInfoHelper tileHelper; // [rsp+40h] [rbp-1h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  backgroundColorString._cchStringData = 0LL;
  backgroundColorString._cchStringDataCapacity = 0LL;
  *(_QWORD *)&tileHelper.m_writtenVisualProperties._cItems = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
    tile);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&backgroundColorString._cchStringData);
  backgroundColorString._cchStringDataCapacity = -1LL;
  *(_QWORD *)&tileHelper.m_writtenVisualProperties._cItems = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                                           0xF003Au,
                                                           v3,
                                                           (wchar_t **)&backgroundColorString._cchStringData);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_appID);
    this->m_appID._cchStringData = -1LL;
    this->m_appID._cchStringDataCapacity = -1LL;
    MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                                                             (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                                             &this->m_appID._pszStringData);
    v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
    if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
    {
      this->m_backgroundColor = ParseColorFromString((const wchar_t *)backgroundColorString._cchStringData);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 52;
  }
  else
  {
    v6 = 50;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
    MRTResolvedVisualTextPropertyWithVisualThemeOverride);
LABEL_7:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&backgroundColorString._cchStringData);
  return v5;
}
