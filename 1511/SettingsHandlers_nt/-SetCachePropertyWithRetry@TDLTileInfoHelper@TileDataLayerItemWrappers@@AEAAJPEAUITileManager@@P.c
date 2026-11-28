/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802712D4
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x18026FF34 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_96d0bed5b180209255fc5fd7d24cbe07_::_lambda_96d0bed5b180209255fc5fd7d24cbe07_ @ 0x18026E4C8 (_lambda_96d0bed5b180209255fc5fd7d24cbe07_--_lambda_96d0bed5b180209255fc5fd7d24cbe07_.c)
 *     ??0?$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@Z @ 0x18026E5E0 (--0-$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     _lambda_96d0bed5b180209255fc5fd7d24cbe07_::__lambda_96d0bed5b180209255fc5fd7d24cbe07_ @ 0x18026E658 (_lambda_96d0bed5b180209255fc5fd7d24cbe07_--__lambda_96d0bed5b180209255fc5fd7d24cbe07_.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        WCHAR *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  volatile unsigned __int64 v7; // rbx
  HRESULT v8; // eax
  int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // [rsp+48h] [rbp-31h] BYREF
  __int64 v14; // [rsp+50h] [rbp-29h] BYREF
  int v15; // [rsp+58h] [rbp-21h] BYREF
  LPWSTR v16; // [rsp+60h] [rbp-19h] BYREF
  __int64 v17; // [rsp+68h] [rbp-11h]
  __int64 v18; // [rsp+70h] [rbp-9h]
  RTL_SRWLOCK *v19; // [rsp+78h] [rbp-1h] BYREF
  volatile unsigned __int64 v20; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v22[7]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  struct ITileManager *v24; // [rsp+E0h] [rbp+67h] BYREF
  LPWSTR ppwsz; // [rsp+E8h] [rbp+6Fh] BYREF

  ppwsz = a3;
  v24 = a2;
  v15 = 983227;
  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  wil::srwlock::lock_exclusive(&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock, &v19);
  v7 = TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  v14 = 0LL;
  v20 = v7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  ppwsz = 0LL;
  v8 = SHStrDupW(lpString1, &ppwsz);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = ppwsz;
    v18 = -1LL;
    v17 = -1LL;
    v24 = (struct ITileManager *)*((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
    lambda_96d0bed5b180209255fc5fd7d24cbe07_::_lambda_96d0bed5b180209255fc5fd7d24cbe07_(
      (__int64)v22,
      &v15,
      &v14,
      &v13,
      &ppwsz,
      &v24,
      &v20);
    if ( (dword_1803A7D70 & 1) != 0 )
    {
      v10 = dword_1803A7D74;
    }
    else
    {
      dword_1803A7D70 |= 1u;
      v10 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      dword_1803A7D74 = v10;
    }
    v11 = 0LL;
    v12 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
      v11 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_96d0bed5b180209255fc5fd7d24cbe07_>::CTaskWrapper<_lambda_96d0bed5b180209255fc5fd7d24cbe07_>(
              (__int64)v12,
              (__int64)v22);
    v21 = v11;
    v9 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v10, 0, v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( v9 >= 0 )
    {
      v16 = 0LL;
      v18 = 0LL;
      v17 = 0LL;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        576LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v9);
    }
    lambda_96d0bed5b180209255fc5fd7d24cbe07_::__lambda_96d0bed5b180209255fc5fd7d24cbe07_(v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      523LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v9;
}
