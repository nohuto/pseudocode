/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x18025CC28
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x180181514 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x18003A7AC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@?$CTaskWrapper@AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@ComTaskPool@Internal@Windows@@QEAA@AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@Z @ 0x18056407C (--$-0AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@-$CTaskWrapper@AEAV_lambda_1386917c2b0eefcf.c)
 *     _lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_ @ 0x180564288 (_lambda_1386917c2b0eefcf92d5aaca6b176d86_--__lambda_1386917c2b0eefcf92d5aaca6b176d86_.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  __int64 v9; // r14
  HRESULT v10; // eax
  int v11; // ebx
  __int64 v12; // rbx
  int v13; // edi
  struct Windows::Internal::IComPoolTask *v14; // rbx
  LPVOID v15; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+40h] [rbp-39h] BYREF
  struct IVisualElementEnumerator *v18; // [rsp+48h] [rbp-31h] BYREF
  struct ITileManager *v19; // [rsp+50h] [rbp-29h] BYREF
  LPWSTR v20; // [rsp+58h] [rbp-21h] BYREF
  __int64 v21; // [rsp+60h] [rbp-19h]
  __int64 v22; // [rsp+68h] [rbp-11h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-9h] BYREF
  struct Windows::Internal::IComPoolTask *v24; // [rsp+78h] [rbp-1h] BYREF
  int v25; // [rsp+80h] [rbp+7h] BYREF
  struct ITileManager *v26; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v27[2]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v28[3]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (__int64)&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock,
    (__int64)&SRWLock);
  v9 = TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v19 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v18 = a3;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef((__int64 *)&v18);
  ppwsz = 0LL;
  v10 = SHStrDupW(lpString1, &ppwsz);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = *((_QWORD *)this + 9);
    v20 = ppwsz;
    v22 = -1LL;
    v21 = -1LL;
    v17 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    v25 = 983227;
    v26 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
    v27[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef(v27);
    v27[1] = (__int64)ppwsz;
    v28[0] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
    v28[1] = v9;
    if ( (dword_1806C0F58 & 1) != 0 )
    {
      v13 = dword_1806C0F5C;
    }
    else
    {
      dword_1806C0F58 |= 1u;
      v13 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      dword_1806C0F5C = v13;
    }
    v14 = 0LL;
    v15 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v15 )
      v14 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1386917c2b0eefcf92d5aaca6b176d86_ &>::CTaskWrapper<_lambda_1386917c2b0eefcf92d5aaca6b176d86_ &>(
                                                        v15,
                                                        &v25);
    v24 = v14;
    v11 = Windows::Internal::ComTaskPool::RunTask(3u, 2, v13, 0, v14, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v24);
    if ( v11 >= 0 )
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v11);
    }
    lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_(&v25);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v11;
}
