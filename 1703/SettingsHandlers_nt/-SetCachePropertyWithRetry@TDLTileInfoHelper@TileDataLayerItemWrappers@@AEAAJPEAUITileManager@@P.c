/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802880A8
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x18028701C (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005487C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1801D7948 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64_::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64___lambda_3deb4ce6cabefd1711534afb604daca8__&___ptr64_ @ 0x180285AE4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8__-___ptr64.c)
 *     _lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_ @ 0x180285D88 (_lambda_3deb4ce6cabefd1711534afb604daca8_--__lambda_3deb4ce6cabefd1711534afb604daca8_.c)
 *     ?GetMRTStateHash@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SA_KXZ @ 0x180287398 (-GetMRTStateHash@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SA_KXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180287EFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        WCHAR *a3,
        DWORD a4,
        LPCWCH lpString1)
{
  const char *v6; // r9
  char v7; // al
  unsigned __int64 MRTStateHash; // rsi
  HRESULT v10; // eax
  int v11; // ebx
  __int64 v12; // rbx
  unsigned int v13; // edi
  struct Windows::Internal::IComPoolTask *v14; // rbx
  void *v15; // rax
  APTTYPE v16; // r9d
  struct Windows::Internal::IComPoolTask *v17; // [rsp+30h] [rbp-29h]
  __int64 v18; // [rsp+38h] [rbp-21h] BYREF
  __int64 v19; // [rsp+40h] [rbp-19h] BYREF
  struct Windows::Internal::IComPoolTask *v20; // [rsp+48h] [rbp-11h] BYREF
  LPWSTR v21; // [rsp+50h] [rbp-9h] BYREF
  __int64 v22; // [rsp+58h] [rbp-1h]
  __int64 v23; // [rsp+60h] [rbp+7h]
  __int64 v24; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+70h] [rbp+17h] BYREF
  __int64 v26[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v27[4]; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  struct ITileManager *v29; // [rsp+C0h] [rbp+67h] BYREF
  LPWSTR ppwsz; // [rsp+C8h] [rbp+6Fh] BYREF
  DWORD pulDeviceFamily; // [rsp+D0h] [rbp+77h] BYREF

  pulDeviceFamily = a4;
  ppwsz = a3;
  v29 = a2;
  wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    (__int64)a3);
  if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
  {
    v7 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
  }
  else
  {
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
    v7 = pulDeviceFamily == 4;
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = pulDeviceFamily == 4;
  }
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      464LL,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v6);
    __debugbreak();
  }
  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  v19 = 0LL;
  MRTStateHash = TileDataLayerItemWrappers::MRTCacheManagerInternal::GetMRTStateHash();
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  ppwsz = 0LL;
  v10 = SHStrDupW(lpString1, &ppwsz);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = *((_QWORD *)this + 9);
    v21 = ppwsz;
    v23 = -1LL;
    v22 = -1LL;
    v29 = (struct ITileManager *)v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
    v25 = 0LL;
    LODWORD(v24) = 983227;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
    v26[0] = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
    v26[1] = (__int64)ppwsz;
    v27[0] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
    v27[1] = MRTStateHash;
    if ( (dword_180410CD4 & 1) != 0 )
    {
      v13 = dword_180410CD8;
    }
    else
    {
      dword_180410CD4 |= 1u;
      v13 = _InterlockedIncrement((volatile signed __int32 *)Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      dword_180410CD8 = v13;
    }
    v14 = 0LL;
    v15 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
      v14 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8______ptr64_::CTaskWrapper__lambda_3deb4ce6cabefd1711534afb604daca8______ptr64___lambda_3deb4ce6cabefd1711534afb604daca8______ptr64_(
                                                        (__int64)v15,
                                                        (__int64)&v24);
    v20 = v14;
    v11 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v13, v16, v14, v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( v11 >= 0 )
    {
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x211,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v11);
    }
    lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1DC,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v11;
}
