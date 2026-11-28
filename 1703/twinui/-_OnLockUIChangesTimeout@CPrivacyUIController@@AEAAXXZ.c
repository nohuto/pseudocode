/*
 * XREFs of ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1804A24E0
 * Callers:
 *     _lambda_cadedee03621c15a945a67d1915c3e4c_::_lambda_invoker_cdecl_ @ 0x1804A0380 (_lambda_cadedee03621c15a945a67d1915c3e4c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A25C8 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1804A26A8 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

void __fastcall CPrivacyUIController::_OnLockUIChangesTimeout(CPrivacyUIController *this)
{
  bool v2; // zf
  bool fCurrentReceivedCameraEventState; // al
  const wchar_t *v4; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwAppsCameraActivityLock.SRWLock_);
  v2 = !this->_fShouldShowCurrentEvent;
  this->_fNotificationInProgress = 0;
  if ( v2
    || (fCurrentReceivedCameraEventState = this->_fCurrentReceivedCameraEventState,
        this->_fCurrentDisplayedCameraEventState == fCurrentReceivedCameraEventState) )
  {
    SetThreadpoolTimer(this->_ptpTimer, 0LL, 0, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
    }
  }
  else
  {
    this->_fCurrentDisplayedCameraEventState = fCurrentReceivedCameraEventState;
    CPrivacyUIController::_ShowCameraStateWithLock(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = L"on";
      if ( !this->_fCurrentDisplayedCameraEventState )
        v4 = L"off";
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, WPP_5118353196d9333f8bea7035656e2482_Traceguids, v4);
    }
    if ( this->_fCurrentDisplayedCameraEventState )
      CPrivacyUIController::_StartTimer(this);
  }
  this->_fShouldShowCurrentEvent = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
