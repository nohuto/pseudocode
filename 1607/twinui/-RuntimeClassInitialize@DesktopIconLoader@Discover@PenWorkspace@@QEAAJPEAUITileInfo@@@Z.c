/*
 * XREFs of ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A3EC
 * Callers:
 *     ??$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180458CF4 (--$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@W.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180275DB8 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?ParseColorFromString@@YAKPEBG@Z @ 0x18045A364 (-ParseColorFromString@@YAKPEBG@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1805999A0 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::DesktopIconLoader::RuntimeClassInitialize(
        PenWorkspace::Discover::DesktopIconLoader *this,
        struct ITileInfo *a2)
{
  __int64 v3; // r8
  int MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char *v8; // [rsp+30h] [rbp-11h] BYREF
  __int64 v9; // [rsp+38h] [rbp-9h]
  __int64 v10; // [rsp+40h] [rbp-1h]
  _BYTE v11[80]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v11,
                                                           983098LL,
                                                           v3,
                                                           &v8);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
    *((_QWORD *)this + 5) = -1LL;
    *((_QWORD *)this + 6) = -1LL;
    MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                                                             (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
                                                             (unsigned __int16 **)this + 4);
    v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
    if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
    {
      *((_DWORD *)this + 14) = ParseColorFromString(v8);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 52LL;
  }
  else
  {
    v6 = 50LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
    (const char *)(unsigned int)MRTResolvedVisualTextPropertyWithVisualThemeOverride);
LABEL_7:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return v5;
}
