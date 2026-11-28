/*
 * XREFs of ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180296940
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180298B48 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801C3E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeCo.c)
 *     ?close_reset@?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@SAXPEAUEDP_CONTEXT@@@Z @ 0x1801D3870 (-close_reset@-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeContext@@YAX0@ZU-$integral.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180296A78 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x180296B94 (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromAppId(
        CImmersiveOpenWithUI *this,
        const wchar_t *appId,
        IAssocHandler *assocHandler,
        DirectUI::Element *appTile)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT ContextForPackageFullName; // eax
  CImmersiveOpenWithUI *v12; // rcx
  HRESULT v13; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFullName; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__cdecl*)(EDP_CONTEXT *),&EdpFreeContext,wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t> > > edpContext; // [rsp+60h] [rbp+20h] BYREF

  if ( (this->_openwithlayout & 0x800) == 0 )
    return 0LL;
  memset(&packageFullName, 0, sizeof(packageFullName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
  packageFullName._cchStringData = -1LL;
  packageFullName._cchStringDataCapacity = -1LL;
  if ( CallerIdentity::GetPackageFullNameFromAppId(appId, &packageFullName._pszStringData) >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&edpContext);
    if ( edpContext.m_ptr )
      wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>::close_reset(edpContext.m_ptr);
    edpContext.m_ptr = 0LL;
    ContextForPackageFullName = EdpGetContextForPackageFullName(packageFullName._pszStringData, &edpContext);
    v10 = ContextForPackageFullName;
    if ( ContextForPackageFullName >= 0 )
    {
      v13 = CImmersiveOpenWithUI::SetEdpStringFromEdpContext(v12, edpContext.m_ptr, appTile);
      v10 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x8CAu,
          "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8C9u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        ContextForPackageFullName);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>(&edpContext);
  }
  else
  {
    v9 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, assocHandler, appTile);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8C6u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
  return v10;
}
