/*
 * XREFs of ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803F4960
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803F3848 (--$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPlaytoFlow@@VCT.c)
 *     ??$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803F38CC (--$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPrintFlow@@VCTCo.c)
 *     ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803F3950 (--$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UProjectFlow@@V.c)
 */

__int64 __fastcall CDevicesFlow::ConnectUI(
        CDevicesFlow *this,
        DEVICESFLOW_FLAGS flags,
        HWND__ *hwndMsgProxy,
        PrintFlow **ppDeviceFlowContract)
{
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // eax
  char ptr; // r9
  char hPlaytoMtaUsageCookie; // r9
  unsigned int v15; // [rsp+20h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive autolock; // [rsp+78h] [rbp+28h] BYREF

  *ppDeviceFlowContract = 0LL;
  v7 = flags - 1;
  if ( !v7 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&autolock,
      (_RTL_SRWLOCK *)&this->_spszApplicationId);
    DWORD2(v16) = 0;
    hPlaytoMtaUsageCookie = (char)this->_hPlaytoMtaUsageCookie;
    *(_QWORD *)&v16 = CDevicesFlow::_InitializePrintContract;
    v11 = CDevicesFlow::_HandleConnectUI<PrintFlow>(
            (CDevicesFlow *)((char *)this - 24),
            &v16,
            (CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *)&this->_ahPrintThreadHandle,
            hPlaytoMtaUsageCookie,
            v15,
            hwndMsgProxy,
            ppDeviceFlowContract);
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&autolock,
      (_RTL_SRWLOCK *)&this->_spszApplicationId);
    DWORD2(v16) = 0;
    ptr = (char)this->_spProjectCharmSession.ptr_;
    *(_QWORD *)&v16 = CDevicesFlow::_InitializePlayContract;
    v11 = CDevicesFlow::_HandleConnectUI<PlaytoFlow>(
            (CDevicesFlow *)((char *)this - 24),
            &v16,
            (CTSmartPtr<PlaytoFlow,CTContainer_PolicyNewMem> *)&this->_ahPlaytoThreadHandle,
            ptr,
            v15,
            hwndMsgProxy,
            (PlaytoFlow **)ppDeviceFlowContract);
    goto LABEL_8;
  }
  if ( v8 == 6 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&autolock,
      (_RTL_SRWLOCK *)&this->_spszApplicationId);
    DWORD2(v16) = 0;
    *(_QWORD *)&v16 = CDevicesFlow::_InitializeProjectContract;
    v11 = CDevicesFlow::_HandleConnectUI<ProjectFlow>(
            (CDevicesFlow *)((char *)this - 24),
            &v16,
            (CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *)&this->_spszDeviceId._cchStringDataCapacity,
            v10,
            v15,
            hwndMsgProxy,
            (ProjectFlow **)ppDeviceFlowContract);
LABEL_8:
    v9 = v11;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&autolock);
    return v9;
  }
  return (unsigned int)-2147418113;
}
