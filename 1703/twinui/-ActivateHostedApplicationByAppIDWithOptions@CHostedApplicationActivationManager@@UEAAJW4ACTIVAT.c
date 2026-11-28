/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18000D4D0
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1801A2C60 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PE.c)
 * Callees:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18000CFC0 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
        CHostedApplicationActivationManager *this,
        ACTIVATEOPTIONSINTERNAL __formal,
        const tagRECT *position,
        const wchar_t *appID,
        wchar_t *contractID,
        IUnknown *activatedEventArgs,
        IHostedApplicationFrameWindow **frame)
{
  IHostedApplicationFrameWindow **v9; // rsi
  int v10; // ebx
  __int64 v11; // rcx

  v9 = frame;
  *frame = 0LL;
  *(tagRECT *)((char *)&this->CImpWorkerWndProc + 4) = *position;
  v10 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned __int64))(**(_QWORD **)&this->_hrActivation + 24LL))(
          *(_QWORD *)&this->_hrActivation,
          (char *)&this->CImpWorkerWndProc::__vftable + 4,
          this->m_activationContextLock.m_lock.Value);
  if ( v10 >= 0 )
  {
    frame = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&frame);
    v10 = activatedEventArgs->QueryInterface(
            activatedEventArgs,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (void **)&frame);
    if ( v10 >= 0 )
    {
      v10 = CHostedApplicationActivationManager::_EnsureApplicationActivated(
              (CHostedApplicationActivationManager *)((char *)this - 32),
              appID,
              contractID,
              (IInspectable *)frame);
      if ( v10 >= 0 )
      {
        v11 = *(_QWORD *)&this->_hrActivation;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        *v9 = *(IHostedApplicationFrameWindow **)&this->_hrActivation;
        v10 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&frame);
  }
  return (unsigned int)v10;
}
