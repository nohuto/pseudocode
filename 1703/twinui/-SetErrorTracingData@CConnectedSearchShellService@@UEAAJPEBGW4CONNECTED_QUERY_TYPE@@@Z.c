/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x1802145F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_qz @ 0x18021683C (Template_qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x18022A324 (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(
        CConnectedSearchShellService *this,
        const wchar_t *pszErrorTracingData,
        CONNECTED_QUERY_TYPE queryType)
{
  const Microsoft::WRL::ComPtr<IDCompositionVisual> *p_spTransport; // rdx
  signed int v7; // ebx
  CImpressionData *ptr; // rcx
  Microsoft::WRL::ComPtr<CImpressionData> spImpressionData; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwActiveImpressionLock; // [rsp+38h] [rbp+10h] BYREF

  spImpressionData.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwActiveImpressionLock,
    &this->_srwCommonInit.SRWLock_);
  p_spTransport = (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spTransport;
  if ( queryType != QUERY_FORMULATION )
    p_spTransport = (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_fCommonInitialized;
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spImpressionData,
    p_spTransport);
  if ( !pszErrorTracingData )
    pszErrorTracingData = L"empty";
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_ullPendingContentionComplete,
         pszErrorTracingData,
         0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwActiveImpressionLock);
  if ( v7 >= 0 )
  {
    ptr = spImpressionData.ptr_;
    if ( spImpressionData.ptr_ )
      v7 = CImpressionData::SetErrorTracingData(
             spImpressionData.ptr_,
             (const wchar_t *)this->_ullPendingContentionComplete);
    else
      v7 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qz((unsigned __int64)ptr, &ConnectedSearch_SetTracingData, v7, pszErrorTracingData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImpressionData);
  return (unsigned int)v7;
}
