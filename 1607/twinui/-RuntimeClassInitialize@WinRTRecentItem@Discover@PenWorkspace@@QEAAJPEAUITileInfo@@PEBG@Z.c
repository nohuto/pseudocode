/*
 * XREFs of ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x180459904
 * Callers:
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045983C (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180275DB8 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180458DFC (--$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1805999A0 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::WinRTRecentItem::RuntimeClassInitialize(
        PenWorkspace::Discover::WinRTRecentItem *this,
        struct ITileInfo *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  PenWorkspace::Discover::WinRTIconLoader *v8; // rbx
  __int64 v9; // rcx
  int AppUserModelId; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  _BYTE v15[104]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  struct ITileInfo *v17; // [rsp+A8h] [rbp+10h] BYREF
  PenWorkspace::Discover::WinRTIconLoader *v18; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a2;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::WinRTIconLoader,PenWorkspace::Discover::WinRTIconLoader,ITileInfo * &>(
         &v18,
         &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v18;
    if ( *((PenWorkspace::Discover::WinRTIconLoader **)this + 5) != v18 )
    {
      if ( v18 )
        (*(void (__fastcall **)(PenWorkspace::Discover::WinRTIconLoader *))(*(_QWORD *)v18 + 8LL))(v18);
      v9 = *((_QWORD *)this + 5);
      *((_QWORD *)this + 5) = v8;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
      a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
                       (unsigned __int16 **)this + 6);
    v7 = AppUserModelId;
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 72,
                         (__int64)a3,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v11);
      v7 = AppUserModelId;
      if ( AppUserModelId >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
        *((_QWORD *)this + 13) = -1LL;
        *((_QWORD *)this + 14) = -1LL;
        AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                           v15,
                           983227LL,
                           v13,
                           (char *)this + 96);
        v7 = AppUserModelId;
        if ( AppUserModelId >= 0 )
        {
          v7 = 0;
          goto LABEL_16;
        }
        v12 = 129LL;
      }
      else
      {
        v12 = 128LL;
      }
    }
    else
    {
      v12 = 127LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      (const char *)(unsigned int)AppUserModelId);
LABEL_16:
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v15);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v7;
}
