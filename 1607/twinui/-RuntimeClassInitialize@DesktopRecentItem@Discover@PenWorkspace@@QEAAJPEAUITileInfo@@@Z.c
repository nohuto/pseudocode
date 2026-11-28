/*
 * XREFs of ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045964C
 * Callers:
 *     ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x180454E90 (--$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileIn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180275DB8 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180458CF4 (--$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@W.c)
 *     ?GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z @ 0x180459AA0 (-GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1805999A0 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::DesktopRecentItem::RuntimeClassInitialize(
        PenWorkspace::Discover::DesktopRecentItem *this,
        struct ITileInfo *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  int DesktopTileExePath; // eax
  unsigned int v7; // ebx
  int AppUserModelId; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  __int64 v12; // rdx
  PenWorkspace::Discover::DesktopIconLoader *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  PenWorkspace::Discover::DesktopIconLoader *v17[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[80]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]
  struct ITileInfo *v21; // [rsp+2D0h] [rbp+1C8h] BYREF

  v21 = a2;
  v17[1] = (PenWorkspace::Discover::DesktopIconLoader *)-2LL;
  DesktopTileExePath = PenWorkspace::Discover::GetDesktopTileExePath(a2, pszPathOut, a3, a4);
  v7 = DesktopTileExePath;
  if ( DesktopTileExePath >= 0 )
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
      a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
                       (unsigned __int16 **)this + 6);
    v7 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v10 = 60LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
        (const char *)(unsigned int)AppUserModelId);
LABEL_20:
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
      return v7;
    }
    AppUserModelId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 72,
                       (__int64)pszPathOut,
                       0xFFFFFFFFFFFFFFFFuLL,
                       v9);
    v7 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v10 = 62LL;
      goto LABEL_7;
    }
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    MRTResolvedVisualTextPropertyWithVisualThemeOverride = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopIconLoader,PenWorkspace::Discover::DesktopIconLoader,ITileInfo * &>(
                                                             v17,
                                                             &v21);
    v7 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
    if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
    {
      v13 = v17[0];
      if ( *((PenWorkspace::Discover::DesktopIconLoader **)this + 5) != v17[0] )
      {
        if ( v17[0] )
          (*(void (__fastcall **)(PenWorkspace::Discover::DesktopIconLoader *))(*(_QWORD *)v17[0] + 8LL))(v17[0]);
        v14 = *((_QWORD *)this + 5);
        *((_QWORD *)this + 5) = v13;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
      *((_QWORD *)this + 16) = -1LL;
      *((_QWORD *)this + 17) = -1LL;
      MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                               v18,
                                                               983227LL,
                                                               v15,
                                                               (char *)this + 120);
      v7 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
      if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
      {
        v7 = 0;
        goto LABEL_19;
      }
      v12 = 68LL;
    }
    else
    {
      v12 = 65LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      (const char *)(unsigned int)MRTResolvedVisualTextPropertyWithVisualThemeOverride);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
    (const char *)(unsigned int)DesktopTileExePath);
  return v7;
}
