/*
 * XREFs of ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1805999A0
 * Callers:
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045964C (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x180459904 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A3EC (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A4F8 (-RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180599CCC (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v5; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h]
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v22; // [rsp+60h] [rbp+10h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 72);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, a2, &v22);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v8 = v22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v18);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(v11, v18, v12, &v15);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v13 = v15;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        v7 = 0;
        *a4 = v13;
        goto LABEL_8;
      }
      v10 = 380LL;
    }
    else
    {
      v10 = 379LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v9);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v7;
}
