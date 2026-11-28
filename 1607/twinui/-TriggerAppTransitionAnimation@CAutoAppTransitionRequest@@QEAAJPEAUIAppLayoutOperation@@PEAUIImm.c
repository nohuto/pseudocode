/*
 * XREFs of ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001D554
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ @ 0x1805265B0 (-OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ.c)
 * Callees:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
        CAutoAppTransitionRequest *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  CAppTransitionManager *v5; // rcx
  __int64 (__fastcall *v6)(CAppTransitionManager *__hidden, struct IUnknown *, struct IImmersiveMonitor *, struct IImmersiveApplicationManagerSafeForSyncCallouts *); // rax
  __int64 result; // rax

  if ( *((_BYTE *)this + 16) )
    return 2147500037LL;
  v5 = (CAppTransitionManager *)*((_QWORD *)this + 1);
  v6 = *(__int64 (__fastcall **)(CAppTransitionManager *__hidden, struct IUnknown *, struct IImmersiveMonitor *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)v5 + 32LL);
  if ( v6 == CAppTransitionManager::BeginAppTransitionAnimationRequest )
    result = CAppTransitionManager::BeginAppTransitionAnimationRequest(v5, a2, a3, 0LL);
  else
    result = v6(v5, a2, a3, 0LL);
  *((_BYTE *)this + 16) = (int)result >= 0;
  return result;
}
