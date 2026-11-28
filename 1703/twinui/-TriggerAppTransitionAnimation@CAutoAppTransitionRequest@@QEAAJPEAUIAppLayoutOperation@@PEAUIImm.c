/*
 * XREFs of ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18045D538
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x180455ADC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ @ 0x180459800 (-OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
        CAutoAppTransitionRequest *this,
        IAppLayoutOperation *pLayoutOp,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  __int64 result; // rax

  if ( this->_fHasPendingAnimation )
    return 2147500037LL;
  result = ((__int64 (__fastcall *)(IAppTransitionManager *, IAppLayoutOperation *, IImmersiveMonitor *, _QWORD))this->_spAppTransitionManager.ptr_->BeginAppTransitionAnimationRequest)(
             this->_spAppTransitionManager.ptr_,
             pLayoutOp,
             pMonitor,
             0LL);
  this->_fHasPendingAnimation = (int)result >= 0;
  return result;
}
