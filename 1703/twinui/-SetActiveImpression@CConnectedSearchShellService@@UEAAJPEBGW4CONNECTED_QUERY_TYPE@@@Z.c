/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180214400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1802087E8 (--$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionDa.c)
 *     Template_qz @ 0x18021683C (Template_qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x18022A324 (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(
        CConnectedSearchShellService *this,
        wchar_t *pszImpressionGuid,
        CONNECTED_QUERY_TYPE queryType)
{
  signed int v3; // ebx
  Microsoft::WRL::ComPtr<ITaskService> *p_spTransport; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *p_fCommonInitialized; // rbx
  const wchar_t *ullPendingContentionComplete; // rdx
  CConnectedSearchTransport *ptr; // rcx
  unsigned __int64 v11; // rcx
  const wchar_t *v12; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwActiveImpressionLock; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *arg1; // [rsp+48h] [rbp+10h] BYREF

  arg1 = pszImpressionGuid;
  v3 = 0;
  if ( queryType == SEARCH_RESULT )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwActiveImpressionLock,
      (_RTL_SRWLOCK *)&this->_sprgPrefetchTemplates);
    HIDWORD(this->_sprgPrefetchTemplates._celem) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwActiveImpressionLock);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwActiveImpressionLock,
    &this->_srwCommonInit.SRWLock_);
  LODWORD(this->_ullPendingResponseReceived) = 0;
  if ( pszImpressionGuid )
  {
    p_fCommonInitialized = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_fCommonInitialized;
    if ( queryType )
      p_fCommonInitialized = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTransport;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_fCommonInitialized);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (CImpressionData **)p_fCommonInitialized,
           (const wchar_t **)&arg1);
    if ( v3 >= 0 )
    {
      ullPendingContentionComplete = pszStatus;
      if ( queryType )
        ptr = this->_spTransport.ptr_;
      else
        ptr = *(CConnectedSearchTransport **)&this->_fCommonInitialized;
      if ( this->_ullPendingContentionComplete )
        ullPendingContentionComplete = (const wchar_t *)this->_ullPendingContentionComplete;
      v3 = CImpressionData::SetErrorTracingData((CImpressionData *)ptr, ullPendingContentionComplete);
    }
  }
  else
  {
    p_spTransport = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_fCommonInitialized;
    if ( queryType )
      p_spTransport = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTransport;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spTransport);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwActiveImpressionLock);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    v12 = L"empty";
    if ( pszImpressionGuid )
      v12 = pszImpressionGuid;
    Template_qz(v11, &ConnectedSearch_SetActiveImpressionGuid, v3, v12);
  }
  return (unsigned int)v3;
}
