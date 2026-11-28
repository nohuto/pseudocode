/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802FD5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802FD8A0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802FDB80 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+38h] [rbp+10h] BYREF

  if ( pszAppId )
  {
    Service = CLockScreenCallBroker::StartCall(this, &GUID_NULL, pszAppId, pszArguments);
    if ( Service >= 0 )
      this->_spAppNotificationService.ptr_->__vftable[3].AddRef(this->_spAppNotificationService.ptr_);
  }
  else
  {
    spLauncher.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
    Service = IUnknown_QueryService(
                this[-1]._spdcVisualRoot.ptr_,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&spLauncher.ptr_);
    if ( Service >= 0 )
    {
      spLauncher.ptr_->DismissSynchronouslyWithoutTransition(spLauncher.ptr_);
      Service = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((CLockScreenCallBroker *)((char *)this - 16), None);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
  }
  return (unsigned int)Service;
}
