/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180024DE0
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180024D14 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x180312D54 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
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
      Microsoft::WRL::Wrappers::CriticalSection::Lock(
        (Microsoft::WRL::Wrappers::CriticalSection *)&this->_rgPublish._celemCapacity,
        &lock);
      v5 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)((char *)this - 80));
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
