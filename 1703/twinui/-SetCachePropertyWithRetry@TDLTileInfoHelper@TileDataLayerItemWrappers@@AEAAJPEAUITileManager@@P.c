/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1804CF5CC
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1804CEC88 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64_::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64___lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64_ @ 0x1804CE0C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__-___ptr64.c)
 *     _lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_ @ 0x1804CE1FC (_lambda_3deb4ce6cabefd1711534afb604daca8_--__lambda_3deb4ce6cabefd1711534afb604daca8_.c)
 *     ?GetMRTStateHash@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SA_KXZ @ 0x1804CF010 (-GetMRTStateHash@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SA_KXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804CF55C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        ITileManager *tileManagerIn,
        ITileManager *enumerator,
        DWORD value,
        const wchar_t *tileManagerIn_0)
{
  char v8; // al
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  unsigned __int64 MRTStateHash; // r14
  int v14; // eax
  HRESULT v15; // ebx
  ITileInfo *ptr; // rbx
  unsigned int v17; // edi
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v19; // rax
  Windows::Internal::IComPoolTask *v20; // rax
  Microsoft::WRL::ComPtr<ITileInfo> tileInfoCopy; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> elementEnumerator; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<ITileManager> tileManagerCopy; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > valueCopyString; // [rsp+50h] [rbp-19h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h]
  TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry::__l2::<lambda_3deb4ce6cabefd1711534afb604daca8> task; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp+37h]
  void *retaddr; // [rsp+C0h] [rbp+57h]
  DWORD pulDeviceFamily; // [rsp+E0h] [rbp+77h] BYREF

  pulDeviceFamily = value;
  wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)tileManagerIn,
    (unsigned __int64)enumerator);
  if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
  {
    v8 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
  }
  else
  {
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
    v8 = pulDeviceFamily == 4;
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = pulDeviceFamily == 4;
  }
  if ( !v8 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x1D0u,
      "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp");
    __debugbreak();
  }
  if ( CompareStringOrdinal(tileManagerIn_0, 1, L"@", 1, 0) == 2 )
    return 0LL;
  valueCopyString._pszStringData = (wchar_t *)tileManagerIn;
  MRTStateHash = TileDataLayerItemWrappers::MRTCacheManagerInternal::GetMRTStateHash(v10, v9, v11);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&valueCopyString);
  tileManagerCopy.ptr_ = enumerator;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tileManagerCopy);
  tileInfoCopy.ptr_ = 0LL;
  v14 = SHStrDupW(tileManagerIn_0, (LPWSTR *)&tileInfoCopy);
  v15 = v14;
  if ( v14 >= 0 )
  {
    ptr = this->m_tileInfo.ptr_;
    valueCopyString._cchStringData = (unsigned __int64)tileInfoCopy.ptr_;
    v25 = -1LL;
    valueCopyString._cchStringDataCapacity = -1LL;
    elementEnumerator.ptr_ = (IVisualElementEnumerator *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&elementEnumerator);
    LODWORD(task.tileManagerCopy.ptr_) = 983227;
    task.elementEnumerator.ptr_ = (IVisualElementEnumerator *)tileManagerIn;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&task.elementEnumerator);
    task.valueCopy = (wchar_t *)enumerator;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&task.valueCopy);
    task.tileInfoCopy = tileInfoCopy;
    task.originalMRTHash = (unsigned __int64)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&task.originalMRTHash);
    v27 = MRTStateHash;
    if ( (dword_180687478 & 1) != 0 )
    {
      v17 = s_TDLWriteCallingContext;
    }
    else
    {
      dword_180687478 |= 1u;
      v17 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      s_TDLWriteCallingContext = v17;
    }
    pTask = 0LL;
    v19 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x40uLL, &std::nothrow);
    if ( v19 )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8______ptr64_::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8______ptr64___lambda_3deb4ce6cabefd1711534afb604daca8______ptr64_(
        v19,
        (__int64)&task.tileManagerCopy);
      pTask = v20;
    }
    *(_QWORD *)&task.visualProperty = pTask;
    v15 = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, v17, 0, pTask, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&task);
    if ( v15 >= 0 )
    {
      valueCopyString._cchStringData = 0LL;
      v25 = 0LL;
      valueCopyString._cchStringDataCapacity = 0LL;
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x211u,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        v15);
    }
    lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_((Microsoft::WRL::ComPtr<ITaskService> *)&task.tileManagerCopy);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementEnumerator);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&valueCopyString._cchStringData);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1DCu,
      "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManagerCopy);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&valueCopyString);
  return (unsigned int)v15;
}
