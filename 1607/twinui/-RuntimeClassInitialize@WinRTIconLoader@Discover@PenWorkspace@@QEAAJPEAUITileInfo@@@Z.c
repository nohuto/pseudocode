/*
 * XREFs of ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A4F8
 * Callers:
 *     ??$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180458DFC (--$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseColorFromString@@YAKPEBG@Z @ 0x18045A364 (-ParseColorFromString@@YAKPEBG@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1805999A0 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::WinRTIconLoader::RuntimeClassInitialize(
        PenWorkspace::Discover::WinRTIconLoader *this,
        struct ITileInfo *a2)
{
  __int64 v3; // r8
  int MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // eax
  char *v13; // [rsp+30h] [rbp-11h] BYREF
  __int64 v14; // [rsp+38h] [rbp-9h]
  __int64 v15; // [rsp+40h] [rbp-1h]
  _BYTE v16[80]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  *((_QWORD *)this + 5) = -1LL;
  *((_QWORD *)this + 6) = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v16,
                                                           68091905LL,
                                                           v3,
                                                           (char *)this + 32);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 116LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      (const char *)(unsigned int)MRTResolvedVisualTextPropertyWithVisualThemeOverride);
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  *((_QWORD *)this + 8) = -1LL;
  *((_QWORD *)this + 9) = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v16,
                                                           17760257LL,
                                                           v7,
                                                           (char *)this + 56);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 117LL;
    goto LABEL_9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v16,
                                                           34537473LL,
                                                           v8,
                                                           (char *)this + 80);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 118LL;
    goto LABEL_9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  *((_QWORD *)this + 14) = -1LL;
  *((_QWORD *)this + 15) = -1LL;
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v16,
                                                           135200769LL,
                                                           v9,
                                                           (char *)this + 104);
  v5 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
  {
    v6 = 119LL;
    goto LABEL_9;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
          v16,
          983098LL,
          v10,
          &v13);
  v5 = v11;
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 32) = ParseColorFromString(v13);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
LABEL_14:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v16);
  return v5;
}
