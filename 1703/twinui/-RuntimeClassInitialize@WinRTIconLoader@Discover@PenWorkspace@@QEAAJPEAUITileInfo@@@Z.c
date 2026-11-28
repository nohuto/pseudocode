/*
 * XREFs of ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803742F8
 * Callers:
 *     ??$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180373064 (--$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ParseColorFromString@@YAKPEBG@Z @ 0x180374174 (-ParseColorFromString@@YAKPEBG@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CEEDC (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::WinRTIconLoader::RuntimeClassInitialize(
        PenWorkspace::Discover::WinRTIconLoader *this,
        ITileInfo *tile)
{
  VISUAL_ELEMENT_THEME v3; // r8d
  HRESULT MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  VISUAL_ELEMENT_THEME v7; // r8d
  VISUAL_ELEMENT_THEME v8; // r8d
  VISUAL_ELEMENT_THEME v9; // r8d
  VISUAL_ELEMENT_THEME v10; // r8d
  HRESULT v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > backgroundColorString; // [rsp+28h] [rbp-19h] BYREF
  TileDataLayerItemWrappers::TDLTileInfoHelper tileHelper; // [rsp+40h] [rbp-1h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
    tile);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_icon30File);
  this->m_icon30File._cchStringData = -1LL;
  this->m_icon30File._cchStringDataCapacity = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                                           0x40F0001u,
                                                           v3,
                                                           &this->m_icon30File._pszStringData);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 116;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      MRTResolvedVisualTextPropertyWithVisualThemeOverride);
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_icon71File);
  this->m_icon71File._cchStringData = -1LL;
  this->m_icon71File._cchStringDataCapacity = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                                           0x10F0001u,
                                                           v7,
                                                           &this->m_icon71File._pszStringData);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 117;
    goto LABEL_9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_icon150File);
  this->m_icon150File._cchStringData = -1LL;
  this->m_icon150File._cchStringDataCapacity = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                                           0x20F0001u,
                                                           v8,
                                                           &this->m_icon150File._pszStringData);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 118;
    goto LABEL_9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_icon310File);
  this->m_icon310File._cchStringData = -1LL;
  this->m_icon310File._cchStringDataCapacity = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                                           0x80F0001u,
                                                           v9,
                                                           &this->m_icon310File._pszStringData);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 119;
    goto LABEL_9;
  }
  backgroundColorString._cchStringData = 0LL;
  backgroundColorString._cchStringDataCapacity = 0LL;
  *(_QWORD *)&tileHelper.m_writtenVisualProperties._cItems = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&backgroundColorString._cchStringData);
  backgroundColorString._cchStringDataCapacity = -1LL;
  *(_QWORD *)&tileHelper.m_writtenVisualProperties._cItems = -1LL;
  v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
          0xF003Au,
          v10,
          (wchar_t **)&backgroundColorString._cchStringData);
  v5 = v11;
  if ( v11 >= 0 )
  {
    this->m_backgroundColor = ParseColorFromString((const wchar_t *)backgroundColorString._cchStringData);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Au,
      "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&backgroundColorString._cchStringData);
LABEL_14:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets);
  return v5;
}
