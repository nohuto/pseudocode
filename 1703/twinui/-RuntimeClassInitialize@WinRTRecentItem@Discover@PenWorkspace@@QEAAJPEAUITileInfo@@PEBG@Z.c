/*
 * XREFs of ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x1803739F4
 * Callers:
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373930 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180373064 (--$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CEEDC (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::WinRTRecentItem::RuntimeClassInitialize(
        PenWorkspace::Discover::WinRTRecentItem *this,
        ITileInfo *tile,
        const wchar_t *arguments)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  PenWorkspace::Discover::WinRTIconLoader *ptr; // rbx
  PenWorkspace::Discover::IconLoader *v9; // rcx
  HRESULT AppUserModelId; // eax
  unsigned int v11; // edx
  VISUAL_ELEMENT_THEME v12; // r8d
  TileDataLayerItemWrappers::TDLTileInfoHelper tileHelper; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  ITileInfo *arg1; // [rsp+A8h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::WinRTIconLoader> iconLoader; // [rsp+B8h] [rbp+20h] BYREF

  arg1 = tile;
  iconLoader.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&iconLoader);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::WinRTIconLoader,PenWorkspace::Discover::WinRTIconLoader,ITileInfo * &>(
         &iconLoader.ptr_,
         &arg1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ptr = iconLoader.ptr_;
    if ( this->m_iconLoader.ptr_ != iconLoader.ptr_ )
    {
      if ( iconLoader.ptr_ )
        iconLoader.ptr_->AddRef(iconLoader.ptr_);
      v9 = this->m_iconLoader.ptr_;
      this->m_iconLoader.ptr_ = ptr;
      if ( v9 )
        v9->Release(v9);
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(&tileHelper, tile);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_aumid);
    this->m_aumid._cchStringData = -1LL;
    this->m_aumid._cchStringDataCapacity = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       &tileHelper,
                       &this->m_aumid._pszStringData);
    v7 = AppUserModelId;
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &this->m_arguments,
                         arguments,
                         0xFFFFFFFFFFFFFFFFuLL);
      v7 = AppUserModelId;
      if ( AppUserModelId >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_title);
        this->m_title._cchStringData = -1LL;
        this->m_title._cchStringDataCapacity = -1LL;
        AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                           &tileHelper,
                           0xF00BBu,
                           v12,
                           &this->m_title._pszStringData);
        v7 = AppUserModelId;
        if ( AppUserModelId >= 0 )
        {
          v7 = 0;
          goto LABEL_16;
        }
        v11 = 129;
      }
      else
      {
        v11 = 128;
      }
    }
    else
    {
      v11 = 127;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      AppUserModelId);
LABEL_16:
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper(&tileHelper);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7Au,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
    v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&iconLoader);
  return v7;
}
