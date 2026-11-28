/*
 * XREFs of ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1804CE820
 * Callers:
 *     _lambda_3deb4ce6cabefd1711534afb604daca8_::operator() @ 0x1804CE2F4 (_lambda_3deb4ce6cabefd1711534afb604daca8_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1804CFDA8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

__int64 __fastcall EnsureTDLObjects(
        ITileManager *manager,
        IVisualElementEnumerator *enumerator,
        ITileManager **managerOut,
        IVisualElementEnumerator **enumeratorOut)
{
  TDLProviderFlags v8; // ecx
  HRESULT Instance; // eax
  unsigned int v10; // edi
  ITileDataLayerProvider *ptr; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  ITileManager *v14; // rax
  IVisualElementEnumerator *v15; // rax
  Microsoft::WRL::ComPtr<ITileDataLayerProvider> provider; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> visualElementEnumerator; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ITileManager> tileManager; // [rsp+78h] [rbp+48h] BYREF

  if ( managerOut )
    *managerOut = 0LL;
  if ( enumeratorOut )
    *enumeratorOut = 0LL;
  provider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
  Instance = TileDataLayerProvider_CreateInstance(v8, &provider.ptr_);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    tileManager.ptr_ = manager;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tileManager);
    ptr = provider.ptr_;
    if ( !managerOut
      || tileManager.ptr_
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManager),
          v12 = ptr->GetTileManager(ptr, &tileManager.ptr_),
          v10 = v12,
          v12 >= 0) )
    {
      visualElementEnumerator.ptr_ = enumerator;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&visualElementEnumerator);
      if ( !enumeratorOut
        || visualElementEnumerator.ptr_
        || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualElementEnumerator),
            v13 = ptr->GetVisualElementEnumerator(ptr, &visualElementEnumerator.ptr_),
            v10 = v13,
            v13 >= 0) )
      {
        if ( managerOut )
        {
          v14 = tileManager.ptr_;
          tileManager.ptr_ = 0LL;
          *managerOut = v14;
        }
        if ( enumeratorOut )
        {
          v15 = visualElementEnumerator.ptr_;
          visualElementEnumerator.ptr_ = 0LL;
          *enumeratorOut = v15;
        }
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x6Au,
          "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualElementEnumerator);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x64u,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManager);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Fu,
      "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
  return v10;
}
