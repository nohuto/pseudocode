/*
 * XREFs of ?CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18044D050
 * Callers:
 *     _lambda_145c1ec32769963f7cd52f66bf13fb20_::operator() @ 0x18044C55C (_lambda_145c1ec32769963f7cd52f66bf13fb20_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CF098 (-GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::CheckTileObject(
        SttExperienceManager *this,
        ITileInfo *tileInfo,
        wchar_t *callerAppPfn,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *callerDisplayName)
{
  unsigned int v7; // edx
  unsigned int v8; // ebx
  HRESULT PackageFamilyName; // eax
  HRESULT v10; // eax
  ITilePropertyInfo *ptr; // rbx
  HRESULT v12; // eax
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > v14; // [rsp+38h] [rbp-19h] BYREF
  TileDataLayerItemWrappers::TDLTileInfoHelper tileHelper; // [rsp+40h] [rbp-11h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<ITilePropertyInfo> tilePropertyInfo; // [rsp+B8h] [rbp+67h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > tileInfoPfn; // [rsp+C0h] [rbp+6Fh] BYREF

  tilePropertyInfo.ptr_ = (ITilePropertyInfo *)this;
  *(_QWORD *)&tileHelper.m_writtenVisualProperties._cItems = -2LL;
  if ( !tileInfo )
  {
    v7 = 188;
LABEL_3:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      -2147024809);
    return v8;
  }
  if ( !callerAppPfn )
  {
    v7 = 189;
    goto LABEL_3;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
    tileInfo);
  tileInfoPfn.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &tileInfoPfn,
    0LL);
  PackageFamilyName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPackageFamilyName(
                        (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                        &tileInfoPfn.m_ptr);
  v8 = PackageFamilyName;
  if ( PackageFamilyName >= 0 )
  {
    if ( CompareStringOrdinal(callerAppPfn, -1, tileInfoPfn.m_ptr, -1, 0) == 2 )
    {
      tilePropertyInfo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tilePropertyInfo);
      v10 = tileInfo->get_VisualPropertyById(tileInfo, 983227u, (ITilePropertyInfo **)&tilePropertyInfo);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xC7u,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v10);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tilePropertyInfo);
        goto LABEL_22;
      }
      v14.m_ptr = 0LL;
      ptr = tilePropertyInfo.ptr_;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v14,
        0LL);
      v12 = ptr->get_Value(ptr, &v14.m_ptr);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xC9u,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v12);
        if ( v14.m_ptr )
          CoTaskMemFree(v14.m_ptr);
        goto LABEL_14;
      }
      if ( v14.m_ptr && callerDisplayName != &v14 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          callerDisplayName,
          v14.m_ptr);
        v14.m_ptr = 0LL;
      }
      if ( v14.m_ptr )
        CoTaskMemFree(v14.m_ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tilePropertyInfo);
    }
    v8 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC2u,
    "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    PackageFamilyName);
LABEL_22:
  if ( tileInfoPfn.m_ptr )
    CoTaskMemFree(tileInfoPfn.m_ptr);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets);
  return v8;
}
