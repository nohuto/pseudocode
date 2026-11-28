/*
 * XREFs of ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1802152F0
 * Callers:
 *     _lambda_2f83bac24877aba1555bbe88b300df6b_::operator() @ 0x18020BDBC (_lambda_2f83bac24877aba1555bbe88b300df6b_--operator().c)
 *     _lambda_5a7e0571a16ef37caa198b4377ef053d_::operator() @ 0x18020C558 (_lambda_5a7e0571a16ef37caa198b4377ef053d_--operator().c)
 *     _lambda_f889586f9a12edda17b62b623353f96f_::operator() @ 0x18020DB40 (_lambda_f889586f9a12edda17b62b623353f96f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180215E58 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180229DFC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

bool __fastcall CConnectedSearchShellService::_CanLogErrorForImpression(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid)
{
  bool v2; // di
  CImpressionData *ptr; // rbx
  unsigned int uErrorsLoggedForQFImpression; // ecx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSRVImpressionGuid; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpressionData; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionData; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  spSRVImpressionData.ptr_ = 0LL;
  memset(&spszSRVImpressionGuid, 0, sizeof(spszSRVImpressionGuid));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpressionData);
  if ( CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &spSRVImpressionData.ptr_) >= 0
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSRVImpressionGuid),
        ptr = spSRVImpressionData.ptr_,
        spszSRVImpressionGuid._cchStringData = -1LL,
        spszSRVImpressionGuid._cchStringDataCapacity = -1LL,
        CImpressionData::GetImpressionGuid(spSRVImpressionData.ptr_, &spszSRVImpressionGuid._pszStringData) >= 0)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &spszSRVImpressionGuid,
         pszImpressionGuid,
         0xFFFFFFFFFFFFFFFFuLL) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&ptr->_uErrorsLoggedForImpression) <= 5;
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwImpressionData,
      &this->_srwImpressionData.SRWLock_);
    uErrorsLoggedForQFImpression = this->_uErrorsLoggedForQFImpression;
    if ( uErrorsLoggedForQFImpression < 2 )
    {
      v2 = 1;
      this->_uErrorsLoggedForQFImpression = uErrorsLoggedForQFImpression + 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSRVImpressionGuid);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpressionData);
  return v2;
}
