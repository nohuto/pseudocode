/*
 * XREFs of ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1802087E8
 * Callers:
 *     ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180214400 (-SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImpressionData@@QEAA@XZ @ 0x1802299E0 (--0CImpressionData@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
        CImpressionData **ppvObject,
        const wchar_t **arg1)
{
  CImpressionData *v4; // rax
  int v5; // ebx
  const wchar_t *v6; // rbx
  CImpressionData *v7; // rax
  CImpressionData *v8; // rsi
  Microsoft::WRL::ComPtr<CImpressionData> object; // [rsp+30h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+40h] [rbp+18h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CImpressionData *)operator new(0x198uLL, &std::nothrow);
  if ( v4 )
  {
    CImpressionData::CImpressionData(v4);
    v6 = *arg1;
    v8 = v7;
    object.ptr_ = v7;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
      &v7->_srwImpressionData.SRWLock_);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v8->_spszImpressionGuid,
           v6,
           0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v5 = 0;
      *ppvObject = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v5;
}
