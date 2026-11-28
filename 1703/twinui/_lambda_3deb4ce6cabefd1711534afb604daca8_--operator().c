/*
 * XREFs of _lambda_3deb4ce6cabefd1711534afb604daca8_::operator() @ 0x1804CE2F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64_::Run @ 0x1804CF5C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604dac_ea_1804CF5C0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x1804CE674 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1804CE820 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 */

__int64 __fastcall lambda_3deb4ce6cabefd1711534afb604daca8_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > value; // [rsp+20h] [rbp-E0h] BYREF
  TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry::__l2::<lambda_3deb4ce6cabefd1711534afb604daca8>::()::__l2::<lambda_b779afd378c092c5f4a266c8bd9e00ae> fnCommit; // [rsp+38h] [rbp-C8h]
  TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry::__l2::<lambda_3deb4ce6cabefd1711534afb604daca8>::()::__l2::<lambda_2222b67d32117af566a92650ebbd3d8c> fnRequeryTile; // [rsp+60h] [rbp-A0h]
  wistd::function<long __cdecl(void)> v9; // [rsp+70h] [rbp-90h] BYREF
  wistd::function<long __cdecl(void)> v10; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+168h] [rbp+68h]
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> visualElementEnumerator; // [rsp+170h] [rbp+70h] BYREF
  Microsoft::WRL::ComPtr<ITileManager> tileManager; // [rsp+178h] [rbp+78h] BYREF
  Microsoft::WRL::ComPtr<ITileInfo> tileInfo; // [rsp+180h] [rbp+80h] BYREF

  value._pszStringData = *(wchar_t **)(a1 + 24);
  value._cchStringDataCapacity = -1LL;
  value._cchStringData = -1LL;
  tileInfo.ptr_ = *(ITileInfo **)(a1 + 32);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tileInfo);
  tileManager.ptr_ = 0LL;
  visualElementEnumerator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualElementEnumerator);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManager);
  v2 = EnsureTDLObjects(
         *(ITileManager **)(a1 + 8),
         *(IVisualElementEnumerator **)(a1 + 16),
         &tileManager.ptr_,
         &visualElementEnumerator.ptr_);
  v3 = v2;
  if ( v2 >= 0 )
  {
    fnCommit.visualProperty = (const unsigned int *)a1;
    fnCommit.tileInfo = &tileInfo;
    fnCommit.value = &value;
    fnCommit.tileManager = &tileManager;
    fnCommit.originalMRTHash = (const unsigned __int64 *)(a1 + 40);
    fnRequeryTile.tileInfo = &tileInfo;
    fnRequeryTile.visualElementEnumerator = &visualElementEnumerator;
    v10._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_2222b67d32117af566a92650ebbd3d8c__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
    v10._Impl = (wistd::_Func_base<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v10;
    *(TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry::__l2::<lambda_3deb4ce6cabefd1711534afb604daca8>::()::__l2::<lambda_2222b67d32117af566a92650ebbd3d8c> *)&v10._Space._Buffer[8] = fnRequeryTile;
    v9._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_b779afd378c092c5f4a266c8bd9e00ae__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
    v9._Impl = (wistd::_Func_base<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v9;
    *(_OWORD *)&v9._Space._Buffer[24] = *(_OWORD *)&fnCommit.value;
    *(_OWORD *)&v9._Space._Buffer[8] = *(_OWORD *)&fnCommit.tileInfo;
    *(_QWORD *)&v9._Space._Buffer[40] = a1 + 40;
    v2 = CommitTDLItemWithRetry(&v9, &v10);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 524;
  }
  else
  {
    v4 = 492;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualElementEnumerator);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
  return v3;
}
