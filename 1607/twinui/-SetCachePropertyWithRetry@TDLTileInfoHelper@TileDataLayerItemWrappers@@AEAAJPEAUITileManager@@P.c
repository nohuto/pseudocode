/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180178068
 * Callers:
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180159908 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@?$CTaskWrapper@AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@ComTaskPool@Internal@Windows@@QEAA@AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@Z @ 0x180178268 (--$-0AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@-$CTaskWrapper@AEAV_lambda_1386917c2b0eefcf.c)
 *     _lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_ @ 0x180178340 (_lambda_1386917c2b0eefcf92d5aaca6b176d86_--__lambda_1386917c2b0eefcf92d5aaca6b176d86_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  __int64 v8; // r14
  HRESULT v9; // eax
  HRESULT v10; // ebx
  __int64 v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rbx
  void *v14; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+40h] [rbp-39h] BYREF
  struct IVisualElementEnumerator *v18; // [rsp+48h] [rbp-31h] BYREF
  struct ITileManager *v19; // [rsp+50h] [rbp-29h] BYREF
  LPWSTR v20; // [rsp+58h] [rbp-21h] BYREF
  __int64 v21; // [rsp+60h] [rbp-19h]
  __int64 v22; // [rsp+68h] [rbp-11h]
  _BYTE v23[8]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v24; // [rsp+78h] [rbp-1h] BYREF
  int v25; // [rsp+80h] [rbp+7h] BYREF
  struct ITileManager *v26; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v27[2]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v28[3]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (__int64)&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock,
    (__int64)v23);
  v8 = TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v23);
  v19 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
  v18 = a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  ppwsz = 0LL;
  v9 = SHStrDupW(lpString1, &ppwsz);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v11 = *((_QWORD *)this + 9);
    v20 = ppwsz;
    v22 = -1LL;
    v21 = -1LL;
    v17 = v11;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
    v25 = 983283;
    v26 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v26);
    v27[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v27);
    v27[1] = (__int64)ppwsz;
    v28[0] = v11;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v28);
    v28[1] = v8;
    if ( (dword_180787D34 & 1) != 0 )
    {
      v12 = dword_180787D38;
    }
    else
    {
      dword_180787D34 |= 1u;
      v12 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      dword_180787D38 = v12;
    }
    v13 = 0LL;
    v14 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
      v13 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1386917c2b0eefcf92d5aaca6b176d86_ &>::CTaskWrapper<_lambda_1386917c2b0eefcf92d5aaca6b176d86_ &>(
              v14,
              &v25);
    v24 = v13;
    v10 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v12, 0, v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v24);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v10 = 0;
    }
    lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v10;
}
