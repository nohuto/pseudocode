/*
 * XREFs of ?GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CF11C
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1804CEC88 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        wchar_t **displayName)
{
  unsigned int v2; // edi
  ITileInfo *ptr; // rbx
  wchar_t *pszStringData; // rax
  ITileInfo *v7; // rbx
  HRESULT v8; // eax
  int v9; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appName; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]

  v2 = 0;
  *displayName = 0LL;
  ptr = this->m_tileInfo.ptr_;
  memset(&appName, 0, sizeof(appName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
  appName._cchStringData = -1LL;
  appName._cchStringDataCapacity = -1LL;
  if ( ptr->get_VisualPropertyValueById(ptr, 983227u, &appName._pszStringData) < 0
    || (pszStringData = appName._pszStringData) == 0LL
    || !*appName._pszStringData )
  {
    v7 = this->m_tileInfo.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
    appName._cchStringData = -1LL;
    appName._cchStringDataCapacity = -1LL;
    v8 = v7->get_VisualPropertyValueById(v7, 6553604u, &appName._pszStringData);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x221u,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        v8);
LABEL_10:
      v2 = v9;
      goto LABEL_11;
    }
    pszStringData = appName._pszStringData;
    if ( !appName._pszStringData || !*appName._pszStringData )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x222u,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        -2147023728);
      goto LABEL_10;
    }
  }
  memset(&appName, 0, sizeof(appName));
  *displayName = pszStringData;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
  return v2;
}
