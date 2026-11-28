/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x18020C368
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::Run @ 0x1802141E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rax
  unsigned __int64 Value; // rbx
  Windows::Networking::Connectivity::IConnectionProfile *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::IConnectionProfile> spConnectionProfile; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwDeviceOffline; // [rsp+28h] [rbp-18h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 fDeviceOnRoamingNetwork; // [rsp+60h] [rbp+20h] BYREF
  Windows::Networking::Connectivity::NetworkConnectivityLevel connectivityLevel; // [rsp+68h] [rbp+28h] BYREF
  Windows::Networking::Connectivity::NetworkCostType cost; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::IConnectionCost> spConnectionCost; // [rsp+78h] [rbp+38h] BYREF

  v1 = *a1;
  spConnectionProfile.ptr_ = 0LL;
  Value = v1[31].Value;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnectionProfile);
  if ( (*(int (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::IConnectionProfile> *))(*(_QWORD *)Value + 56LL))(
         Value,
         &spConnectionProfile) >= 0 )
  {
    ptr = spConnectionProfile.ptr_;
    if ( spConnectionProfile.ptr_ )
    {
      spConnectionCost.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnectionCost);
      if ( ptr->GetConnectionCost(ptr, &spConnectionCost.ptr_) >= 0 )
      {
        if ( spConnectionCost.ptr_->get_NetworkCostType(spConnectionCost.ptr_, &cost) >= 0 )
          BYTE4((*a1)[29].Ptr) = (unsigned int)(cost - 2) <= 1;
        if ( spConnectionCost.ptr_->get_Roaming(spConnectionCost.ptr_, &fDeviceOnRoamingNetwork) >= 0 )
          BYTE5((*a1)[29].Ptr) = fDeviceOnRoamingNetwork != 0;
      }
      connectivityLevel = NetworkConnectivityLevel_None;
      if ( spConnectionProfile.ptr_->GetNetworkConnectivityLevel(spConnectionProfile.ptr_, &connectivityLevel) >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwDeviceOffline,
          *a1 + 74);
        *(_BYTE *)&(*a1)[75].0 = connectivityLevel != NetworkConnectivityLevel_InternetAccess;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwDeviceOffline);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnectionCost);
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
        *a1 + 74);
      *(_BYTE *)&(*a1)[75].0 = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnectionProfile);
}
