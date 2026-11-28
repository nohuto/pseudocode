/*
 * XREFs of ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CEEDC
 * Callers:
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373748 (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x1803739F4 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803741F4 (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803742F8 (-RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x180436AA8 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CF394 (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned int visualProperty,
        VISUAL_ELEMENT_THEME ppValue,
        wchar_t **a4)
{
  ITileInfo *ptr; // rbx
  int v7; // ebx
  ITilePropertyInfo *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  TileDataLayerItemWrappers::TDLTileInfoHelper *v11; // rcx
  VISUAL_ELEMENT_THEME v12; // r8d
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resolvedString; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > unresolvedValue; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<ITilePropertyInfo> propInfo; // [rsp+60h] [rbp+10h] BYREF

  *a4 = 0LL;
  ptr = this->m_tileInfo.ptr_;
  memset(&resolvedString, 0, sizeof(resolvedString));
  propInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propInfo);
  v7 = ptr->get_VisualPropertyById(ptr, visualProperty, &propInfo.ptr_);
  if ( v7 >= 0 )
  {
    memset(&unresolvedValue, 0, sizeof(unresolvedValue));
    v8 = propInfo.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&unresolvedValue);
    unresolvedValue._cchStringData = -1LL;
    unresolvedValue._cchStringDataCapacity = -1LL;
    v9 = v8->get_Value(v8, &unresolvedValue._pszStringData);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resolvedString);
      resolvedString._cchStringData = -1LL;
      resolvedString._cchStringDataCapacity = -1LL;
      v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(
             v11,
             unresolvedValue._pszStringData,
             v12,
             &resolvedString._pszStringData);
      v7 = v9;
      if ( v9 >= 0 )
      {
        pszStringData = resolvedString._pszStringData;
        memset(&resolvedString, 0, sizeof(resolvedString));
        v7 = 0;
        *a4 = pszStringData;
        goto LABEL_8;
      }
      v10 = 405;
    }
    else
    {
      v10 = 404;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v9);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&unresolvedValue);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resolvedString);
  return (unsigned int)v7;
}
