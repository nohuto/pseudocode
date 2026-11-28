/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1803F0CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801B5B08 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1803F0EDC (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(
        CRunningShareUI *this,
        const RUNNING_SHARE_INFO *runningShareInfo)
{
  int FutureFileTime; // esi
  unsigned __int64 v5; // rdi
  int v6; // eax
  wchar_t *pszAppID; // rdx
  _WORD *v8; // rax
  ULONGLONG v9; // rax
  unsigned int v10; // ecx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock2; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME ftExpireTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock2,
    &this->_srwlock.SRWLock_);
  v5 = 168LL;
  if ( runningShareInfo->uxSurface == SUS_SHARE )
    v5 = 48LL;
  v6 = *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,0,0>::IRunningShareUI::IUnknown::__vftable
                 + v5);
  if ( !v6 )
  {
    *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,0,0>::IRunningShareUI::IUnknown::__vftable
              + v5) = 1;
    *(_GUID *)((char *)&this->_shareErrorToastInfo.spszErrorApp._pszStringData + v5) = runningShareInfo->guidId;
    pszAppID = runningShareInfo->pszAppID;
    if ( pszAppID )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(&this->gap20 + v5),
                         pszAppID,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)((char *)&this->_shareErrorToastInfo.ptpTimer + v5),
                       runningShareInfo->pszTitle,
                       0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  *(GUID *)((char *)&this->_shareErrorToastInfo.spszErrorApp._pszStringData + v5) = GUID_NULL;
  if ( (unsigned int)(v6 - 1) <= 1 )
  {
    v8 = *(_WORD **)(&this->gap20 + v5);
    if ( !v8 || !*v8 || StrCmpW(*(PCWSTR *)(&this->gap20 + v5), runningShareInfo->pszAppID) )
    {
      *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,0,0>::IRunningShareUI::IUnknown::__vftable
                + v5) = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,0,0>::IRunningShareUI::IUnknown::__vftable
              + v5) = 2;
  }
LABEL_14:
  if ( !LOBYTE((&this->marshaller_.ptr_)[v5 / 8]) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, runningShareInfo->uxSurface);
    if ( FutureFileTime >= 0 )
    {
      v9 = GetTickCount64()
         - *(unsigned __int64 *)((char *)&this->_shareErrorToastInfo.spszErrorApp._cchStringDataCapacity + v5);
      if ( v9 <= 0xE290 )
        v10 = 60000 - v9;
      else
        v10 = 2000;
      FutureFileTime = GetFutureFileTime(v10, &ftExpireTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE((&this->marshaller_.ptr_)[v5 / 8]) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock2);
        SetThreadpoolTimer(
          *(PTP_TIMER *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable
                       + v5),
          &ftExpireTime,
          0,
          0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock2);
  return (unsigned int)FutureFileTime;
}
