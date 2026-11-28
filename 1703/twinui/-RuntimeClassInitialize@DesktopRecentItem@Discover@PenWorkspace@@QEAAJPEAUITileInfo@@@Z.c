/*
 * XREFs of ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373748
 * Callers:
 *     ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x18036E4E4 (--$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileIn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z @ 0x180372C48 (-GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z.c)
 *     ??$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180372F6C (--$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@W.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CEEDC (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::DesktopRecentItem::RuntimeClassInitialize(
        PenWorkspace::Discover::DesktopRecentItem *this,
        ITileInfo *tile,
        unsigned __int64 a3)
{
  HRESULT DesktopTileExePath; // eax
  unsigned int v6; // ebx
  HRESULT AppUserModelId; // eax
  unsigned int v8; // edx
  HRESULT MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  unsigned int v10; // edx
  PenWorkspace::Discover::IconLoader *ptr; // rbx
  PenWorkspace::Discover::IconLoader *v12; // rcx
  VISUAL_ELEMENT_THEME v13; // r8d
  Microsoft::WRL::ComPtr<ITaskService> v15; // [rsp+28h] [rbp-E0h] BYREF
  TileDataLayerItemWrappers::TDLTileInfoHelper helper; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t fullPath[268]; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+2C0h] [rbp+1B8h]
  ITileInfo *arg1; // [rsp+2D0h] [rbp+1C8h] BYREF

  arg1 = tile;
  *(_QWORD *)&helper.m_writtenVisualProperties._cItems = -2LL;
  DesktopTileExePath = PenWorkspace::Discover::GetDesktopTileExePath(tile, &fullPath[4], a3);
  v6 = DesktopTileExePath;
  if ( DesktopTileExePath >= 0 )
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)&helper.m_writtenVisualProperties._cFreedBuckets,
      tile);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_appID);
    this->m_appID._cchStringData = -1LL;
    this->m_appID._cchStringDataCapacity = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)&helper.m_writtenVisualProperties._cFreedBuckets,
                       &this->m_appID._pszStringData);
    v6 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v8 = 60;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
        AppUserModelId);
LABEL_20:
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&helper.m_writtenVisualProperties._cFreedBuckets);
      return v6;
    }
    AppUserModelId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &this->m_path,
                       &fullPath[4],
                       0xFFFFFFFFFFFFFFFFuLL);
    v6 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v8 = 62;
      goto LABEL_7;
    }
    v15.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    MRTResolvedVisualTextPropertyWithVisualThemeOverride = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopIconLoader,PenWorkspace::Discover::DesktopIconLoader,ITileInfo * &>(
                                                             (PenWorkspace::Discover::DesktopIconLoader **)&v15,
                                                             &arg1);
    v6 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
    if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
    {
      ptr = (PenWorkspace::Discover::IconLoader *)v15.ptr_;
      if ( this->m_iconLoader.ptr_ != (PenWorkspace::Discover::IconLoader *)v15.ptr_ )
      {
        if ( v15.ptr_ )
          v15.ptr_->AddRef(v15.ptr_);
        v12 = this->m_iconLoader.ptr_;
        this->m_iconLoader.ptr_ = ptr;
        if ( v12 )
          v12->Release(v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_title);
      this->m_title._cchStringData = -1LL;
      this->m_title._cchStringDataCapacity = -1LL;
      MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                               (TileDataLayerItemWrappers::TDLTileInfoHelper *)&helper.m_writtenVisualProperties._cFreedBuckets,
                                                               0xF00BBu,
                                                               v13,
                                                               &this->m_title._pszStringData);
      v6 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
      if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
      {
        v6 = 0;
        goto LABEL_19;
      }
      v10 = 68;
    }
    else
    {
      v10 = 65;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      MRTResolvedVisualTextPropertyWithVisualThemeOverride);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x39u,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
    DesktopTileExePath);
  return v6;
}
