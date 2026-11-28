/*
 * XREFs of ?GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CE990
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x1804AF8FC (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppListIconUri(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **iconUri)
{
  unsigned int v2; // edi
  ITileInfo *ptr; // rbx
  unsigned __int16 *pszStringData; // rax
  ITileInfo *v7; // rbx
  HRESULT v8; // eax
  int v9; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appIconUri; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]

  v2 = 0;
  *iconUri = 0LL;
  ptr = this->m_tileInfo.ptr_;
  memset(&appIconUri, 0, sizeof(appIconUri));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appIconUri);
  appIconUri._cchStringData = -1LL;
  appIconUri._cchStringDataCapacity = -1LL;
  if ( ptr->get_VisualPropertyValueById(ptr, 6553603u, &appIconUri._pszStringData) < 0
    || (pszStringData = appIconUri._pszStringData) == 0LL
    || !*appIconUri._pszStringData )
  {
    v7 = this->m_tileInfo.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appIconUri);
    appIconUri._cchStringData = -1LL;
    appIconUri._cchStringDataCapacity = -1LL;
    v8 = v7->get_VisualPropertyValueById(v7, 68091905u, &appIconUri._pszStringData);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2FEu,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        v8);
LABEL_10:
      v2 = v9;
      goto LABEL_11;
    }
    pszStringData = appIconUri._pszStringData;
    if ( !appIconUri._pszStringData || !*appIconUri._pszStringData )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2FFu,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        -2147023728);
      goto LABEL_10;
    }
  }
  memset(&appIconUri, 0, sizeof(appIconUri));
  *iconUri = pszStringData;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appIconUri);
  return v2;
}
