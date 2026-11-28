/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180014F10
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180014E44 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802E5BC8 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::AppClosing(MsaWindowManagerImpl *this, IImmersiveApplication *pImmApp)
{
  HRESULT v3; // eax
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int isContactSupport; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+18h] BYREF

  if ( LODWORD(this->_rgPublish._parray) )
  {
    isContactSupport = 0;
    v3 = pImmApp->IsEqualByAppId(pImmApp, L"Windows.ContactSupport_cw5n1h2txyewy!App", &isContactSupport);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xAEu, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v3);
    }
    else if ( isContactSupport )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgPublish._celemCapacity);
      lock.sync_ = (_RTL_CRITICAL_SECTION *)&this->_rgPublish._celemCapacity;
      v5 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)((char *)this - 104));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xB5u,
          "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          v5);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    }
  }
  return 0LL;
}
