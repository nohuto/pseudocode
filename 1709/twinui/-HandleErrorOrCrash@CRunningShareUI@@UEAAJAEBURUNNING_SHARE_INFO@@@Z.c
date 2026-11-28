/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1803BB030
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801C88A8 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1803BB268 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(
        CRunningShareUI *this,
        const RUNNING_SHARE_INFO *runningShareInfo)
{
  int FutureFileTime; // esi
  __int64 v5; // rdi
  int v6; // eax
  wchar_t *pszAppID; // rdx
  _WORD *v8; // rax
  ULONGLONG v9; // rax
  unsigned int v10; // ecx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock2; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME ftExpireTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock2, &this->_srwlock.SRWLock_);
  v5 = 64LL;
  if ( runningShareInfo->uxSurface != SUS_SHARE )
    v5 = 184LL;
  v6 = *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable
                 + v5);
  if ( !v6 )
  {
    *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable
              + v5) = 1;
    *(_GUID *)((char *)&this->_shareErrorToastInfo.spTimerInfo._obj + v5) = runningShareInfo->guidId;
    pszAppID = runningShareInfo->pszAppID;
    if ( pszAppID )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(&this->gap18 + v5),
                         pszAppID,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)((char *)&this->_srwlock + v5),
                       runningShareInfo->pszTitle,
                       0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  *(GUID *)((char *)&this->_shareErrorToastInfo.spTimerInfo._obj + v5) = GUID_NULL;
  if ( (unsigned int)(v6 - 1) <= 1 )
  {
    v8 = *(_WORD **)(&this->gap18 + v5);
    if ( !v8 || !*v8 || StrCmpW(*(PCWSTR *)(&this->gap18 + v5), runningShareInfo->pszAppID) )
    {
      *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable
                + v5) = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    *(_DWORD *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable
              + v5) = 2;
  }
LABEL_14:
  if ( !*(&this->gap10 + v5) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, runningShareInfo->uxSurface);
    if ( FutureFileTime >= 0 )
    {
      v9 = GetTickCount64()
         - *(unsigned __int64 *)((char *)&this->_shareErrorToastInfo.spszErrorApp._pszStringData + v5);
      if ( v9 <= 0xE290 )
        v10 = 60000 - v9;
      else
        v10 = 2000;
      FutureFileTime = GetFutureFileTime(v10, &ftExpireTime);
      if ( FutureFileTime >= 0 )
      {
        *(&this->gap10 + v5) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock2);
        SetThreadpoolTimer(
          *(PTP_TIMER *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable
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
