/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x18007DA40
 * Callers:
 *     ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x18007C060 (-CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(TabletModeController *this, HWND__ *coverWindow, int track)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  int *v9; // rdx
  unsigned __int64 v10; // r8
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0>);
  v7 = 0LL;
  if ( track )
  {
    v8 = *(_QWORD *)&this->m_activityStarted;
    if ( v8 != *(_QWORD *)&this->m_TelemetryStateHelper._tmCurrentState
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->m_tmcSwitchActivity.m_sharedActivityData,
           v8 + 1,
           v6) >= 0 )
    {
      v9 = &this->m_tmcSwitchActivity.m_sharedActivityData.m_pCopy->m_refCount
         + 2 * (*(_QWORD *)&this->m_activityStarted)++;
      if ( v9 )
        *(_QWORD *)v9 = coverWindow;
    }
  }
  else
  {
    v10 = *(_QWORD *)&this->m_activityStarted;
    if ( v10 )
    {
      m_pCopy = this->m_tmcSwitchActivity.m_sharedActivityData.m_pCopy;
      while ( *((HWND__ **)&m_pCopy->m_refCount + v7) != coverWindow )
      {
        if ( ++v7 >= v10 )
          goto LABEL_6;
      }
      if ( v7 < v10 )
      {
        if ( v7 != v10 - 1 )
          memmove((char *)m_pCopy + 8 * v7, (char *)&m_pCopy->m_object + 8 * v7, 8 * (v10 - v7) - 8);
        --*(_QWORD *)&this->m_activityStarted;
      }
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
