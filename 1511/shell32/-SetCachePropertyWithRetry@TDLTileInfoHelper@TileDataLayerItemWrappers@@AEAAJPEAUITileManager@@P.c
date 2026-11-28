/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180221420
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1800E5ABC (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E0FEC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     sub_18058EEDC @ 0x18058EEDC (sub_18058EEDC.c)
 *     ??0?$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@Z @ 0x18058EF50 (--0-$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     sub_18058EFC8 @ 0x18058EFC8 (sub_18058EFC8.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  volatile unsigned __int64 v9; // rbx
  HRESULT v10; // eax
  int v11; // ebx
  int v12; // edi
  struct Windows::Internal::IComPoolTask *v13; // rbx
  LPVOID v14; // rax
  struct ITileManager *v15; // [rsp+48h] [rbp-41h] BYREF
  struct IVisualElementEnumerator *v16; // [rsp+50h] [rbp-39h] BYREF
  __int64 v17; // [rsp+58h] [rbp-31h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp-29h] BYREF
  int v19; // [rsp+68h] [rbp-21h] BYREF
  LPWSTR v20; // [rsp+70h] [rbp-19h] BYREF
  __int64 v21; // [rsp+78h] [rbp-11h]
  __int64 v22; // [rsp+80h] [rbp-9h]
  PSRWLOCK SRWLock; // [rsp+88h] [rbp-1h] BYREF
  volatile unsigned __int64 v24; // [rsp+90h] [rbp+7h] BYREF
  struct Windows::Internal::IComPoolTask *v25; // [rsp+98h] [rbp+Fh] BYREF
  _BYTE v26[56]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v19 = 983227;
  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (__int64)&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock,
    (__int64)&SRWLock);
  v9 = TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v24 = v9;
  v15 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v16 = a3;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef(&v16);
  ppwsz = 0LL;
  v10 = SHStrDupW(lpString1, &ppwsz);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20 = ppwsz;
    v22 = -1LL;
    v21 = -1LL;
    v17 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    sub_18058EEDC(
      (unsigned int)v26,
      (unsigned int)&v19,
      (unsigned int)&v15,
      (unsigned int)&v16,
      (__int64)&ppwsz,
      (__int64)&v17,
      (__int64)&v24);
    if ( (dword_18070FD20 & 1) != 0 )
    {
      v12 = dword_18070FD24;
    }
    else
    {
      dword_18070FD20 |= 1u;
      v12 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      dword_18070FD24 = v12;
    }
    v13 = 0LL;
    v14 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
      v13 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_96d0bed5b180209255fc5fd7d24cbe07_>::CTaskWrapper<_lambda_96d0bed5b180209255fc5fd7d24cbe07_>(
                                                        v14,
                                                        v26);
    v25 = v13;
    v11 = Windows::Internal::ComTaskPool::RunTask(3u, 2, v12, 0, v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v25);
    if ( v11 >= 0 )
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x240,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v11);
    }
    sub_18058EFC8(v26);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20B,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v11;
}
